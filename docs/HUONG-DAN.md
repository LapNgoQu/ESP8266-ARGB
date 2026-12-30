# Lắp đặt và sử dụng V1.3

## Đấu dây

Ngắt điện khi đấu nối. Kiểm tra ký hiệu +5V, GND và DIN trên từng dây. Nối nguồn 5 V vào LED theo nhánh riêng và nối chung GND giữa NodeMCU, bộ đệm và hai dây. Nếu dùng hai nguồn riêng cho hai dây, giữ riêng hai đường +5 V. Dòng LED đi qua dây phân phối nguồn riêng. 1.000 bóng ở mức định danh 0,3 W/bóng tương ứng 300 W, tức 60 A ở 5 V. Chọn điểm cấp nguồn, dây và cầu chì theo từng nhánh thực tế.

| Tín hiệu | Chân vào 74AHCT125 DIP-14 | Chân ra | Nơi đến |
|---|---|---|---|
| D8 / GPIO15 | 2 | 3 | Qua điện trở đến DIN dây 1 |
| D4 / GPIO2 | 5 | 6 | Qua điện trở đến DIN dây 2 |
| D1 / GPIO5 | 1 và 4 | | Cho phép hai cổng khi mức thấp |

Chân 14 nối +5 V, chân 7 nối GND, tụ 100 nF giữa 14 và 7. Kéo D1 lên 3V3 qua 10 kΩ. Đưa chân 10 và 13 lên +5 V để tắt hai cổng dư, nối 9 và 12 xuống GND, để hở 8 và 11. Đối chiếu [datasheet SN74AHCT125](https://www.ti.com/product/SN74AHCT125) và dấu chân 1 trên vỏ.

Với cấu hình nối trực tiếp đã thử, D8 đi đến DIN dây 1, D4 đi đến DIN dây 2, D1 để hở. Mức DATA trực tiếp là 3,3 V. Ưu tiên bộ đệm khi tín hiệu chập chờn.

## Nạp và thử

1. Lấy sketch theo [hướng dẫn firmware](../firmware/README.md). Ngắt nguồn LED, tháo dây DATA và cấp điện NodeMCU bằng cáp USB dữ liệu.
2. Trong Arduino IDE cài esp8266 by ESP8266 Community 3.1.2. Chọn NodeMCU 1.0 (ESP-12E Module), CPU 160 MHz, flash 4 MB (FS 2 MB), Debug Port Disabled, Upload Speed 115200 và đúng cổng COM.
3. Mở NoelV13.ino, nhấn Verify rồi Upload. Sau khi nạp xong, ngắt điện trước khi nối lại dây. Thử từng dây ở 20 bóng và giới hạn sáng mặc định 10%.
4. Kết nối Wi-Fi Noel-1903 bằng mật khẩu 11111111 và mở http://192.168.4.1. Trong Wi-Fi chọn quét mạng nhà 2,4 GHz rồi kết nối và lưu. Chuyển điện thoại về mạng nhà, vào http://noel.local hoặc IP mà mạch hiển thị. Tên đăng nhập nội bộ là noel, mật khẩu 11111111.
5. Dùng nút thử từng dây để kiểm tra đỏ, xanh lá, xanh dương. Giữ 800 kHz. Chỉnh thứ tự màu nếu cần, đặt số bóng rồi bấm Lưu cấu hình. Để dùng nền tối chọn Giao diện → Tối → Vàng cam. Sau mất điện, mở lại trang để đồng bộ giờ cho lịch.

## Xử lý lỗi

- **Invalid head of packet hoặc kẹt ở Connecting** — thử riêng board qua USB, chọn lại COM, đóng Serial Monitor, kiểm tra cáp. Khi Connecting, giữ FLASH, nhấn rồi thả RST và thả FLASH khi bắt đầu ghi. Nếu lỗi giữa lúc ghi, thử cáp khác hoặc giảm tốc độ nạp. [Hướng dẫn esptool](https://docs.espressif.com/projects/esptool/en/latest/esp8266/troubleshooting.html)
- **Đèn trắng và nút tắt không tác dụng** — kiểm tra DIN, mass chung, 800 kHz và chân OE của bộ đệm. Thử một dây ngắn trước.
- **Điện thoại không mở được noel.local** — dùng IP mạch trong trang Wi-Fi, kiểm tra điện thoại cùng mạng LAN và mạng khách có bật cách ly thiết bị hay không.
