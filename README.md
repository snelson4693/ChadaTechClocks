# Chada Tech Clocks

Chada Tech Clocks is a C++ application I built that displays the time in both 12 hour and 24 hour formats. The program allows users to adjust the hours, minutes, and seconds through an interactive menu while keeping both clocks updated.

The idea behind this program was to create something simple to use while also showing how different time formats can work together in one application.

## Features

- Displays both 12 hour and 24 hour clocks.
- Allows users to add one hour, minute, or second.
- Automatically updates both clock displays when the time changes.
- Handles AM and PM for the 12 hour clock.
- Uses an interactive menu to control the clocks.
- Allows users to exit the application when finished.

## Technologies Used

- C++
- Visual Studio Code
- C++ Standard Library
- Conditional Statements
- Loops and Functions
- Time Formatting

## How to Run

Download or clone this repository and open the project folder in Visual Studio Code.

Make sure you have a C++ compiler installed, such as g++.

Compile the program using:

```powershell
g++ -std=c++17 ChadaTechClocks.cpp -o ChadaTechClocks.exe
```

Run the application using:

```powershell
.\ChadaTechClocks.exe
```

Once the program starts, both clocks will appear along with a menu that lets you adjust the time or exit.

## Project Reflection

The whole idea behind this program was to create two clocks that display the same time but in different formats. One thing I think I did pretty well was making the program easy to use without overcomplicating everything. Instead of having somebody manually enter a whole new time, they can just select an option to add an hour, minute, or second, and the program handles the rest.

To be honest, one of the things I had to think about was how the time changes when it reaches certain numbers. Like when the minutes or seconds hit 59, the program can't just keep counting without making the proper adjustments. The same thing goes for switching between AM and PM. Getting those calculations right was important because both clocks needed to show the correct time. One thing I would like to improve later on is giving the program a more modern interface instead of having everything displayed in the terminal.

There is a positive side to working on something like this because it helped me understand how important the smaller details are when programming. I also got more comfortable working with functions, loops, and conditional statements. One thing I do think about though is how much more I could build onto this program, especially with a graphical interface or additional time zones. I'm still learning and improving my programming skills, but I can definitely see myself using what I learned here when working on bigger applications in the future.
