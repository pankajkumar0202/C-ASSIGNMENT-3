Flappy Bird – Console Version (C Language)

A simple Flappy Bird game made in C, using windows.h and ASCII graphics.
The game runs in the Windows console, where the player controls a bird (>) and avoids pipes (|) by pressing the UP ARROW key.

📌 Features

Bird moves automatically downward (gravity)

Press UP ARROW to make the bird jump

Random pipe gaps

Score increases each time you pass a pipe

Game Over detection

Colored graphics using console functions

Smooth animation using Sleep()

📂 Files

flappy.c — Main game file (the code you provided)

⚙️ How It Works
1. Bird Position
int birdY = 10;


Controls the vertical position of the bird.

2. Pipe Position
int pipeX = 40;


The pipe starts on the right and moves left.

3. Gap in the Pipe
int gapY = 8;


Random vertical gap for the bird to pass through.

4. Input
if (c == 72)  // UP ARROW
    birdY -= 3;


UP ARROW makes the bird jump.

5. Gravity
birdY += 1;


Bird falls automatically.

6. Collision Detection

The game ends if:

Bird touches the ground or ceiling

Bird hits a pipe

▶️ How to Run
Using GCC
gcc flappy.c -o flappy
flappy

Using Code::Blocks / Dev C++

Copy the code into a new project

Compile & Run

🎮 Controls
Key	Action
⬆️ UP ARROW	Bird jumps up
(no key)	Bird falls because of gravity
🏁 Game Over

When the bird hits something, the game shows:

GAME OVER
Final Score: X
Press any key to exit...

📝 Requirements

Your program uses:

stdio.h

conio.h

windows.h

stdlib.h

This means:
✔ Works on Windows
✖ Will not work on Linux without modifications

📸 Output Preview (ASCII Game)
FLAPPY BIRD (UP ARROW to jump)
Score: 5

     >       
                 |
                 |
       (pipes)   |

✔ Author

Created by Pankaj Kumar rajput
