# TIC-TAC-TOE

This was one of my in high school project I created in 2021.



### **Tic-Tac-Toe Game in C**



A console-based two-player Tic-Tac-Toe game developed in C. This project demonstrates fundamental programming concepts including 2D arrays, control flow, input validation, and game logic implementation.



### **Overview**



This application allows two players to play Tic-Tac-Toe in the terminal. Players take turns selecting positions on a 3×3 grid using numeric input (1–9). The program validates moves, updates the board, checks for win conditions, and detects draws.



### **Features**



Two-player turn-based gameplay (Player 1: X, Player 2: O)



3×3 board implemented using a 2D array



Position mapping using numbers 1–9



Duplicate move prevention



Invalid input handling



Complete win detection (rows, columns, diagonals)



Draw detection



Replay option after game completion



### **Technologies Used**



C Programming Language



Standard Libraries:



stdio.h



stdlib.h



### **Game Logic**



#### Board Mapping



The board positions correspond to the following numeric layout:



&nbsp;1 | 2 | 3

---|---|---

&nbsp;4 | 5 | 6

---|---|---

&nbsp;7 | 8 | 9





Players enter a number between 1 and 9 to place their mark.



Player 1 is represented by X



Player 2 is represented by O



Internally:



11 represents X



22 represents O



### **Win Conditions**



The program checks for victory across:



3 horizontal rows



3 vertical columns



2 diagonals



A total of 8 possible winning combinations are evaluated after each move.



### **How to Compile and Run**



Using GCC:



Compile the program:



gcc tic\_tac\_toe.c -o app





Run the executable:



./tictactoe





On Windows:



tictactoe.exe



### **Sample Gameplay**



Player (1) enter the place value: 5



&nbsp;   |  -  -  -

&nbsp;   |  -  X  -

&nbsp;   |  -  -  -



### **Project Background**



The original version of this project was developed in C.



After learning Python during my freshman year, I revisited the original C implementation and rebuilt the entire game in Python. The goal was to translate the same game logic, state management, and win-condition system into a higher-level language while preserving the core structure.



This progression demonstrates:



The ability to revisit and improve earlier work



Transfer of logic across programming languages



Growth in programming maturity and code organization



Reinforcement of fundamental concepts through reimplementation



Rebuilding the same system in Python after initially developing it in C strengthened understanding of:



Data structure abstraction



Language-level differences in memory and structure handling



Writing more modular and readable code



If you want something slightly more concise:



### **Development Timeline**



Initial implementation in C



Rebuilt and refined in Python during freshman year after learning the language



Translated core logic (board representation, turn sequencing, win detection) across languages



