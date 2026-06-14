# Tài Liệu Thực Tập Vi Xử Lý (PIC16F887) - UTE

Tài liệu, bài giảng, thư viện, mô phỏng Proteus và bài tập mẫu môn **Thực tập Vi xử lý (TT VXL)** tại Trường Đại học Công nghệ Kỹ thuật TP.HCM (**UTE**), giảng dạy bởi **Thầy Trương Ngọc Anh**.

Dự án này tập trung vào lập trình vi điều khiển **PIC16F887** sử dụng trình biên dịch **CCS C** và bo thí nghiệm **PICKIT2 SHIFT** (mô phỏng trên Proteus).

---

## 📂 Cấu Trúc Thư Mục

Dưới đây là tổng quan cấu trúc thư mục của kho lưu trữ này (các phần mềm cài đặt và tài liệu cá nhân/hướng dẫn ban đầu đã được cấu hình ẩn qua `.gitignore` để giữ repo sạch sẽ):

```text
├── 2 - BAI GIANG/                 # Slide bài giảng và hướng dẫn lý thuyết theo từng tuần
├── 3 - THU VIEN VA MO PHONG/      # File mô phỏng Proteus (.pdsprj) & Thư viện PICKIT2 SHIFT (.c)
├── 4 - THAM KHAO/                 # Tài liệu tham khảo bổ sung
├── 5 - BAI MAU TRONG SACH/        # Code ví dụ mẫu trong sách giáo trình (phân loại từ Chương 4 - 10)
└── 6 - BAI TAP - GIAI MAU/        # Các bài tập thực hành tổng hợp và lời giải mẫu
```

---

## 📝 Chi Tiết Các Thư Mục

### 1. 2 - BAI GIANG (Bài Giảng & Hướng Dẫn)
Chứa tài liệu học tập và tóm tắt kiến thức cốt lõi theo lộ trình hàng tuần:
* **Tuần 1 - Tuần 10**: Giáo trình chi tiết.
* **Chuyên đề ngoại vi**: Tóm tắt ma trận phím (Key matrix), nút nhấn đơn, LCD (Chương 6), cảm biến nhiệt độ DS18B20, thời gian thực DS1307.
* Các tài liệu định hướng chuẩn ghép nối chương trình phức hợp.

### 2. 3 - THU VIEN VA MO PHONG (Proteus & Thư Viện)
Thư mục trọng tâm dành cho thực hành và kiểm thử:
* **Mô phỏng chính**: File Proteus `BO THI NGHIEM - LOAI LON - PIC.pdsprj` mô phỏng đầy đủ bo PICKIT2 SHIFT với nhiều module ngoại vi.
* **Thư viện phần cứng (`TV_PICKIT2_SHIFT_*.c`)**:
  * Điều khiển 32 LED đơn.
  * Giao tiếp LCD, GLCD 128x64.
  * Quét LED 7 đoạn, Ma trận phím 4x4.
  * Giao tiếp cảm biến DS18B20, LM35 (ADC), chip thời gian thực DS1307 (I2C), EEPROM AT24C256.
  * Điều khiển Động cơ bước (Stepper Motor), Động cơ DC.
* **Code Test đơn lẻ**: Các file `.c` viết sẵn phục vụ test nhanh từng module phần cứng (LED đơn, LED quét, LCD counter, nút nhấn đơn,...).

### 3. 5 - BAI MAU TRONG SACH (Bài Tập Giáo Trình)
Tổng hợp mã nguồn mẫu được chia theo cấu trúc chương trong sách giáo trình Vi xử lý:
* **Chương 4**: Ngoại vi cơ bản (LED đơn, Nút nhấn).
* **Chương 5**: LED 7 Đoạn quét.
* **Chương 6**: Màn hình LCD.
* **Chương 7**: Bộ định thời (Timer) và Bộ đếm (Counter).
* **Chương 8**: Chuyển đổi tương tự - số (ADC) & cảm biến.
* **Chương 9**: Động cơ (DC, Stepper).
* **Chương 10**: Giao tiếp nối tiếp & I2C (DS1307, DS18B20).

### 4. 6 - BAI TAP - GIAI MAU (Bài Tập Thực Hành & Đề Thi)
Tổng hợp các đề bài thực tập thực tế kèm lời giải chi tiết giúp ôn thi giữa kỳ và cuối kỳ:
* **Bài tập tích hợp**: Kết hợp hiển thị DS18B20 lên LED 7 đoạn, đồng hồ số DS1307 hiển thị LCD kết hợp phím cài đặt Alarm, điều khiển tốc độ/số bước động cơ.
* **Bài tổng hợp 3 Module**: Các bài giải mẫu cấu trúc phức tạp tích hợp cùng lúc nhiều ngoại vi.

---

## 🛠️ Công Cụ Cần Thiết

Để chạy và biên dịch mã nguồn trong thư mục này, bạn cần cài đặt:
1. **CCS C Compiler** (Khuyến nghị phiên bản ổn định như 5.x) để biên dịch file `.c` sang `.hex`.
2. **Proteus Design Suite** (Phiên bản 8.0 trở lên) để mở file mô phỏng `.pdsprj`.
