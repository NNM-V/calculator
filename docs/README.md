<div id="top"></div>

<!-- Shields -->
<p style="display: inline">
	<img alt="Static Badge" src="https://img.shields.io/badge/c%2B%2B-blue">
</p>

# Calculation Application
Calculator that runs in a terminal with C++.
    
## Table of Contents
- About the Project
- Environment
- Directory
- How to Build (Linux/Mac)
- How to Build (Windows)
- How to Use

## About the Project
Application will supports the four basic arithmetic operations of integer, decimal and fraction with and without brackets using the logic of Reverse Polish Notation (RPN). 

## Environment
- c++17
- Terminal

## Directory
```text
.
├── Makefile
├── docs
│   └── README.md
├── include
│   ├── calc.h
│   ├── continue_menu.h
│   ├── convert_infix.h
│   ├── separator.h
│   └── utility.h
├── main.cpp
└── src
    ├── calc.cpp
    ├── continue_menu.cpp
    ├── convert_infix.cpp
    ├── separator.cpp
    └── utility.cpp
```

## How to Build (Linux/Mac)
1.Clone the repository to your local environment on terminal.
```bash
    git clone https://github.com/NNM-V/calculator.git
```

2.Move to the project directory on terminal.

3.Build the program on your terminal with command below:
```bash
    make all
```

4.Run program with command below:
```bash
    ./main
```
## How to Build (Windows)
1.Clone the repository to your local environment on terminal or command prompt.
```bash
    git clone https://github.com/NNM-V/calculator.git
```

2.Move to the project directory on terminal.

3.Build the program on your terminal with command below:
```bash
    make all
```

4.Run program with command below:
```bash
    ./main.exe
```

## How to Use
Input number and operator that you want to calculate.
Program does not require space between each input. 
