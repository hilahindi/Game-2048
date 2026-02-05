# 2048 Game 
A robust, modular implementation of the classic 2048 puzzle game, developed as a systems programming project. This implementation demonstrates advanced memory management techniques and strict adherence to low-level programming constraints.

## 🛠 Technical Highlights
* **Pointer-Only Matrix Manipulation**: Developed entirely without using square brackets `[]`, relying solely on pointer arithmetic to manage the game board.
* **Modular Architecture**: The system is decoupled into five distinct modules (Game, Movement, Board, Input, and Main) to ensure maintainability and separation of concerns.
* **Memory Efficiency**: No global or static variables were used; all data is managed via stack allocation and passed between functions using pointers.
* **Dynamic Configuration**: The engine supports various board sizes (e.g., 2x2, 3x3, 4x4) and custom winning values (up to 2048), making it highly adaptable.

## 🎮 Game Logic & Features
* **Random Tile Generation**: New tiles (values 2 or 4) appear in empty cells with a 70% (for 2) and 30% (for 4) probability distribution.
* **Merge Mechanics**: Accurate implementation of tile sliding and merging logic. When two tiles of the same value collide, they merge into one with their sum.
* **Score Tracking**: Real-time calculation of current session score and persistence of the "Best Score" across multiple game sessions.
* **Win/Loss Detection**: Automated checks for reaching the target tile (Win) or when no more valid moves are possible on a full board (Loss).



## 💻 Environment & Build
The project is optimized for **Ubuntu Linux** and follows the **C99** standard.

### Build Instructions
1.  **Compile**: Use the provided Makefile to build the project. It includes strict error flagging (`-Wall -Werror`) to ensure high-quality code[cite: 9].
    ```bash
    make
    ```
2.  **Run**: Execute the compiled program from the terminal.
    ```bash
    ./prog
    ```
3.  **Clean**: Remove object files and the executable to keep the directory clean.
    ```bash
    make clean
    ```

## ⌨️ Controls
* **N / n**: **New Game** - Start a new game session (Required to begin).
* **U / u**: **Move Up**.
* **D / d**: **Move Down**.
* **L / l**: **Move Left**.
* **R / r**: **Move Right**.
* **E / e**: **Exit Game** - End the current session and close the program.

---
*Developed as part of the System Programming Course.*
