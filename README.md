# 🪨📄✂️ C++ Stone Paper Scissors Game

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)
![Console Application](https://img.shields.io/badge/Type-Console%20App-orange.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

A clean, interactive console-based **Stone-Paper-Scissors** game built in C++. The game allows users to play a customizable number of rounds against a randomized computer AI, featuring dynamic screen colors, sound effects, and full game statistics.

---

## ⚡ Features

*   **🎮 Multi-Round Matches:** User-defined total number of rounds per session using input validation.
*   **🤖 Smart Randomization:** Computer choices generated using dynamic pseudo-random number seeds (`srand(time(NULL))`).
*   **🎨 Dynamic Terminal Colors:**
    *   🟩 **Green (`system("color 2F")`):** User Victory
    *   🟥 **Red (`system("color 4F")`):** Computer Victory (with audio bell alert `\a`)
    *   🟨 **Yellow (`system("color 6F")`):** Tie / Draw Game
*   **📊 End-Game Summary:** Clear score report showing total rounds, wins, losses, draws, and the overall game winner.
*   **🔄 Play Again Loop:** Seamless restart system without having to rerun the application.

---

## 🕹️ Game Controls & Logic

| Input | Choice | Beats |
| :---: | :---: | :---: |
| **`1`** | **Stone** | Scissors |
| **`2`** | **Paper** | Stone |
| **`3`** | **Scissors** | Paper |

---

## 📂 Code Structure & Key Functions

*   `ReadPositiveNumber()`: Validates that round inputs are strictly positive integers.
*   `RandomNumber()`: Generates random computer choices between 1 and 3.
*   `GetComputerChoise()`: Evaluates the round winner based on user and computer choices.
*   `ChangeNumToWord()`: Converts numeric choices (`1`, `2`, `3`) into human-readable text (`Stone`, `Paper`, `Scissors`).
*   `PlayStonePaperScissor()`: Handles round execution, score tracking, dynamic colors, and end-game summary.
*   `StartPlayer()`: Controls the continuous game loop (Play Again `y/n`).

---

## 🚀 How to Run

### Prerequisites
*   Windows OS (for `system("color")` and `system("cls")` visual effects).
*   Any standard C++ compiler (GCC, MSVC, Clang).

### Execution Steps
1. Clone the repository:
   ```bash
   git clone [https://github.com/](https://github.com/)[your-username]/stone-paper-scissors-cpp.git
