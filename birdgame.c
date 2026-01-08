#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>

int birdY = 10;
int pipeX = 40;
int gapY = 8;
int score = 10;

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void gotoXY(int x, int y) {
    COORD c;
    c.X = x;
    c.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void draw() {
    gotoXY(0, 0);

    setColor(11);
    printf("  FLAPPY BIRD  (UP ARROW to jump)\n");
    printf("  Score: %d\n\n", score);
    setColor(7);

    for (int y = 0; y < 20; y++) {
        for (int x = 0; x < 40; x++) {

            if (x == 5 && y == birdY) {
                setColor(14);
                printf(">");
                setColor(7);
            }
            else if (x == pipeX && (y < gapY || y > gapY + 5)) {
                setColor(10);
                printf("|");
                setColor(7);
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main() {

    // Hide cursor
    CONSOLE_CURSOR_INFO cursor;
    cursor.bVisible = FALSE;
    cursor.dwSize = 1;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor);

    while (1) {

        draw();

        // INPUT
        if (kbhit()) {
            int c = getch();
            if (c == 224) {
                c = getch();

                if (c == 72) {  // UP
                    birdY -= 3;
                    if (birdY < 0) birdY = 0;
                }
            }
        }

        // GRAVITY
        birdY += 1;

        // PIPE SPEED (slower)
        pipeX -= 1;

        if (pipeX < 0) {
            pipeX = 39;
            gapY = 4 + rand() % 10;
            score++;
        }

        // COLLISION
        if (birdY <= 0 || birdY >= 19)
            break;

        if (pipeX <= 5 && pipeX >= 4) { 
            if (birdY < gapY || birdY > gapY + 5)
                break;
        }

        Sleep(80);  // slower refresh
    }

    gotoXY(0, 22);
    setColor(12);
    printf("\n  GAME OVER!\n");
    setColor(11);
    printf("  Final Score: %d\n", score);
    setColor(7);
    printf("\n  Press any key to exit...");
    getch();

    return 0;
}
