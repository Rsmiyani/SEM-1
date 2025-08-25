#include <ESP8266WiFi.h> // Include Wi-Fi library
// Wi-Fi credentials
const char* ssid = "Prem"; // Replace with your Wi-Fi network name
const char* password = "kngp1195"; // Replace with your Wi-Fi password
void setup() {
Serial.begin(115200);
delay(10);
// Connect to Wi-Fi network
Serial.println();
Serial.print("Connecting to ");
Serial.println(ssid);

WiFi.begin(ssid, password);
while (WiFi.status() != WL_CONNECTED) {
delay(500);
Serial.print(".");
}
Serial.println("");
Serial.println("WiFi connected.");
Serial.println("IP address: ");
Serial.println(WiFi.localIP()); // Print the ESP32 IP address
}
void loop() {
// Keep the program running
}