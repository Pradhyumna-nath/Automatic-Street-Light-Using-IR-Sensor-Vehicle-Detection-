<img width="642" height="390" alt="image" src="https://github.com/user-attachments/assets/5169f529-2b49-4a43-9088-84bf23af892f" />


1. Aim of the Experiment

To design and implement an automatic street light system using IR sensors and an Arduino Uno. The system detects the presence of vehicles and automatically turns ON the corresponding street lights. When no vehicle is detected, the lights automatically turn OFF, helping to save electrical energy.

2. Description of the Project

The Automatic Street Light Using IR Sensor is an energy-saving system designed to control street lights automatically based on vehicle movement.

In this project, three IR sensors are connected to an Arduino Uno. Each IR sensor detects the presence of a vehicle or object and sends a signal to the Arduino. Based on the sensor input, the Arduino controls the corresponding LEDs.

When a vehicle is detected by an IR sensor, the respective LED turns ON. When the vehicle moves away, the LED turns OFF automatically.

This system reduces unnecessary electricity consumption and minimizes manual operation.

3. Components Used

<img width="697" height="221" alt="image" src="https://github.com/user-attachments/assets/3503d1ec-28fb-405a-8036-af335af5f69c" />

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

<img width="692" height="201" alt="image" src="https://github.com/user-attachments/assets/676bdf00-56e2-45c2-9031-f52b519e13a4" />

6. VIRTUAL CIRCUIT / PROJECT CONNECTION DIAGRAM

<img width="787" height="471" alt="image" src="https://github.com/user-attachments/assets/7641402e-e49a-456c-9ca4-cd619bd174a3" />



7.FLOWCHART

<img width="1352" height="2056" alt="mermaid-diagram" src="https://github.com/user-attachments/assets/d5737773-35c5-4bb1-9740-0ca0f3ffb227" />



8.CONCLUSION

The project successfully demonstrates an automatic street lighting system using Arduino Uno and IR sensors. It detects vehicles and switches the corresponding LEDs ON or OFF automatically, reducing unnecessary electricity consumption and manual effort.

