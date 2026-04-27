#ifndef BOARD_H_
#define BOARD_H_

enum class CellState {
    Naught, Cross, Empty, Invalid
};

enum class MoveState {
    Naught, Cross
};

enum GameState {
    NaughtWin, CrossWin, InProgress, Draw
};

class Board {
protected:
    CellState _board[10][10] = {CellState::Empty};
    MoveState _move = MoveState::Naught;
    GameState _gameState = InProgress;
public:
    Board();
    
    /** Проверить ход на корректность, если бы он был следующим. */
    bool canMove(int x, int y, MoveState player) const;

    /** Сделать ход. UB, если он некорректен. */
    void move(int x, int y, MoveState player);

    void setCell(int x, int y, CellState player);

    CellState getCell(int x, int y) const;

    MoveState getMove() const;

    /** Состояние игры: игра идёт, игра кончилась с одним из результатов: ничья, победа одной из сторон. */
    GameState calcGameState() const;

    GameState getGameState() const;
    
    // Можно добавлять методы при необходимости.
};

#endif // BOARD_H_
