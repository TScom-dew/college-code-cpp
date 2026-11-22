<!-- markdownlint-disable -->
# C++ Console Quiz Game

A command-line C++ quiz game featuring 5 multiple-choice C++ questions, randomized question order, a 10-second countdown timer with an audio alert, input validation, and score tracking. Built with modern C++20 and CMake.

## Features

- **5 C++ Multiple-Choice Questions:** Covers core C++ concepts (`cout`, `new`, `bool`, loop structures, and default class access specifiers).
- **Shuffled Question Order:** Randomizes the order of questions on each run using `<algorithm>` and `<random>`.
- **10-Second Countdown Timer:** Displays a live countdown per question with a cross-platform `BEEP` alert (Windows `Beep` API or terminal bell `\a` on Unix-like systems).
- **Input Handling & Scoring:** Converts answers to uppercase, validates `A`–`D` choices, clears invalid stream states, and calculates the final score out of 5.

## Project Structure

```text
30 -project quiz game/
├── app/
│   └── main.cpp          # Entry point creating QuizGame and calling play_quiz()
├── include/
│   └── logic.h           # QuizGame class declaration, question bank, and BEEP macro
├── src/
│   └── logic.cpp         # QuizGame member function implementations
├── build/                # Out-of-source CMake build directory
├── CMakeLists.txt        # CMake configuration (C++20, warnings, compile_commands.json)
└── README.md             # Project documentation
```

## Prerequisites

- CMake 3.20 or newer
- A C++20 compatible compiler (GCC, Clang, or MSVC)

## Build & Run

```bash
cmake -B build
cmake --build build
cd build 
./run
```

## How to Play
1. Run the compiled run executable.
2. Each question appears with four options (A through D) and a 10-second countdown timer.
3. Enter your answer (A, B, C, or D — case-insensitive) when prompted.
4. Your answer is checked immediately, your score is updated, and your final score out of 5 is shown at the end.


---

### 1. Code Structure & Safety Upgrades
   - Replace the 2D std::string array with a Question struct: Using questions[q][5][0] to grab the answer key is error-prone. A Question struct (prompt, a 4-option array, and char correct_answer) makes questions self-documenting and safer to shuffle or expand.
   - Upgrade random number generation: Instead of std::default_random_engine(time(0)), use std::random_device to seed std::mt19937 for better randomness across runs.
   - Make input & character handling rock-solid: Cast to unsigned char before std::toupper, clear trailing characters on the line cleanly, and handle whitespace/EOF cases consistently.
   - Separate game logic from console I/O: Keeping question evaluation, score calculation, and state transitions separate from std::cout, std::cin, and BEEP makes future changes (like unit tests or a different UI) much easier.

### 2. Gameplay & Feature Ideas
   - Load questions from an external file: Read questions from a simple text, CSV, or JSON file at startup so you can add dozens of questions or study topics without editing logic.h and recompiling.
   - Answer explanations & review summary: After each question—or at the end of the quiz—show a short explanation of why the correct answer is right, plus a summary of missed questions.
   - Replay loop & high-score tracking: Allow the user to replay without restarting the executable, and save high scores (or best percentage) to a local file.True timed answering: Right now the 10-second timer finishes before prompting for input. A future upgrade can enforce a time limit while waiting for the user's answer and mark unanswered questions as timed out.
   - Categories & difficulty modes: Group questions by topic (e.g., C++ basics, pointers/memory, OOP) or difficulty (easy/medium/hard) and let the player choose before starting.

### 3. Build & Repository Polish
   - Add a .gitignore for build/: Since your project folder includes build/, adding build/ to .gitignore keeps compiled binaries, CMake caches, and compile_commands.json out of version control.
   - Give the executable a distinct name: Renaming the target from run to something like quiz_game (and naming the instance game in app/main.cpp) avoids naming overlap between the binary and the object.


---

## Author & Context
Created as part of COLLEGE-CODE-CPP-pROGRAMMING by [TScom-dew](https://github.com/TScom-dew). **Feedback**, **suggestions**, and **improvements** are always welcome as the project grows.