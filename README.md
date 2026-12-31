<h1>RC Submarine</h1>

 ### [YouTube Demonstration](https://youtube.com/shorts/Gqr0YU9hOyk)

<h2>Description</h2>
My pick for the Mechatronics Final Project was to build a working submarine with an Arduino operated by an external controller. To achieve this, I would use a heavy-duty Rubbermaid Tupperware box to act as a hull. The stepper motor drives a custom 3D-printed rack and pinion assembly attached to the plunger of a 60mL syringe. By extending or retracting the plunger, water is drawn into or out of the ballast chamber, changing the submarine's density. 

Control logic is processed on an Arduino Mega, which translates incoming Radio Frequency commands from the 40MHz submarine motherboard into L298N driver outputs and stepper step counts. The submarine’s rear motors are powered with one 2S 7.4V LiPo battery pack to handle high current demands from the thrusters under water resistance. The building process focused heavily on waterproofing. 14-gauge copper conductors were fitted with heat-shrink insulation to safely bridge the LiPo battery to the motor driver terminals. To eliminate mechanical shaft seal leaks, magnetic drive couplings were employed, allowing internal DC motor rotation to transfer torque through the acrylic hull directly to the external 3D-printed thruster shafts and counter-rotating RC propellers. Ballast weight was adjusted using lead diving weights fixed externally to calibrate the vessel near neutral buoyancy before dynamic active ballast operation.

During testing, the submarine demonstrated effective wireless control but struggled with depth. The magnetic couplings successfully eliminated shaft leakage while delivering sufficient torque to drive the thrusters underwater. The active ballast system proved capable of fine-tuning buoyancy. The biggest challenge was soldering the submarine motherboard together and testing the controls to figure out which wires received and what signals. The entire process became a lot easier when I discovered that the board ran off active-low logic. 

<br />


<h2>Parts and Sensors Used</h2>

- <b>Arduino Mega 2560</b> 
- <b>L298N Motor Controller</b>
- <b>2S Lithium Polymer</b>
- <b></b>

<h2>Environments Used </h2>

- <b>Windows 10</b> (21H2)

<h2>Program walk-through:</h2>

<p align="center">
Launch the utility: <br/>
<img src="https://i.imgur.com/62TgaWL.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Select the disk:  <br/>
<img src="https://i.imgur.com/tcTyMUE.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Enter the number of passes: <br/>
<img src="https://i.imgur.com/nCIbXbg.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Confirm your selection:  <br/>
<img src="https://i.imgur.com/cdFHBiU.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Wait for process to complete (may take some time):  <br/>
<img src="https://i.imgur.com/JL945Ga.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Sanitization complete:  <br/>
<img src="https://i.imgur.com/K71yaM2.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
<br />
<br />
Observe the wiped disk:  <br/>
<img src="https://i.imgur.com/AeZkvFQ.png" height="80%" width="80%" alt="Disk Sanitization Steps"/>
</p>

<!--
 ```diff
- text in red
+ text in green
! text in orange
# text in gray
@@ text in purple (and bold)@@
```
--!>
