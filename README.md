Focus Mode Console – Arduino Embedded Project 𓂃 ࣪˖ ִֶָ🐇་༘࿐

Overview:
Focus Mode Console is an Arduino-based Pomodoro timer prototype (setup taken from another project of mine) that helps enforce focused work sessions using simple hardware feedback.

A single button starts the focus cycle and LED indicators represent each stage of the session. The system transitions through focus, warning and break states using timed logic implemented on a microcontroller.

Hardware Used:

* Arduino Uno R3
* Breadboard
* 3 LEDs (red, yellow, green)
* 3 current-limiting resistors
* Push button
* Jumper wires

System Behavior:
Pressing the button initiates the Pomodoro cycle.

Focus Mode (Red LED)
Represents active work time.

Warning Phase (Yellow LED)
Signals that the focus session is about to end.

Break Mode (Green LED)
Indicates a short rest period before the next session.

During development the durations were shortened for testing:
Focus = 10 seconds
Warning = 3 seconds
Break = 5 seconds

Serial Monitor output provides real-time status updates for each phase.

Skills Shown:

* Arduino programming (C/C++)
* Embedded state-machine logic
* Hardware input handling
* LED output control
* Breadboard prototyping
* Serial debugging

Future Improvements
Future versions could include adjustable session durations, buzzer alerts or a small display for visual timers.
