<h1>RC Submarine</h1>

 ### [YouTube Demonstration](https://youtube.com/shorts/Gqr0YU9hOyk)

<h2>Description</h2>
My pick for the Mechatronics Final Project was to build a working submarine with an Arduino operated by an external controller. To achieve this, I would use a heavy-duty Rubbermaid Tupperware box to act as a hull. The stepper motor drives a custom 3D-printed rack and pinion assembly attached to the plunger of a 60mL syringe. By extending or retracting the plunger, water is drawn into or out of the ballast chamber, changing the submarine's density. 

Control logic is processed on an Arduino Mega, which translates incoming Radio Frequency commands from the 40MHz submarine motherboard into L298N driver outputs and stepper step counts. The submarine’s rear motors are powered with one 2S 7.4V LiPo battery pack to handle high current demands from the thrusters under water resistance. The building process focused heavily on waterproofing. 14-gauge copper conductors were fitted with heat-shrink insulation to safely bridge the LiPo battery to the motor driver terminals. To eliminate mechanical shaft seal leaks, magnetic drive couplings were employed, allowing internal DC motor rotation to transfer torque through the acrylic hull directly to the external 3D-printed thruster shafts and counter-rotating RC propellers.


<h2>Parts and Sensors Used</h2>

- <b>Arduino Mega 2560</b>
- <b>Rubbermaid Tupperware box</b>
- <b>submarine motherboard</b>
- <b>40MHz remote control</b>
- <b>L298N Motor Controller</b>
- <b>2S Lithium Polymer</b>
- <b>28BYJ-48 ULN2003 5V Stepper Motor</b>
- <b>60mL syringe</b>
- <b>Jumper cables</b>
- <b>14-gauge wires</b>
- <b>Clockwise RC propeller</b>
- <b>counterclockwise RC propeller</b>
- <b>M3 x 50mm x 0.5mm machine screws</b>
- <b>2mm drill bits</b>
- <b>3D printed motor brackets</b>
- <b>3D printed interior motor shafts</b>
- <b>3D printed exterior motor shafts</b>
- <b>3D printed stepper motor housing</b>
- <b>3D printed propellor end cones</b>
- <b>3D printed syringe bracket</b>
- <b>3D printed syringe fin guide</b>
- <b>3D printed rack and pinion assembly</b>
- <b>superglue</b>
- <b>electrical tape</b>
- <b>graft tape</b>
- <b>diving weights</b>

<h2>Environments Used </h2>

- <b>Windows 11</b>
- <b>Arduino IDE</b>

<h2>Challenges and Solutions</h2>

During testing, the submarine demonstrated effective wireless control but struggled with depth. The magnetic couplings successfully eliminated shaft leakage while delivering sufficient torque to drive the thrusters underwater. The active ballast system proved capable of fine-tuning buoyancy. The biggest challenge was soldering the submarine motherboard together and testing the controls to figure out which wires received and what signals. The entire process became a lot easier when I discovered that the board ran off active-low logic. 

Another challenge was achieving neutral buoyancy with the submarine. Ballast weights were added adjusted using lead diving weights fixed externally to calibrate the vessel to neutral buoyancy before ballast operation. Despite this solution, the syringe was discovered to be too small for the given submarine size. While not tested, a larger volume syringe, proportional to the volume of the ship's hull, would be an adequate solution.

<h2>Photos</h2>

<p align="center">
RC Submarine Live Demonstration: <br/>
<img src="https://i.imgur.com/ctj2AEP.jpeg" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Submarine Internals:  <br/>
<img src="https://i.imgur.com/ForyJcA.jpeg" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Magnetic Coupling: <br/>
<img src="https://i.imgur.com/uzjiMlG.jpeg" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Submarine Wiring Diagram:  <br/>
<img src="https://i.imgur.com/ED5Lwl5.jpeg" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />

<!--
 ```diff
- text in red
+ text in green
! text in orange
# text in gray
@@ text in purple (and bold)@@
```
--!>
