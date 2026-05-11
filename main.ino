if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

float humidity = dht.readHumidity();
float temperature = dht.readTemperature();
float temperatureF = dht.readTemperature(true);

if (isnan(humidity) || isnan(temperature)) {
  Serial.println("Failed to read from DHT sensor!");
  return;
}
/* 
   Basic Smart Environmental Monitor
   Reads from DHT22 and MQ-135, prints to Serial
*/

// Include the libraries
#include <DHT.h>

#define DHTPIN 2      // DHT data pin
#define DHTTYPE DHT22 // or DHT11 if that’s what you’re using
DHT dht(DHTPIN, DHTTYPE);

const int MQ135Pin = A0; 

void setup() {
  Serial.begin(9600);
  dht.begin();
  // If MQ-135 needs a burn-in or warm-up time, note that in the code or instructions
  Serial.println("Smart Environmental Monitor Initialized");
}

void loop() {
  // Read temperature and humidity from DHT
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature(); // Celsius
  float temperatureF = dht.readTemperature(true); // Fahrenheit

  // Read air quality from MQ-135 (analog value)
  int mq135Value = analogRead(MQ135Pin); 

  // Print results to Serial
  Serial.print("Temp (C): ");
  Serial.print(temperature);
  Serial.print(" | Temp (F): ");
  Serial.print(temperatureF);
  Serial.print(" | Hum: ");
  Serial.print(humidity);
  Serial.print("% | MQ-135: ");
  Serial.println(mq135Value);

  // Delay between readings
  delay(2000);
}



