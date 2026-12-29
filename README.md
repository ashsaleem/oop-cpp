# OOP in C++

My C++ coursework and practice from the Object-Oriented Programming course (Semester 3, Software Engineering, University of the Punjab).

## Projects

| Project | What it does | Main ideas |
|---|---|---|
| [string-class](projects/string-class) | A string type written without `std::string` | Dynamic memory, copy and move, operator overloading |
| [task-scheduler](projects/task-scheduler) | Console app to add tasks and view them by date | Composition, dynamic arrays |
| [voting-machine](projects/voting-machine) | Adds candidates, takes votes, shows the top three | Classes working together |
| [generic-matrix](projects/generic-matrix) | Matrix for different number types | Templates, dynamic memory |
| [matrix-class](projects/matrix-class) | Integer matrix with transpose, slice, minor, multiply | Dynamic 2D memory |
| [generic-array](projects/generic-array) | Array for any type, including nested arrays | Templates, initializer lists |
| [sorted-array](projects/sorted-array) | Array that sorts its values when created | Templates, inheritance |
| [bank-account](projects/bank-account) | Savings and checking accounts | Inheritance |
| [gadget-store](projects/gadget-store) | Phones, tablets and laptops (starter code from the course) | Multi-level inheritance |
| [bus-network](projects/bus-network) | Buses and drivers in a company | Association, composition |
| [prepaid-sim-card](projects/prepaid-sim-card) | Balance, data and recharge rules | Encapsulation |
| [smart-thermostat](projects/smart-thermostat) | Heating and cooling simulation | Encapsulation |
| [measuring-units](projects/measuring-units) | Values with units (starter code from the course) | Operator overloading |
| [set-class](projects/set-class) | Union, intersection, difference | Composition |
| [date-class](projects/date-class), [time-class](projects/time-class), [rectangle-class](projects/rectangle-class), [student-class](projects/student-class) | Small classes | Validation, encapsulation |

Shorter tasks are in [exercises](exercises).

## Run a project

Each folder is a separate program. With g++:

```
cd projects/string-class
g++ -std=c++17 *.cpp -o app
./app
```

In Visual Studio, add the files of one folder to an empty C++ console project.

Some bug fixes and demo programs were made with help from Claude. They are listed in [CHANGES.md](CHANGES.md).
