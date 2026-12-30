# Noel 1903 v1.2 • NodeMCU ESP8266 (ESP-12E/F) • 1–500 bóng mỗi dây

Mở **Dau-chan-NodeMCU.html** để xem hình chân IC 74AHCT125 và đánh dấu từng bước kiểm tra.

## Chỉnh số bóng

Ngay dưới hình mô phỏng của từng dây, bấm **−** hoặc **+** để chỉnh từng bóng. Muốn đổi nhanh, chạm vào số, nhập số nguyên từ 1 đến 500 rồi nhấn Enter hoặc chạm ra ngoài. Nếu số không hợp lệ, ô sẽ trở về giá trị trước đó. Dùng công tắc để tắt cả dây.

Hai dây có thể dài khác nhau trong cả ba chế độ. Mặc định mỗi dây là 500 bóng. Đặt số bóng theo chiều từ đầu DIN. Khi giảm số bóng, mạch gửi màu đen tới các vị trí dư đến hết bóng thứ 500. Đảo chiều chỉ áp dụng trong phần đã chọn. Nhấn **Lưu cấu hình** để nhớ số bóng sau khi mất điện.

Bộ điều khiển web tiếng Việt chạy trực tiếp trên NodeMCU ESP8266. Không cần cài WLED, app điện thoại hay máy chủ ngoài. Mỗi dây cần có đầu vào dữ liệu DIN 5 V tương thích UCS1903, 24 bit mỗi bóng. Ba dây và tên bán hàng “1903” chưa đủ xác nhận giao thức. Hãy đối chiếu nhãn và thử một đoạn ngắn trước.

## 1. Chọn cách chạy

- Mở **Noel8266-Demo.html** bằng trình duyệt để thử giao diện ngoại tuyến. Bản này chỉ mô phỏng, hiển thị hai dây đang bật lần đầu. Các chấm đại diện cho dây, độ sáng đã được tăng để dễ xem.
- **Noel8266-NodeMCU-4MB.bin** dùng riêng cho NodeMCU 1.0 ESP-12E/F, chip ESP8266, flash **4 MB**, DIO 40 MHz. Xác nhận dung lượng flash trên board trước khi nạp. Không dùng file BIN của ESP32-C3.
- **Noel8266/Noel8266.ino** là dự án Arduino. Giữ Config.h, Engine.h và WebUI.h cùng thư mục. Mã HTML đã được nhúng sẵn. Không cần nạp hệ thống tệp.
- Khi đổi từ bản ESP32-C3, ghi lại các thiết lập cũ để nhập lại trên board mới. Tắt board cũ trong khi cài để điện thoại tránh kết nối nhầm hai mạng cùng tên.

## 2. Nạp lần đầu

Ngắt nguồn, tháo đầu điều khiển LED và nguồn ngoài trước khi cắm cáp USB có dữ liệu. Không đồng thời đưa nguồn 5 V ngoài vào VIN và cắm USB nếu chưa biết mạch cách ly của board. Sao lưu chương trình cũ nếu cần. Nạp firmware sẽ ghi đè chương trình đang có. Chọn một trong hai cách sau.

**Arduino IDE**

1. Thêm https://arduino.esp8266.com/stable/package_esp8266com_index.json vào Additional Boards Manager URLs.
2. Cài **esp8266 by ESP8266 Community 3.1.2**. Chọn **NodeMCU 1.0 (ESP-12E Module)** cho NodeMCU V2/V3 4 MB, CPU Frequency 160 MHz, Flash Size 4 MB (FS 2 MB), Debug Port Disabled, tốc độ nạp 115200. Thư viện đã có sẵn trong gói board.
3. Mở Noel8266.ino, chọn cổng COM rồi Upload. Có thể đổi AP_NAME, AP_KEY trong Config.h trước khi nạp. Mật khẩu dùng 8–63 ký tự ASCII. Giữ riêng file BIN và mã nguồn có mật khẩu. Không thêm lệnh in ra Serial hoặc Serial1 trong lúc điều khiển LED.

