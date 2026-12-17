# Rock Paper Scissors (C++)

A console Rock Paper Scissors game against the computer, built in C++ to practice enums, structs, functions, random numbers, and input validation. Pick how many rounds to play, then try to beat the computer.

## Features

* Play 1 to 10 rounds per game.
* The computer picks its move randomly each round.
* Round-by-round result showing both choices and the winner.
* The console color changes depending on who won the round (red with a beep when the computer wins, green when you win).
* Final score screen with the overall winner.
* Option to play again without restarting the program.
* Invalid input for the move or the number of rounds is rejected and asked again.

## How to Play

1. Enter how many rounds you want (1 to 10).
2. Each round, enter your move:
   * `1` = Rock
   * `2` = Paper
   * `3` = Scissors
3. After the last round the final score is shown.
4. Enter `Y` or `y` to play again, anything else to quit.

**Rules:** Rock beats Scissors, Scissors beats Paper, Paper beats Rock. Same move = draw.

## Sample Round

```
How many rounds u want to play : 3

---------------------ROUND[0]--------------------------

HII!!! =) if u want to play please enter (1 = Rock,2 = Paper ,3 = scissors )
1
Player : Rock
Computer : Scissors

Player wins !!

--------------------------------------------------------
```

## Getting Started

**Requirements:** a C++ compiler such as Visual Studio 2022 or MinGW. Windows is recommended because the game uses `system("color ...")` to change the console color.

1. Clone the repository:
   ```
   git clone https://github.com/<your-username>/Rock-Paper-Scissors-CPP.git
   cd Rock-Paper-Scissors-CPP
   ```
2. Build it:
   * **Visual Studio:** create a new *Console App* project, add `RockPaperScissors.cpp`, and build.
   * **Command line (MinGW):** `g++ RockPaperScissors.cpp -o RPS.exe`
   * **Command line (MSVC):** `cl /EHsc RockPaperScissors.cpp`
3. Run `RPS.exe`.

## Project Structure

```
Rock-Paper-Scissors-CPP/
├── RockPaperScissors.cpp   # the whole game
├── README.md
└── .gitignore
```

## How It Works

* `enRPS` and `enWinOrLose` enums represent the moves and the round results.
* `stPlayer` stores each side's current move and win count.
* `checkwin()` compares the computer's move with the player's move.
* `srand(time(NULL))` seeds the random generator so the computer's moves differ each run.

## Known Limitations

* The color effect is Windows only (`system("color ...")`).
* Entering non-numeric text at a prompt can cause an infinite loop.
* Scores reset each time you start a new game; there is no running total across games.
* Round numbering starts at 0.
