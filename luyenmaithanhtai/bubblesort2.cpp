#include <graphics.h>
#include <conio.h>

void drawPetal(int x, int y, int radius) {
    int angle;
    for (angle = 0; angle < 360; angle += 60) {
        int x1 = x + radius * cos(angle * M_PI / 180);
        int y1 = y + radius * sin(angle * M_PI / 180);
        int x2 = x + radius * cos((angle + 60) * M_PI / 180);
        int y2 = y + radius * sin((angle + 60) * M_PI / 180);
        line(x, y, x1, y1);
        line(x1, y1, x2, y2);
        line(x2, y2, x, y);
    }
}

void drawFlower(int x, int y, int petalRadius, int centerRadius) {
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(x, y, centerRadius, centerRadius);
    
    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);
    drawPetal(x, y, petalRadius);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    
    drawFlower(200, 200, 50, 20);
    
    getch();
    closegraph();
    return 0;
}
