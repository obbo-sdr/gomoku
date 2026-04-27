#include "Board.h"
#define BOARD_SIZE 10
#define WIN_CONDITION 5

Board::Board() {
    for (int x = 0; x < BOARD_SIZE; x++) {
        for (int y = 0; y < BOARD_SIZE; y++) {
            setCell(x, y, CellState::Empty);
        }
    }
}

bool Board::canMove(int x, int y, MoveState player) const {
    if (x >= 0 && x <= BOARD_SIZE - 1 && y >= 0 && y <= BOARD_SIZE - 1 && 
        _board[x][y] == CellState::Empty && _move == player) {
        return true;
    }
    return false;
}

void Board::move(int x, int y, MoveState player) {
    if (canMove(x, y, player)) {
        setCell(x, y, (CellState)player);
    }
}

void Board::setCell(int x, int y, CellState player) {
    _board[x][y] = player;
    _move = (_move == MoveState::Naught) ? MoveState::Cross : MoveState::Naught;
    _gameState = calcGameState();
}

CellState Board::getCell(int x, int y) const {
    if (x < 0 || x > BOARD_SIZE - 1 || y < 0 || y > BOARD_SIZE - 1) {
        return CellState::Invalid;
    }
    return _board[x][y];
}

MoveState Board::getMove() const {
    return _move;
}

GameState Board::calcGameState() const {
    for (int x = 0; x < BOARD_SIZE; x++) {
        int row_count = 1;
        int col_count = 1;
        for (int y = 0; y < BOARD_SIZE - 1; y++) {
            if (_board[x][y] == _board[x][y + 1] && 
                _board[x][y] != CellState::Empty) {
                if (++row_count == WIN_CONDITION) {
                    return (GameState) _board[x][y];
                }
            } else {
                row_count = 1;
            }

            if (_board[y][x] == _board[y + 1][x] && 
                _board[y][x] != CellState::Empty) {
                if (++col_count == WIN_CONDITION) {
                    return (GameState) _board[y][x];
                }
            } else {
                col_count = 1;
            }
        }
    }

    for (int b = 0; b < 2 * BOARD_SIZE - 1; ++b) {
        int main_count = 1;
        int sec_count = 1;
        for (int x = 0; x < BOARD_SIZE - 1; ++x) {
            int y_main = x - (BOARD_SIZE - 1 - b);
            if (x >= 0 && x < BOARD_SIZE && y_main >= 0 && y_main < BOARD_SIZE && 
                x + 1 >= 0 && x + 1 < BOARD_SIZE && y_main + 1 >= 0 && y_main + 1 < BOARD_SIZE) {
                if (_board[x][y_main] == _board[x + 1][y_main + 1] && _board[x][y_main] != CellState::Empty) {
                    if (++main_count == WIN_CONDITION) {
                        return (GameState) _board[x][y_main];
                    }
                } else {
                    main_count = 1;
                }
            }
            
            int y_sec = b - x; 
            if (x >= 0 && x < BOARD_SIZE && y_sec >= 0 && y_sec < BOARD_SIZE && 
            x + 1 >= 0 && x + 1 < BOARD_SIZE && y_sec - 1 >= 0 && y_sec - 1 < BOARD_SIZE) {
                if (_board[x][y_sec] == _board[x + 1][y_sec - 1] && _board[x][y_sec] != CellState::Empty) {
                    if (++sec_count == WIN_CONDITION) {
                        return (GameState) _board[x][y_sec];
                    }
                } else {
                    sec_count = 1;
                }
            }
        }
    }

    for (int x = 0; x < BOARD_SIZE; x++) {
        for (int y = 0; y < BOARD_SIZE; y++) {
            if (_board[x][y] == CellState::Empty) {
                return GameState::InProgress;
            }
        }
    }

    return GameState::Draw;
}

GameState Board::getGameState() const {
    return _gameState;
}
