# Reed Switch Motor Control System

A motor-control and electromagnetic sensing project that combines a reed-switch sensing setup, Arduino-based control, RemoteXY mobile interface, L298N motor-driver modeling, and SolidWorks mechanical design.

The project uses a rotating disk, magnetic sensing, a motor driver, an Arduino UNO, Bluetooth control, component holders, and a simple display interface to build and document a controlled motor setup.

## Preview

### Hardware Prototype

![Hardware prototype](/public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/hardware-prototype.png)

### Mechanical Setup

![Setup design perspective render](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/setup-design-perspective-render.png)

![Setup design front render](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/setup-design-front-render.png)

![Rotating disk render](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/rotating-disk-render.png)

### Electronics and Control

![Wiring diagram](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/wiring-diagram.png)

![Electric circuit schematic](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/electric-circuit-schematic.png)

![Complete circuit photo](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/complete-circuit-photo.jpeg)

### Mobile Interface and Modeling

![Mobile app connected screen](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/mobile-app-connected-screen.jpg)

![PWM voltage data table](public/images/projects//home/mario-youchia/Downloads/Reed-Switch-Motor-Control-System-github-ready/Reed-Switch-Motor-Control-System/public/images/projects/reed-switch-motor-control-system/pwm-voltage-data-table.png)

## Project Overview

The project combines electromagnetic sensing, motor control, circuit wiring, mobile control, and mechanical design. The hardware concept uses an Arduino UNO, Bluetooth communication, an L298N motor driver, and a reed-switch / magnetic sensing arrangement.

A SolidWorks assembly was prepared for the physical setup, including a rotating disk, support parts, and component holders. The CAD package keeps the available usable files after removing corrupted or empty references.

## Code

The final Arduino code is in:

```text
code/arduino/reed-switch-motor/
```

The code includes RemoteXY mobile control, motor-driver output control, and display output. The PWM calculation was revised so the slider percentage is converted using floating-point division.

## L298N Motor Driver Modeling

The valid L298N modeling notebook and CSV are in:

```text
code/modeling/
```

The notebook models the motor-driver voltage behavior and was kept from the complete valid version in the source archive.

## CAD and Fabrication

The mechanical CAD package is hosted separately on GrabCAD:

https://grabcad.com/library/reed-switch-motor-control-system-1

The GrabCAD model contains the available SolidWorks assembly, usable custom parts, 3D-printable STL files, laser-cut DXF profiles, and external reference models used for the setup.


## Summary

This project links motor control, magnetic sensing, mobile interaction, circuit wiring, voltage modeling, and mechanical design into one electromagnetic motor-control setup.
