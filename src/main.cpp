#include <Arduino.h>


void setup()
{
	// pinMode(LED_BUILTIN, OUTPUT);
	// digitalWrite(LED_BUILTIN, LOW);    // 0V -> LED éteinte
	Serial.begin(115200);
	Serial.println("Test Galaad");
	// Serial.print("valeur");
}

void loop()
{
	Serial.println("Test Galaad");

	// // put your main code here, to run repeatedly:
	// digitalWrite(LED_BUILTIN, HIGH);
	// delay(1000);                       // on attend 1000 ms
	// digitalWrite(LED_BUILTIN, LOW);    // 0V -> LED éteinte
	// delay(1000);
}