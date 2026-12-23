AUTOMATIC STREET LIGHT USING IR SENSOR (VEHICLE DETECTION)

1.  AIM

To design and implement an automatic street light system using IR
sensors and an Arduino Uno. The system detects the presence of vehicles
or objects and automatically turns ON the corresponding street light.
When no vehicle or object is detected, the light turns OFF, helping to
save electrical energy.

2.  PROJECT DESCRIPTION

The Automatic Street Light Using IR Sensor is an energy-saving system
designed to control street lights automatically based on vehicle
detection.

In this project, three IR sensors are connected to an Arduino Uno. Each
IR sensor detects the presence of a vehicle or object and sends a
digital signal to the Arduino. Based on the sensor input, the Arduino
controls the corresponding LED.

When an object is detected by an IR sensor, the respective LED turns ON.
When the object moves away, the LED turns OFF automatically. Each sensor
controls its own LED independently.

This system reduces unnecessary electricity consumption and minimizes
the need for manual operation.

3.  COMPONENTS USED

4.  Arduino Uno – 1

5.  IR Sensors – 3

6.  LEDs – 3

7.  Breadboard – 1

8.  Jumper wires – As required

9.  USB cable – 1

10. Computer or laptop – 1 (for programming the Arduino)

11. PIN CONNECTIONS

IR Sensor 1 – Arduino Digital Pin 2 IR Sensor 2 – Arduino Digital Pin 3
IR Sensor 3 – Arduino Digital Pin 4

LED 1 – Arduino Digital Pin 8 LED 2 – Arduino Digital Pin 9 LED 3 –
Arduino Digital Pin 10

The IR sensor modules and LEDs must also be connected to the appropriate
power and ground rails. Use a suitable current-limiting resistor in
series with each LED.

5.  WORKING PRINCIPLE

6.  The Arduino Uno is connected to three IR sensors and three LEDs.

7.  The three IR sensor output pins are connected to Arduino digital
    pins 2, 3 and 4.

8.  The three LED control connections are connected to Arduino digital
    pins 8, 9 and 10.

9.  The Arduino continuously reads the digital signals from all three IR
    sensors.

10. When an object is detected, the corresponding IR sensor gives a LOW
    signal.

11. The Arduino detects the LOW signal and turns ON the corresponding
    LED.

12. When the object is no longer detected, the sensor gives a HIGH
    signal and the Arduino turns OFF the corresponding LED.

13. This process repeats continuously, allowing each LED to operate
    independently according to its sensor.

14. FLOWCHART

                  START
                    |
                    v
           Initialize Arduino Uno
                    |
                    v
        Set IR sensor pins as INPUT
                    |
                    v
           Set LED pins as OUTPUT
                    |
                    v
        Read IR Sensors 1, 2 and 3
                    |
                    v
        Check each sensor independently
              /           |           \
             v            v            v
        Sensor 1?     Sensor 2?     Sensor 3?
         /    \        /    \        /    \

    LOW HIGH LOW HIGH LOW HIGH | | | | | | LED 1 LED 1 LED 2 LED 2 LED 3
    LED 3 ON OFF ON OFF ON OFF   |   |   |
    ______|_____________|____________| | v Wait 20 ms | v Repeat sensor
    reading

15. ADVANTAGES

16. Saves electrical energy by switching lights on only when detection
    occurs.

17. Reduces manual operation.

18. Automatically detects nearby vehicles or objects.

19. Uses low-cost and easily available components.

20. Simple to build, operate and maintain.

21. Demonstrates the use of sensors and microcontrollers in automation.

22. APPLICATIONS

23. Smart street lighting systems.

24. Roads and highways.

25. Parking areas.

26. Campus and residential road lighting.

27. Automated lighting and vehicle-detection demonstrations.

28. Smart city projects.

29. CONCLUSION

The Automatic Street Light Using IR Sensor project demonstrates an
automatic lighting control system using an Arduino Uno and IR sensors.
It detects vehicles or objects and controls the corresponding LEDs
without manual operation. The project helps reduce unnecessary
electricity usage and demonstrates a simple approach to smart and
energy-efficient lighting.

10. PROJECT CONNECTION SUMMARY

IR Sensor 1 detects an object and controls LED 1. IR Sensor 2 detects an
object and controls LED 2. IR Sensor 3 detects an object and controls
LED 3.

Sensor output LOW – Object detected – Corresponding LED ON. Sensor
output HIGH – No object detected – Corresponding LED OFF.

The Arduino program reads the sensors repeatedly and includes a
20-millisecond delay between reading cycles.

NOTE

The prototype uses LEDs to represent street lights. In a practical
street-light installation, suitable driver circuits and properly rated
lamps would be required. The actual IR sensor detection range depends on
the sensor module and its adjustment.