**File BIN đã biên dịch**

1. Mở [công cụ nạp của Espressif](https://espressif.github.io/esptool-js/) bằng Chrome hoặc Edge trên máy tính. Chọn Connect, chọn cổng COM, kiểm tra tên chip ESP8266.
2. Trong Program, chọn duy nhất Noel8266-NodeMCU-4MB.bin, đặt địa chỉ **0x0** và nạp. Không thêm tệp phân vùng hay bootloader riêng.
3. Chờ nạp xong, nhấn RST. Nếu không vào được chế độ nạp, giữ FLASH, nhấn rồi thả RST, sau đó thả FLASH và thử lại.

## 3. Truy cập bằng điện thoại

1. Kết nối Wi-Fi **Noel-1903** bằng mật khẩu **433ec3d2b5505aab**. Nếu điện thoại báo không có Internet, chọn giữ kết nối.
2. Mở [http://192.168.4.1](http://192.168.4.1) bằng trình duyệt. Không dùng HTTPS. Có thể thêm trang này vào màn hình chính.
3. Mặc định chỉ bật mạng riêng. Muốn dùng thêm Wi-Fi nhà 2,4 GHz, điền HOME_SSID và HOME_KEY trong Config.h rồi nạp lại mã nguồn. Xem IP trong Cài đặt khi đang nối Wi-Fi riêng. Vào IP đó từ mạng nhà, dùng tên đăng nhập **noel** và mật khẩu AP_KEY. Chỉ dùng trên mạng nội bộ tin cậy vì đây là HTTP, không mở cổng ra Internet. Tránh để mạng nhà trùng dải 192.168.4.x.

## 4. Đấu tín hiệu trên NodeMCU

**Đổi dây trước khi cấp nguồn.** D1 bây giờ điều khiển bật hai ngõ ra của IC. Không nối D1 xuống GND. Nếu chuyển từ sơ đồ cũ, tháo kết nối GND tại chân 1 và 4 của IC, đồng thời bỏ điện trở kéo xuống tại đầu vào chân 5. Thứ tự các chân D trên board khác thứ tự GPIO.

Dùng **SN74AHCT125 loại 14 chân** cấp 5 V. Nhìn IC từ trên, đặt khuyết lên trên, chân 1 ở góc trái trên. Hai chân /OE tác động mức thấp. Điện trở kéo lên giữ đầu ra ở trạng thái trở kháng cao khi ESP8266 đang khởi động.

| NodeMCU hoặc nguồn | IC 74AHCT125 và dây đèn |
|---|---|
| D8 / GPIO15 | Chân 2 (1A), vào kênh 1 |
| D4 / GPIO2 | Chân 5 (2A), vào kênh 2 |
| D1 / GPIO5 | Nối chung chân 1 và 4 (/1OE, /2OE). Từ nút này mắc một điện trở 10 kΩ lên 3V3 của NodeMCU |
| DATA 1 | Chân 3 (1Y) → điện trở nối tiếp 330 Ω → DIN dây 1 |
| DATA 2 | Chân 6 (2Y) → điện trở nối tiếp 330 Ω → DIN dây 2 |
| GND | Từ mỗi DIN mắc một điện trở 10 kΩ riêng xuống GND để tránh thả nổi khi IC chưa xuất tín hiệu |
| +5 V ổn áp của khối điều khiển | Chân 14, thêm tụ 100 nF từ 14 đến 7 sát IC |
| GND chung | Chân 7, 9, 10, 12, 13 |
| Để hở | Chân 8 và 11 |

**Chân khởi động:** GPIO2 (D4) phải ở mức cao và GPIO15 (D8) mức thấp khi reset. NodeMCU thường đã có sẵn điện trở định mức. Không gắn điện trở kéo xuống D4 hoặc kéo lên D8. Nếu board không khởi động, ngắt nguồn rồi tháo dây D4, D8 để kiểm tra. Không đưa 5 V vào GPIO hay chân 3V3. Đèn tích hợp trên D4 có thể sáng hoặc chớp theo dữ liệu.

Có thể nuôi NodeMCU bằng USB 5 V riêng và cấp IC bằng 5 V ổn áp cùng khối điều khiển. Giữ nguồn khối điều khiển và LED được phối hợp để tránh cấp dữ liệu vào dây chưa có nguồn. Nối GND của NodeMCU, IC và nguồn LED làm mốc chung. Mỗi cổng mang DATA và GND. Dòng tải của đèn phải đi qua đường nguồn riêng về bộ phân phối. Giữ dây DATA ngắn, đi cùng GND. Xác định đầu DIN theo nhãn. Với khoảng cách nhiều mét đến bóng đầu tiên, xem xét bộ truyền vi sai.

**Phần phát tín hiệu.** UART0 được chuyển sang GPIO15, UART1 dùng GPIO2. Firmware dùng hai UART 8N1 đảo mức, phát 2 hoặc 4 Mbaud tương ứng 400 hoặc 800 kHz. Không dùng UART cho thiết bị khác. Mọi thiết lập màu, hiệu ứng và độ dài vẫn điều chỉnh được trên web. Thời gian phục vụ Wi-Fi và ngắt có thể làm gián đoạn khung nên cần thử cả hai dây trước khi lắp cố định.

## 5. Cấp nguồn 5 V

- 0,3 W / 5 V = 60 mA/bóng theo thông số đã cung cấp. Mỗi dây 500 bóng có thể đạt **150 W, 30 A**. Cả hai dây có thể đạt **300 W, 60 A** khi trắng tối đa, chưa tính mạch và dự phòng. Xác nhận lại với nhà cung cấp hoặc đo trên đoạn thử.
- Dùng nguồn DC 5 V ổn áp có bảo vệ. Không cho dòng tải đi qua ESP, dây USB, breadboard, dây tín hiệu GND hay một đầu nối bất kỳ chưa đủ dòng. Không cố đưa 30 A qua đầu dây hạt gạo mảnh.
- Chia tải thành các nhánh nhỏ có đường +5 V và GND riêng về bộ phân phối. Dùng cầu chì DC trên từng nhánh dương sát nguồn, chọn theo dây và đầu nối yếu nhất. Tính cho cả khả năng cấp ngược giữa các điểm bơm nguồn. Nên tách đường +5 V giữa các vùng được bảo vệ riêng, giữ DATA thông suốt và GND chung. Không nối song song cực dương các nguồn rời.
- Vị trí cấp bổ sung và định mức cầu chì phụ thuộc chiều dài, tiết diện lõi, đầu nối, dòng thực và sụt áp. Không mặc định chỉ cấp đầu, giữa, cuối là đủ. Đo điện áp ở điểm xa nhất và kiểm tra nhiệt tại dây, mối nối khi tăng tải từng bước. Giới hạn sáng trong app chỉ nhân giá trị RGB, không thay thế cầu chì hay giới hạn dòng phần cứng.
- Với tải lớn, nhờ người có chuyên môn kiểm tra phần phân phối nguồn. Dùng bộ nguồn kín phù hợp nơi lắp đặt, bảo vệ khỏi nước nếu trang trí ngoài trời.

## 6. Thử đúng chuẩn tín hiệu

1. Khi chưa cấp điện, nối một đoạn thử ngắn với nguồn phù hợp có giới hạn dòng và cầu chì. Bắt đầu bằng dây 1. Tách đường USB máy tính trước khi cấp nguồn ngoài.
2. Mở biểu tượng cài đặt, để 400 kHz và RGB. Chọn **Thử dây 1**. Trong 6 giây, tối đa 10 bóng đầu trong số đã chọn nhận chuỗi đỏ → xanh lá → xanh dương, mỗi màu 2 giây. Mức thử bằng giá trị nhỏ hơn giữa 5% và giới hạn tổng. Cả hai dây nhận lệnh tắt sau thử. Với giao thức sai, bóng có thể hiển thị ngoài dự kiến nên chỉ thử trên đoạn ngắn.
3. Nếu không sáng hoặc nháy sai, ngắt nguồn, kiểm tra 5 V, GND, DIN, đầu ra IC và dây. Nếu kết nối đúng, thử tiếp 800 kHz. Đây là lựa chọn tốc độ phát, không đổi chế độ phần cứng của chip LED. Nếu cả hai đều sai, cần mã IC hoặc thông số từ nhà bán.
4. Nếu màu sai, đổi thứ tự màu từng dây. Nếu dây 1 và 2 đổi chỗ, bật Đổi chỗ hai cổng. Thử cả hai. Cả hai cổng dùng chung tốc độ truyền, được phép khác thứ tự màu và chiều chạy.
5. Giữ giới hạn tổng ban đầu 10%. Chọn Áp dụng, sau đó **Lưu cấu hình**. Kiểm tra cấp nguồn từng vùng trước khi gắn toàn bộ tải. Nút tắt trên web gửi màu đen, không ngắt điện vật lý.

## 7. Dùng hàng ngày

- **Độc lập** cho phép bật tắt, chỉnh màu, độ sáng, hiệu ứng và tốc độ từng dây. Màu chỉ chỉnh được khi hiệu ứng dùng màu tự chọn.
- **Đồng bộ** dùng hiệu ứng và độ sáng dây 1 cho cả hai. **Liên hoàn** tính hiệu ứng theo tổng số bóng đã chọn. Nếu dây 1 có 200 bóng và dây 2 có 150 bóng, hiệu ứng chạy trên 350 vị trí và dây 2 bắt đầu ở bóng 201. Cấu hình hiệu ứng riêng của dây 2 được giữ khi quay lại Độc lập.
- Độ sáng áp dụng bằng độ sáng dây nhân giới hạn tổng. Chẳng hạn 70% × 10% = 7% mức kênh màu. Mức tiêu thụ trên web chỉ là ước tính theo công suất định mức.
- Thao tác thay đổi có tác dụng ngay. Nhấn **Lưu cấu hình** để lưu các lựa chọn và lịch vào bộ nhớ. Mạch luôn khởi động với hai dây tắt.
- Lịch áp dụng cho cả hai dây. Mở trang để đồng bộ giờ theo điện thoại. Sau khi đồng bộ có thể đóng trình duyệt. Khi mất điện phải mở lại trang để đặt lại đồng hồ. Đèn chuyển trạng thái ở mốc kế tiếp. Bộ điều khiển không bù các mốc đã qua.

## Tài liệu đối chiếu

- [NodeMCU, chân khởi động và cách nạp](https://arduino-esp8266.readthedocs.io/en/3.1.2/boards.html)
- [Chuyển chân UART0 và UART1 trên ESP8266](https://arduino-esp8266.readthedocs.io/en/3.1.2/reference.html#serial)
- [Thông số UCS1903, trang 4–5](https://suntechlite.com/wp-content/uploads/2023/07/UCS1903-IC-Datasheet-SuntechLite.pdf)
- [Sơ đồ chân và ngưỡng logic SN74AHCT125](https://www.ti.com/lit/ds/symlink/sn74ahct125.pdf)
- [Cấp nguồn và cầu chì](https://kno.wled.ge/advanced/wiring/)

Bản BIN được biên dịch bằng GCC Xtensa 10.3.0 cho Linux theo cấu hình Arduino ESP8266 3.1.2. Giao diện đã được kiểm tra trong trình duyệt với máy chủ mô phỏng. Chưa nạp lên NodeMCU thật, đo xung GPIO, kiểm tra Wi-Fi thực hoặc thử tải LED.
