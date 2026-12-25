# Tic Tac Toe — C++ Console Game

A two-player, turn-based Tic Tac Toe game built in C++. The game runs in the console and uses a 3 × 3 board, input validation, win and draw detection, and a replay option.

## Overview

| Detail | Information |
|---|---|
| Project | Tic Tac Toe |
| Language | C++ |
| Type | Console-based mini game |
| Players | 2 |
| Concepts | Arrays, loops, functions, conditionals, input validation |

## Features

- Two-player gameplay: Player X and Player O take turns.
- Dynamic 3 × 3 board display after every move.
- Win detection for all rows, columns, and both diagonals.
- Draw detection when all nine positions are filled without a winner.
- Input validation for out-of-range, non-numeric, and extra-character input.
- Prevents players from choosing an already occupied position.
- Replay option to start another round without restarting the program.

## How to Play

1. Run the program.
2. Players take turns entering a position from **1 to 9**.
3. Player X starts; Player O goes next.
4. The first player to make a line of three matching symbols horizontally, vertically, or diagonally wins.
5. If the board fills with no winning line, the round is a draw.
6. Enter **Y** to play another round or **N** to quit.

The position layout is:

```text
     1 | 2 | 3
    ---+---+---
     4 | 5 | 6
    ---+---+---
     7 | 8 | 9
```

## Run the Program

### Option 1: Online compiler

1. Open [Programiz C++ Online Compiler](https://www.programiz.com/cpp-programming/online-compiler/).
2. Replace the sample code with the contents of `main.cpp`.
3. Click **Run** and play in the output console.

### Option 2: Local compiler

If a C++ compiler such as g++ is installed, open a terminal in the project folder and run:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o tic-tac-toe
./tic-tac-toe
```

On Windows, run the generated executable:

```bash
tic-tac-toe.exe
```

## Test Checklist

| Test | Input / Action | Expected result |
|---|---|---|
| Horizontal win | X: 1, O: 4, X: 2, O: 5, X: 3 | Player X wins |
| Vertical win | X: 1, O: 2, X: 4, O: 3, X: 7 | Player X wins |
| Diagonal win | X: 1, O: 2, X: 5, O: 3, X: 9 | Player X wins |
| Draw | Fill all nine positions without making a line | Draw message |
| Occupied cell | Select a position already used | Move is rejected |
| Out-of-range input | Enter 0 or 10 | Input is rejected |
| Non-numeric input | Enter a letter | Input is rejected |
| Replay | Enter Y after a round ends | A fresh board appears |
| Quit | Enter N after a round ends | Game exits with a farewell message |

## Project Structure

```text
tic-tac-toe-game/
├── main.cpp
├── README.md
├── index.html
├── LICENSE
├── .gitignore
└── screenshots/
    └── README.md
```

## Concepts Demonstrated

- **2D arrays:** store and update the 3 × 3 game board.
- **Loops:** control turns, validate input, and display the board.
- **Conditional statements:** switch players and identify wins or draws.
- **Functions:** separate board setup, display, validation, and game checks into reusable tasks.
- **Input handling:** read and validate player choices safely.

## Project Showcase

A simple project information page is included in [index.html](index.html). After enabling GitHub Pages, it can be viewed at:

`https://preetha-codes.github.io/tic-tac-toe-game/`

## Screenshots

Add genuine screenshots of the program running in the `screenshots/` folder. Suggested captures:

1. Initial board and welcome message.
2. A few moves with the updated board.
3. A winning round.
4. A draw or replay prompt.

See [screenshots/README.md](screenshots/README.md) for capture guidance.

## Author

**Preetha Maria Rosalind Subramani**

## License

This project is available under the MIT License. See [LICENSE](LICENSE).
