#ifndef STDIO_BOARD_VIEW_H_
#define STDIO_BOARD_VIEW_H_

#include <iostream>
#include "Board.h"

enum GameMode {
    Default, Silent
};

class StdioBoardView {
private:
    Board *_model;
public:
    StdioBoardView(Board &board);

    void drawBoard();

    bool makeMove(int& x, int& y);
    /** Основной цикл игры, от начала до конца. */
    void runGame(GameMode mode);
};

#endif // STDIO_BOARD_VIEW_H_
