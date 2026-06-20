# 🧩 Sudoku Solver

## 📌 Project Overview

Sudoku Solver is a C++ console-based application that automatically solves incomplete Sudoku puzzles using the Backtracking Algorithm.

The user enters a 9×9 Sudoku grid where empty cells are represented by 0. The program validates the puzzle, applies backtracking, and displays the solved Sudoku board.

This project was developed as part of my Software Development Internship at SkillCraft Technology.

---

## 🚀 Features

✅ User Input Sudoku Grid (9×9)

✅ Input Validation (0–9 only)

✅ Duplicate Number Detection

✅ Professional Sudoku Board Display

✅ Automatic Sudoku Solving

✅ Backtracking Algorithm

✅ Invalid Puzzle Detection

---

## 🛠 Technologies Used

* C++
* VS Code
* MinGW GCC Compiler

---

## 📚 Concepts Practiced

Through this project, I learned and practiced:

* 2D Arrays
* Functions
* Nested Loops
* Recursion
* Backtracking Algorithm
* Constraint Checking
* Input Validation
* Problem Solving

---

## 🧠 Algorithm Used

### Backtracking

The Sudoku Solver uses the Backtracking Algorithm.

Working Process:

1. Find an empty cell.
2. Try placing numbers from 1 to 9.
3. Check if the number is valid.
4. If valid, move to the next empty cell.
5. If no valid number exists, backtrack and try another number.
6. Continue until the puzzle is solved.

---

## 🎯 How the Program Works

1. User enters a Sudoku puzzle.
2. Empty cells are represented using 0.
3. Program validates the puzzle.
4. Backtracking algorithm is applied.
5. Solved Sudoku is displayed.
6. If no solution exists, an error message is shown.

---

## 🖥 Sample Input

5 3 0 0 7 0 0 0 0

6 0 0 1 9 5 0 0 0

0 9 8 0 0 0 0 6 0

8 0 0 0 6 0 0 0 3

4 0 0 8 0 3 0 0 1

7 0 0 0 2 0 0 0 6

0 6 0 0 0 0 2 8 0

0 0 0 4 1 9 0 0 5

0 0 0 0 8 0 0 7 9

---

## 🖥 Sample Output

Solved Sudoku:

5 3 4 | 6 7 8 | 9 1 2

6 7 2 | 1 9 5 | 3 4 8

1 9 8 | 3 4 2 | 5 6 7

8 5 9 | 7 6 1 | 4 2 3

4 2 6 | 8 5 3 | 7 9 1

7 1 3 | 9 2 4 | 8 5 6

9 6 1 | 5 3 7 | 2 8 4

2 8 7 | 4 1 9 | 6 3 5

3 4 5 | 2 8 6 | 1 7 9

---

## 📂 Project Structure

SCT_SD_3

├── main.cpp

├── README.md

└── screenshot.png

---

## ▶️ How to Run

Compile:

g++ main.cpp -o sudoku

Run:

.\sudoku.exe

---

## 🔮 Future Improvements

Possible future enhancements:

* Interactive Sudoku Game Mode
* Difficulty Levels
* Random Sudoku Generator
* Timer System
* Score Tracking
* GUI Version using SFML
* Hint System
* Save and Load Puzzle Feature

---

## 👨‍💻 Author

Sai Hemanth

B.Tech Data Science Student

Software Development Intern at SkillCraft Technology

GitHub: https://github.com/SaiHemanth2005
