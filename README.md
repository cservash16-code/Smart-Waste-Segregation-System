# Smart Waste Segregation System

An Arduino-based prototype designed to demonstrate basic waste segregation using sensors and a servo-operated mechanism.

## Project Overview

The Smart Waste Segregation System aims to simplify waste segregation through a combination of sensor-based detection and mechanical sorting.

The system uses an IR sensor to detect waste, a moisture sensor to identify wet waste, a bar magnet to attract ferrous metals, and an SG90 servo motor to operate the sorting flap.

## Components Used

- Arduino UNO
- IR Sensor
- Moisture Sensor
- SG90 Servo Motor
- Bar Magnet
- Conveyor Belt
- Separate conveyor power supply

## Working Principle

1. Waste enters through the input hopper.
2. The conveyor belt transports the waste.
3. A bar magnet attracts ferrous metal objects.
4. The IR sensor detects the presence of waste.
5. The moisture sensor checks the moisture level.
6. The Arduino processes the sensor reading.
7. If wet waste is detected, the servo moves the sorting flap.
8. Dry waste continues towards the other collection area.

## Technologies Used

- Arduino IDE
- Embedded C/C++
- Arduino UNO
- Sensor-based automation

## Current Features

- Waste presence detection
- Moisture-based wet and dry classification
- Ferrous metal separation
- Servo-controlled sorting mechanism
- Serial Monitor output

## Future Improvements

- Plastic identification and separation
- IoT-based monitoring
- Improved waste classification
- Automated conveyor control
- Real-time monitoring dashboard

## Project Limitations

The current prototype does not independently identify plastic waste. The conveyor belt also operates using a separate power supply and is not controlled by the current Arduino program.

## Project Team

- Giriprasath A
- Rosun P
- Mathi Oli S
- Pretish K
- Servash C

## Project Documentation

The detailed mini project report is included in this repository.

## License

This project is available for educational and research purposes.
