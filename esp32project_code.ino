
#define BLYNK_TEMPLATE_ID "TMPL36niK2Bop"
#define BLYNK_TEMPLATE_NAME "Smart Industrial Environment Monitoring"
#define BLYNK_AUTH_TOKEN "q7EnjjI84cNEBAU73B7z1ypgZkPcA-lv"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

char ssid[] = "ESP32_Test";
char pass[] = "9322042501";

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

#define DHT_PIN 4
#define DHT_TYPE DHT11
#define MQ135_PIN 34
#define BUZZER_PIN 25

#define TEMP_LIMIT 35.0
#define MQ_LIMIT 2000

DHT dht(DHT_PIN, DHT_TYPE);

Adafruit_SSD1306 display(
  SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET
);

BlynkTimer timer;

void sendSensorData() {

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int airValue = analogRead(MQ135_PIN);

  bool tempAlert = !isnan(temperature) &&
                   temperature > TEMP_LIMIT;

  bool airAlert = airValue > MQ_LIMIT;

  bool alert = tempAlert || airAlert;

  // BUZZER CONTROL
  if (alert) {
    ledcWriteTone(BUZZER_PIN, 2000);
  } else {
    ledcWriteTone(BUZZER_PIN, 0);
  }

  // BLYNK DATA
  if (Blynk.connected()) {

    if (!isnan(temperature)) {
      Blynk.virtualWrite(V0, temperature);
    }

    if (!isnan(humidity)) {
      Blynk.virtualWrite(V1, humidity);
    }

    Blynk.virtualWrite(V2, airValue);
  }

  // OLED DISPLAY
  display.clearDisplay();
  display.setCursor(0, 0);

  display.println("SMART MONITORING");
  display.println("----------------");

  display.print("Temp: ");

  if (isnan(temperature)) {
    display.println("--");
  } else {
    display.print(temperature, 1);
    display.println(" C");
  }

  display.print("Humidity: ");

  if (isnan(humidity)) {
    display.println("--");
  } else {
    display.print(humidity, 1);
    display.println(" %");
  }

  display.print("MQ135 Raw: ");
  display.println(airValue);

  if (alert) {
    display.println("Status: ALERT!");
  } else {
    display.println("Status: NORMAL");
  }

  display.display();

  // SERIAL MONITOR
  Serial.print("Temperature: ");
  Serial.print(temperature);

  Serial.print(" C | Humidity: ");
  Serial.print(humidity);

  Serial.print(" % | MQ135: ");
  Serial.print(airValue);

  Serial.print(" | Alert: ");
  Serial.println(alert ? "ON" : "OFF");
}

void setup() {

  Serial.begin(115200);

  Wire.begin(21, 22);
  dht.begin();

  if (!display.begin(
        SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {

    Serial.println("OLED not found");
    while (1);
  }

  analogReadResolution(12);

  // PASSIVE BUZZER
  ledcAttach(BUZZER_PIN, 2000, 8);
  ledcWriteTone(BUZZER_PIN, 0);

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);

  display.println("Connecting WiFi...");
  display.display();

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, pass);

  Serial.println("Connecting to WiFi");

  int count = 0;

  while (WiFi.status() != WL_CONNECTED &&
         count < 20) {

    delay(500);
    Serial.print(".");
    count++;
  }

  if (WiFi.status() == WL_CONNECTED) {

    Serial.println("\nWiFi Connected!");
    Serial.println(WiFi.localIP());

    Blynk.config(BLYNK_AUTH_TOKEN);
    Blynk.connect(10000);

  } else {

    Serial.println("\nWiFi Connection Failed!");
  }

  timer.setInterval(2000L, sendSensorData);
}

void loop() {

  if (WiFi.status() == WL_CONNECTED) {
    Blynk.run();
  }

  timer.run();
}
