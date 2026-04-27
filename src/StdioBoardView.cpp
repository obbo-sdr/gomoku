#include "StdioBoardView.h"

StdioBoardView::StdioBoardView(Board &board) : _model(&board) {}

void StdioBoardView::drawBoard() {
    std::cout << '\n';
    for (int x = 0; x < 10; x++) {
        for (int y = 0; y < 10; y++) {
            CellState state = _model->getCell(x, y);
            if (state == CellState::Empty) {
                std::cout << '.';
            } else if (state == CellState::Cross) {
                std::cout << 'X';
            } else if (state == CellState::Naught) {
                std::cout << 'O';
            }
        }
        std::cout << '\n';
    }
}

bool StdioBoardView::makeMove(int& x, int& y) {
    while (true) {
        if (_model->getMove() == MoveState::Naught) {
                std::cout << "O move: ";
            } else {
                std::cout << "X move: ";
            }

        if (std::cin >> x >> y) {
            if (x == -1 && y == -1) {
                return false;
            } 
            
            if (_model->canMove(x, y, _model->getMove())) {
                _model->move(x, y, _model->getMove());
                return true;
            } 

            std::cout << "Bad move!\n";
        } else {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Bad move!\n";
        }
    }
}

void StdioBoardView::runGame(GameMode mode) {
    while (_model->getGameState() == GameState::InProgress) {
        if (mode == GameMode::Default) {
            drawBoard();
        }

        while (true) {
            int x, y;
            if (makeMove(x, y)) {
                break;
            } else {
                return;
            }
        }
    }

    drawBoard();

    if (_model->getGameState() == GameState::CrossWin) {
        std::cout << "X wins!\n";
    } else if (_model->getGameState() == GameState::NaughtWin) {
        std::cout << "O wins!\n";
    } else {
        std::cout << "Draw.\n";
    }
}
