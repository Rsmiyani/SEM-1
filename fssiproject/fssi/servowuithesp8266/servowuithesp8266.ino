#define BLYNK_TEMPLATE_ID "TMPL3d17K94Gh"
#define BLYNK_TEMPLATE_NAME "led3"
#define BLYNK_AUTH_TOKEN "Ek5GmSa39ONpSnWkWnCp00XKjUL6lu_P"
#define BLYNK_DEVICE_NAME "NodeMCU"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// Blynk credentials
char auth[] = "Ek5GmSa39ONpSnWkWnCp00XKjUL6lu_P"; // Replace with your Blynk Auth Token

// Wi-Fi credentials
char ssid[] = "ram";        // Replace with your Wi-Fi SSID
char pass[] = "11111111";    // Replace with your Wi-Fi password

// GPIO pins for LEDs
#define LED1 D0
#define LED2 D2
#define LED3 D4

// Virtual pins in Blynk app
#define VLED1 V1
#define VLED2 V2
#define VLED3 V3

void setup() {
  Serial.begin(115200);

  // Set LED pins as output
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);

  // Initialize all LEDs to OFF
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);
  digitalWrite(LED3, LOW);

  // Connect to Blynk
  Blynk.begin(auth, ssid, pass);

  Serial.println("System ready. Use the Blynk app to control the LEDs.");
}

// Blynk function to control LED1
BLYNK_WRITE(VLED1) {
  int pinValue = param.asInt(); // Get value from the app (0 or 1)
  digitalWrite(LED1, pinValue);
}

// Blynk function to control LED2
BLYNK_WRITE(VLED2) {
  int pinValue = param.asInt();
  digitalWrite(LED2, pinValue);
}

// Blynk function to control LED3
BLYNK_WRITE(VLED3) {
  int pinValue = param.asInt();
  digitalWrite(LED3, pinValue);
}

void loop() {
  Blynk.run(); // Run Blynk process
}