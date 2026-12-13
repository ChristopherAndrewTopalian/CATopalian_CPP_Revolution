# How to Compile C++ into an exe

### Simple Way
```batch
g++ main.cpp -o our_test.exe
```

---

### Specifying the Compiler Version
```batch
g++ main.cpp -std=c++23 -o our_test.exe
```

---

### Security Warnings Included
```batch
g++ main.cpp -std=c++23 -Wall -Wextra -Wpedantic -o our_test.exe
```

#### Secure Version Explained:
We compile with the three -W flags switched to on, for the compiler's helpful warnings:
-Wall, -Wextra, and -Wpedantic are compiler warning flags used in GCC, Clang, and compatible C/C++ compilers to catch suspicious code, potential bugs, and non-standard language extensions.

---

//----//

// Dedicated to God the Father  
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026  
// https://github.com/ChristopherTopalian  
// https://github.com/ChristopherAndrewTopalian  
// https://sites.google.com/view/CollegeOfScripting  
// College of Scripting Music & Science

