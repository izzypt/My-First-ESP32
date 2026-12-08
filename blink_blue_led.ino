/************************************************************
* According to the circuit, when the GPIO2 of ESP32-WROOM output level is high, the LED turns ON. 
*
* Conversely, when the GPIO2 ESP32-WROOM output level is low, the LED turns OFF. Therefore, we can let GPIO2 circularly
* output high and low level to make the LED blink.
*

setup() function is generally used to write code to initialize the hardware. 

And loop() function is used to write code to achieve certain functions. loop() function is executed repeatedly. 
When the execution reaches the end of loop(), it will jump to the beginning of loop() to run again.
/*************************************************************/

#define PIN_LED 2

void setup() {
  // the setup function runs once when you press reset or power the board
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  digitalWrite(PIN_LED, HIGH);
  delay(3000);
  digitalWrite(PIN_LED, LOW);
  delay(3000);
}
