# Arduino-Ultrasonic-Distance-Measurement

Arduino Ultrasonic Distance Measurement System using an HC-SR04 ultrasonic sensor. Demonstrates distance measurement, pulse measurement, and serial communication using Arduino Uno.

## Project Description

This project demonstrates a simple distance measurement system using an HC-SR04 ultrasonic sensor connected to an Arduino Uno.

The ultrasonic sensor measures the distance between itself and an object by transmitting ultrasonic sound waves and receiving the reflected waves.

The Arduino calculates the distance based on the time taken by the sound waves to travel to the object and return to the sensor.

The measured distance is displayed on the Serial Monitor in centimeters. The readings are updated every 3 seconds.

The project uses `digitalWrite()`, `pulseIn()`, `float` variables, and serial communication functions.

## Components Required

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Breadboard (optional)
- Jumper Wires

## Pin Configuration

| **HC-SR04 Sensor Pin** | **Arduino Pin** |
| ---------------------- | --------------- |
| VCC                    | 5V              |
| TRIG                   | Digital Pin 9   |
| ECHO                   | Digital Pin 8   |
| GND                    | GND             |

## Working Principle

**Step 1 – Trigger Signal:**

- The TRIG pin is configured as an output.
- The Arduino initially sends a LOW signal to the TRIG pin.
- It then sends a HIGH signal for a short duration.
- The trigger signal activates the ultrasonic sensor.

**Step 2 – Echo Signal:**

- The ultrasonic sensor transmits ultrasonic sound waves.
- The sound waves travel towards the object and reflect back.
- The ECHO pin produces a HIGH signal based on the time taken by the sound waves to travel and return.
- The `pulseIn()` function measures the duration of the ECHO signal.

**Step 3 – Distance Calculation:**

- The measured time is stored in an integer variable named `time`.
- The Arduino calculates the distance using the speed of sound.
- The calculated distance is stored in a floating-point variable named `distance`.

**Step 4 – Display Output:**

- The calculated distance is displayed on the Serial Monitor.
- The distance is displayed in centimeters.
- The process repeats every 3 seconds.

## Distance Calculation Formula

Distance is calculated using the formula:

Distance = (Time × Speed of Sound) / 2

In the Arduino program:

```cpp
float distance = time * 0.034 / 2;
```

Where:

- `time` = Duration of the ECHO signal in microseconds.
- `0.034` = Approximate speed of sound in centimeters per microsecond.
- `2` = Divided by 2 because the sound travels to the object and returns.

## Arduino Code

```cpp
#define TRIG 9
#define ECHO 8

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

void loop() {
  digitalWrite(TRIG, LOW);
  delay(1);

  digitalWrite(TRIG, HIGH);
  delay(1);

  digitalWrite(TRIG, LOW);

  int time = pulseIn(ECHO, HIGH);
  float distance = time * 0.034 / 2;

  Serial.print("Distance:");
  Serial.print(distance);
  Serial.println("cm");

  delay(3000);
}
```

## Output

The measured distance is displayed on the Arduino Serial Monitor at a baud rate of 9600.

**Example Output:**

```text
Distance:15.23cm
Distance:20.45cm
Distance:25.67cm
Distance:18.32cm
```

*Note: The values shown above are examples. Actual readings depend on the distance between the sensor and the object.*

## Timing

- Trigger Signal LOW Duration: 1 millisecond.
- Trigger Signal HIGH Duration: 1 millisecond.
- Distance Measurement Interval: 3000 milliseconds (3 seconds).
- Serial Communication Baud Rate: 9600 bits per second.

## Learning Outcomes

- Understanding ultrasonic sensor interfacing.
- Learning how to connect an HC-SR04 sensor to Arduino Uno.
- Understanding TRIG and ECHO pins.
- Understanding pulse duration measurement using `pulseIn()`.
- Learning the speed of sound and distance calculation.
- Learning serial communication using `Serial.begin()`.
- Understanding `Serial.print()` and `Serial.println()`.
