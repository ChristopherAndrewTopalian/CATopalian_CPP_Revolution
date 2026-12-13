// bool

// a bool holds exactly one of two values: true or false.

#include <iostream> // gives us std::cout (print to the screen) and std::cin (read from the keyboard)

int main() // every C++ program starts running here
{
    // Always give a variable a starting value when you create it.
    // Reading a variable that was never given a value is undefined behavior,
    // which means the program can do anything, including something unsafe.
    // Name a bool like a yes/no question: shieldsActive, isReady, hasKey.
    bool shieldsActive = true; // a bool named shieldsActive, starting as true

    // By default, std::cout prints a bool as a number: 1 for true, 0 for false.
    // "\n" moves the cursor to the start of the next line.
    std::cout << "Shield status (numeric): " << shieldsActive << "\n"; // prints 1

    // std::boolalpha tells std::cout to print a bool as the words true or false.
    // It is "sticky": it stays on for every bool printed after it on this stream,
    // until you turn it off with std::noboolalpha.
    std::cout << "Shield status (text): " << std::boolalpha << shieldsActive; // prints true

    std::cout << "\n\nPress Enter to Exit..."; // "\n\n" leaves one blank line, then prints the prompt

    std::cin.get(); // waits here until the user presses Enter, so the window stays open

    return 0; // 0 tells the operating system the program finished successfully
}

// g++ main.cpp -o our_test.exe

/*
Shield status (numeric): 1
Shield status (text): true

Press Enter to Exit...
*/

//----//

// Dedicated to God the Father
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026
// https://github.com/ChristopherTopalian
// https://github.com/ChristopherAndrewTopalian
// https://sites.google.com/view/CollegeOfScripting

