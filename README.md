#  Arduino Pokémon-Style Buzzer Melody

*A looping chiptune melody inspired by classic Pokémon games (original
composition --- no copyrighted music).*

##  Overview

This project plays a **Pokémon-style looping melody** on an **Arduino
Uno** using a simple piezo buzzer.\
The code uses only the basic `tone()` function, making it
beginner-friendly while still sounding like a retro Game Boy tune.

##  What You Need

-   **Arduino Uno**
-   **Piezo buzzer**
-   **Male--female jumper wires**
-   **Breadboard** 

##  Wiring

Connect your buzzer like this:

  Buzzer Pin       Arduino Pin
  ---------------- -------------
  \+ (long leg)    **D8**
  -- (short leg)   **GND**

That's it!

##  Uploading the Code

1.  Open the Arduino IDE\
2.  Create a new sketch\
3.  Paste in the melody code\
4.  Select your board (Arduino Uno)\
5.  Select your port\
6.  Click **Upload**

The tune will start playing immediately and will **loop forever**.

## Features

-   Original Pokémon-style chiptune melody\
-   Clean `playNote()` helper function\
-   Fully looping soundtrack\
-   Works on any Arduino with a `tone()` function\
-   Super easy for beginners

## Customization

You can easily modify:

-   **Note frequencies** to change the tune\
-   **Durations** to adjust tempo\
-   Add **more melody parts**\
-   Make it play only when a button is pressed


