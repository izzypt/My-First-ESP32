/************************************************************
* According to the circuit, when the GPIO2 of ESP32-WROOM output level is high, the LED turns ON. 
*
* Conversely, when the GPIO2 ESP32-WROOM output level is low, the LED turns OFF. Therefore, we can let GPIO2 circularly
* output high and low level to make the LED blink.
*
/*************************************************************/

#define PIN_LED 2

void setup() {
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  digitalWrite(PIN_LED, HIGH);
  delay(3000);
  digitalWrite(PIN_LED, LOW);
  delay(3000);
}
