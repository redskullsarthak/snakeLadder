# Snake and Ladder Game (C++)

This project implements an advanced Snake and Ladder game in C++, supporting optimal move calculation and displaying the optimal path to win.

## Files
- `SnakeLadder.cpp`: Main implementation of the Snake and Ladder game logic, including:
  - Board setup from input file
  - Calculation of optimal moves to win
  - Printing the optimal path (sequence of positions)
- `input.txt`: Sample board configuration (size, snakes, ladders).

## How to Run
1. Ensure you have a C++ compiler (e.g., g++).
2. Place `SnakeLadder.cpp` and `input.txt` in the same directory.
3. Compile:
   ```sh
   g++ -std=c++17 SnakeLadder.cpp -o SnakeLadder
   ```
4. Run:
   ```sh
   ./SnakeLadder
   ```
   Note: modify the input file according to your desire

## Input Format (`input.txt`)
- First line: Board size (N)
- Second line: Number of snakes/ladders (M)
- Next M lines: Each line contains two integers (source destination)
  - If source < destination: ladder
  - If source > destination: snake

## Features
- Calculates minimum moves to win
- Prints the optimal path (positions traversed)

## Example Output
```
Optimal Moves: 7
Optimal Path: 0 -> 4 -> 10 -> 15 -> 82 -> 88 -> 94 -> 100
54 15
```
