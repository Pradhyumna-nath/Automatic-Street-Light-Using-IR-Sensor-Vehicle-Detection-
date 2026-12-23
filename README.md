1. Aim of the Experiment

To design and implement an automatic street light system using IR sensors and an Arduino Uno. The system detects the presence of vehicles and automatically turns ON the corresponding street lights. When no vehicle is detected, the lights automatically turn OFF, helping to save electrical energy.

2. Description of the Project

The Automatic Street Light Using IR Sensor is an energy-saving system designed to control street lights automatically based on vehicle movement.

In this project, three IR sensors are connected to an Arduino Uno. Each IR sensor detects the presence of a vehicle or object and sends a signal to the Arduino. Based on the sensor input, the Arduino controls the corresponding LEDs.

When a vehicle is detected by an IR sensor, the respective LED turns ON. When the vehicle moves away, the LED turns OFF automatically.

This system reduces unnecessary electricity consumption and minimizes manual operation.

3. Components Used

S.No 	         Component	        Quantity

1	            Arduino Uno	           1

2	            IR Sensors             3

3	                LEDs	             3

4	             Breadboard	           1

5	           Jumper Wires	       As required

6             	USB Cable	           1

7	           Computer/Laptop	       1

4. Working of the Project

1. First, the Arduino Uno is connected to three IR sensors and three LEDs using jumper wires.

2. The IR sensors are connected to digital pins 2, 3 and 4 of the Arduino.

3. The LEDs are connected to digital pins 8, 9 and 10.

4. The Arduino continuously reads the signals received from all three IR sensors.

5. When a vehicle or object is detected, the IR sensor sends a LOW signal to the Arduino.

6. The Arduino processes the signal and turns ON the corresponding LED.

7. When the vehicle moves away, the sensor sends a HIGH signal, and the corresponding LED turns OFF.

8. This process continues automatically without any manual operation.

5. Pin Connections

Components           	Arduino Pins

IR Sensor 1         	Digital Pin 2

IR Sensor 2	          Digital Pin 3

IR Sensor 3	          Digital Pin 4

LED 1	                Digital Pin 8
LED 2	Digital Pin 9
LED 3	Digital Pin 10
