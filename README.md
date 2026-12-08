# My-First-ESP32

# Documenting my first steps with ESP32

Bought 2 ESP32 from FreenoveWROOM

<img width="900" height="900" alt="esp32_box" src="https://github.com/user-attachments/assets/215b4a79-fa66-4b7d-b686-98dc6e976397" />
<img width="900" height="900" alt="esp32" src="https://github.com/user-attachments/assets/d935addb-9254-4725-b658-1b8b11fdfe2b" />


- I'am using Windows, made sure CH340 driver was installed:

<img width="626" height="581" alt="image" src="https://github.com/user-attachments/assets/17a376b3-609c-41e3-b4c5-60c396d08cfe" />


- COM5 is the name Windows gives to the serial connection between the computer and the board. Programs open it the way you'd open a file. It works like a file descriptor or a socket: you open it, read and write bytes, and close it. On Linux or macOS the same thing appears as /dev/ttyUSB0 or /dev/cu.wchusbserial....

- Install Arduino IDE : https://www.arduino.cc/en/software and add a new board manager from espressif: https://espressif.github.io/arduino-esp32/package_esp32_index.json:

<img width="591" height="737" alt="image" src="https://github.com/user-attachments/assets/ce76fa57-d7e9-4437-a7e2-ecd5974d4f56" />

<img width="640" height="710" alt="image" src="https://github.com/user-attachments/assets/6434a909-134e-4fd4-bf4a-0e21aa77ecdc" />

 After that, we can select the board :

 <img width="952" height="406" alt="image" src="https://github.com/user-attachments/assets/fca0e368-1c2d-4f48-be13-ac09ce804e40" />



