
/*
    Shahdee Nelson
    CS-210 Project One - Chada Tech Clocks

    Both clocks show the same time. One uses AM/PM, and the other
    uses 24-hour time. The menu lets you move the time forward.
*/

#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;

// Make sure the numbers always show two digits.
string twoDigits(int number) {
    return (number < 10 ? "0" : "") + to_string(number);
}

// Set up the 12-hour clock and figure out if it's AM or PM.
string format12Hour(int hour, int minute, int second) {
    int hour12 = hour % 12;

    if (hour12 == 0) {
        hour12 = 12;
    }

    string amPm = (hour < 12) ? "AM" : "PM";

    return twoDigits(hour12) + ":" + twoDigits(minute) + ":" +
           twoDigits(second) + " " + amPm;
}

// The 24-hour clock doesn't need AM or PM.
string format24Hour(int hour, int minute, int second) {
    return twoDigits(hour) + ":" + twoDigits(minute) + ":" +
           twoDigits(second);
}

// Put the text in the middle so both clock boxes line up.
string centerText(const string& text, int width) {
    int spaces = width - static_cast<int>(text.length());
    int leftSpaces = spaces / 2;
    int rightSpaces = spaces - leftSpaces;

    return string(leftSpaces, ' ') + text + string(rightSpaces, ' ');
}

// Show both clocks next to each other.
void displayClocks(int hour, int minute, int second) {
    const string border(27, '*');

    cout << "\n" << border << "    " << border << "\n";
    cout << "* " << centerText("12-Hour Clock", 23) << " *    ";
    cout << "* " << centerText("24-Hour Clock", 23) << " *\n";
    cout << "* " << centerText(format12Hour(hour, minute, second), 23) << " *    ";
    cout << "* " << centerText(format24Hour(hour, minute, second), 23) << " *\n";
    cout << border << "    " << border << "\n\n";
}

// Here's what the user can pick from.
void displayMenu() {
    const string border(26, '*');

    cout << border << "\n";
    cout << "* " << left << setw(22) << "1 - Add One Hour" << " *\n";
    cout << "* " << left << setw(22) << "2 - Add One Minute" << " *\n";
    cout << "* " << left << setw(22) << "3 - Add One Second" << " *\n";
    cout << "* " << left << setw(22) << "4 - Exit Program" << " *\n";
    cout << border << "\n";
}

// Start with a time the user enters instead of guessing the time.
void getStartingTime(int& hour, int& minute, int& second) {
    while (true) {
        cout << "Enter the starting time (hour minute second, 24-hour format): ";

        if (cin >> hour >> minute >> second &&
            hour >= 0 && hour <= 23 &&
            minute >= 0 && minute <= 59 &&
            second >= 0 && second <= 59) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return;
        }

        // Bad input? Clear it out and let them try again.
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "That time doesn't work. Use hours 0-23 and minutes/seconds 0-59.\n";
    }
}

// Only take a menu option from 1 through 4.
int getMenuChoice() {
    int choice;

    while (true) {
        cout << "Pick an option (1-4): ";

        if (cin >> choice && choice >= 1 && choice <= 4) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return choice;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Pick 1, 2, 3, or 4.\n";
    }
}

// After 23, the next hour goes back to 00.
void addHour(int& hour) {
    hour = (hour + 1) % 24;
}

// Hit 60 minutes? Go back to 00 and add an hour.
void addMinute(int& hour, int& minute) {
    ++minute;

    if (minute == 60) {
        minute = 0;
        addHour(hour);
    }
}

// Same deal with seconds: 60 means add a minute.
void addSecond(int& hour, int& minute, int& second) {
    ++second;

    if (second == 60) {
        second = 0;
        addMinute(hour, minute);
    }
}

// Keep the main clock setup and menu loop together.
void runClock() {
    int hour = 0;
    int minute = 0;
    int second = 0;
    int choice = 0;

    getStartingTime(hour, minute, second);

    while (choice != 4) {
        displayClocks(hour, minute, second);
        displayMenu();
        choice = getMenuChoice();

        switch (choice) {
        case 1:
            addHour(hour);
            break;
        case 2:
            addMinute(hour, minute);
            break;
        case 3:
            addSecond(hour, minute, second);
            break;
        case 4:
            cout << "Clock closed. You're all set.\n";
            break;
        }
    }
}

int main() {
    runClock();
    return 0;
}
