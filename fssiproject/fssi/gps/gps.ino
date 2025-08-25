#include "TinyGPS++.h"
#include "SoftwareSerial.h"
SoftwareSerial Serial_connection(D1,D2);// Rx-pi 10, Tx-pin 11
TinyGPSPlus gps;
void setup() {
// put your setup code here, to run once:
Serial.begin(9600);
Serial_connection.begin(9600);
Serial.println("GPS Start");
}

void loop() {
// put your main code here, to run repeatedly:
while(Serial_connection.available()){
gps.encode(Serial_connection.read());
}
if(gps.location.isUpdated()){
Serial.begin(9600);
Serial.print("\r");
delay(1000);
Serial.print("AT+CMGF=1\r");
delay(1000);
Serial.print("AT+CMGS=\"+919586571164\"\r");
delay(1000);
Serial.print("ICT");
Serial.print("https://www.google.com/maps/about/#!/");
Serial.print(gps.location.lat(),6);
delay(1000);
Serial.print(gps.location.lng(), 6);
Serial.print("\r");
delay(1000);
Serial.println((char)26);
delay(1000);
Serial.write(0x1A);
Serial.write(0x0D);
Serial.write(0x0A);
delay(1000);
}
}
