#include <Arduino.h>

// LED pin connections
#define LED1 4
#define LED2 5

// Task 1: Blink LED 1 every 500 ms
void TaskLED1(void *parameter)
{
  pinMode(LED1, OUTPUT);

  while (1)
  {
    digitalWrite(LED1, !digitalRead(LED1));

    vTaskDelay(pdMS_TO_TICKS(250));
  }
}

// Task 2: Blink LED 2 every 1000 ms
void TaskLED2(void *parameter)
{
  pinMode(LED2, OUTPUT);

  while (1)
  {
    digitalWrite(LED2, !digitalRead(LED2));

    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}

// Task 3: Print message every 2 seconds
void TaskMonitor(void *parameter)
{
  int counter = 1;

  while (1)
  {
    Serial.print("Task 3: System is running - ");
    Serial.println(counter);

    counter++;

    vTaskDelay(pdMS_TO_TICKS(2000));
  }
}

void setup()
{
  Serial.begin(115200);

  // Create three FreeRTOS tasks

  xTaskCreate(TaskLED1, "LED1", 2048, NULL, 2, NULL);

  xTaskCreate(TaskLED2, "LED2", 2048, NULL, 1, NULL);

  xTaskCreate(TaskMonitor, "Monitor", 2048, NULL, 1, NULL);
}

void loop()
{
  // FreeRTOS manages the tasks.
  vTaskDelay(pdMS_TO_TICKS(1000));
}

