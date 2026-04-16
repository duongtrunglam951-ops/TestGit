int sum(int n) {
    if (n == 0)
        return 0;
    else
        return n + sum(n - 1);  // Giảm n đi 1 trong lời gọi đệ quy
}
dùng để gọi đệ quy
Với đầu vào n = 5, hàm sẽ tính như sau:

sum(5) = 5 + sum(4)
sum(4) = 4 + sum(3)
sum(3) = 3 + sum(2)
sum(2) = 2 + sum(1)
sum(1) = 1 + sum(0)
sum(0) = 0 (điều kiện dừng)
Kết quả cuối cùng sẽ là 5 + 4 + 3 + 2 + 1 = 15.