# Firmware Noel V1.3

[Mở sketch Arduino](NoelV13/NoelV13.ino). Giữ Config.h, Engine.h và WebUI.h cùng thư mục. WebUI.h chứa giao diện web nhúng, Engine.h điều khiển hai cổng LED. Mã nguồn được dựng lại từ bản NodeMCU đang lưu. Gói này dùng Arduino core ESP8266 3.1.2.

Trong Arduino IDE chọn NodeMCU 1.0 (ESP-12E Module), 160 MHz, flash 4 MB, FS 2 MB, Upload Speed 115200. Nhấn Verify rồi Upload. Xem [hướng dẫn lắp và sử dụng](../docs/HUONG-DAN.md).

Trạng thái kiểm tra: JavaScript của giao diện đã qua kiểm tra cú pháp. Máy đóng gói gặp lỗi Windows Illegal System DLL Relocation khi khởi chạy trình biên dịch Xtensa. V1.3 được phân phối dưới dạng mã nguồn, cần xác nhận trên board thật.
