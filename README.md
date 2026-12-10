Arduino 7 Segment LED Display

Project Overview
This was a practical exercise given to me and my class for a grade of ours and since I succeeded I wanted to record this for my personal achievements.

Main objectives:

Understand how a 7 segment LED display functions.
Display a countdown from 0-9 on the display.
Understand Variable Resistance components.
Implement variable resistance components into the circuit.
Display different numbers between 0-9 at different current values.

Circuit Design
Circuit was fully done by myself with minor corrections/adjustments from our professor(specifically him pointing out where the common cathode pin was because I inverted some of my wires).

<img width="2048" height="1369" alt="image" src="https://github.com/user-attachments/assets/1989309c-9708-4472-95bd-e2dacdd135aa" />

Components
Arduino board: Arduino UNO R3
B103 potentiometer, 10K Ohms
7 Segment LED Display
Resistors: 220 Ohms
Breadboard
Jumper wires

How It Works

Countdown:
The 7-segment LED display is programmed to illuminate specific combinations of LED segments to represent each number. The Arduino cycles through the numbers from 0 to 9, with a set delay between each number. Individual 220 Ω resistors limit the current flowing through the LED segments to protect them.

Dial:
The potentiometer acts as an adjustable voltage divider, providing an analog voltage to the Arduino through pin A5. The Arduino reads this voltage using analogRead(), producing a value between 0 and 1023.

Using the map() function, this range is converted into values between 0 and 9. A switch-case structure then selects the corresponding function to illuminate the appropriate LED segments and display the selected number.

Development and Modifications

The original circuit design was made and cabled by myself using an opensourced datasheet as reference with 1 major modification from my professor.

The code was fully written and modified by myself aswell using my old coding projects as reference for the switch case and function while using asi to check for myinor syntax mistakes.

This project serves as an academic output for my class however I feel pride in this build therefore I have documented it for personal reasons.

What I Learned
How variable-resistance components function
How to control individual LED segments
How to use analog inputs to select numerical outputs

See "references/sources.md" (references/sources.md) for the datasheet for the LED Display I used for reference.
