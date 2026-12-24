# RTOS # Project Title: Demonstration of Multiple Tasks Using FreeRTOS

**Project Description:**

This project demonstrates the working of FreeRTOS (Real-Time Operating System) using an ESP32 microcontroller in the Wokwi online simulator.

The main objective is to show how multiple independent tasks can run concurrently using FreeRTOS. Three different tasks are created, each performing a specific operation at a different time interval.

**The three tasks are:**

1. **Task 1 – LED 1:** Blinks the first LED at an interval of 500 milliseconds.
2. **Task 2 – LED 2:** Blinks the second LED at an interval of 1 second.
3. **Task 3 – Serial Monitor:** Displays the message "Task 3: System is running" every 2 seconds.

The project uses FreeRTOS functions such as `xTaskCreate()` to create tasks and `vTaskDelay()` to control their execution intervals.

An experiment is also performed by changing the delay of the first LED from 500 milliseconds to 250 milliseconds. The LED blinks faster after this change. Task priority is also explored to understand how the FreeRTOS scheduler manages different tasks.

**Expected Result:**

Both LEDs blink at different speeds, while the Serial Monitor continuously displays status messages. All three tasks operate independently under the control of the FreeRTOS scheduler.

**Conclusion:**

Through this project, we understand the basic concepts of FreeRTOS, task creation, task scheduling, task delays and task priorities. It demonstrates how multiple activities can be managed efficiently in an embedded system.