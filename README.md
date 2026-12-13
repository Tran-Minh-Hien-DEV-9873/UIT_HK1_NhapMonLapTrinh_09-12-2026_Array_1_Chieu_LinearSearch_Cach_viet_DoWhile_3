# Tìm kiếm tuyến tính trong mảng một chiều (Linear Search) – Cách 3: Do While

## Thông tin bài tập
- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán
- Nhập và xuất mảng một chiều gồm n phần tử.
- Nhập giá trị x cần tìm.
- Sử dụng vòng lặp do...while để tìm kiếm phần tử.
- Nếu tìm thấy, xuất chỉ số xuất hiện đầu tiên của x.
- Nếu không tìm thấy, thông báo "Khong co".

## Kiến thức áp dụng
- Mảng một chiều (Array).
- Vòng lặp `do...while`.
- Câu lệnh điều kiện `if...else`.
- Biến cờ `bool` (`true`, `false`).
- Câu lệnh `break`.
- Thuật toán tìm kiếm tuyến tính (Linear Search).

## Thuật toán tìm kiếm tuyến tính

```c
i = 0;
do
{
    if (a[i] == x)
    {
        timThay = true;
        break;
    }
    i++;
}
while (i < n);
```

## Độ phức tạp thuật toán tìm kiếm
- Trường hợp tốt nhất: O(1).
- Trường hợp trung bình: O(n).
- Trường hợp xấu nhất: O(n).

## Lưu ý
- Vòng lặp `do...while` thực hiện ít nhất một lần.
- Khởi tạo lại `i = 0` trước mỗi vòng lặp.
- Sử dụng `break` để thoát vòng lặp khi tìm thấy.
- Kiểm tra giới hạn mảng từ 1 đến 100 trước khi thực hiện.
