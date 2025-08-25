#define BLYNK_TEMPLATE_ID "TMPL3ZWmtHLar"
#define BLYNK_TEMPLATE_NAME "ledtest2"
#define BLYNK_AUTH_TOKEN "Vxy5Q5PYbRfhUjFR73eh-VwKjD51L8Jo"
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
char auth[] = "Vxy5Q5PYbRfhUjFR73eh-VwKjD51L8Jo"; // Auth Token from Blynk
char ssid[] = "ram"; // Your WiFi SSID
char pass[] = "11111111"; // Your WiFi Password
void setup()
{
Blynk.begin(auth, ssid, pass);
pinMode(D1, OUTPUT); // Set GPIO pin as output
}
BLYNK_WRITE(V0)

 // This function runs when the button on Blynk app is pressed
{
int pinValue = param.asInt(); // Get the value from the button
digitalWrite(D1, pinValue); // Control the LED

}
void loop()
{
Blynk.run(); // Keeps the Blynk connection alive
}

