#include "BoardTest.h"

void BoardTest::testCanMove_EmptyCell() {
    Board b;
    DO_CHECK(b.canMove(1, 3, MoveState::Naught) == true);
}

void BoardTest::testCanMove_NotEmptyCell() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.canMove(1, 3, MoveState::Cross) == false);
}

void BoardTest::testCanMove_OutOfTurn() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.canMove(2, 5, MoveState::Naught) == false);
}

void BoardTest::testCanMove_IncorrectCoordinates() {
    Board b;
    DO_CHECK(b.canMove(-12, 13, MoveState::Naught) == false);
}

void BoardTest::testMove_Naught() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.getCell(1, 3) == CellState::Naught && 
             b.getMove() == MoveState::Cross);
}

void BoardTest::testMove_Cross() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    DO_CHECK(b.getCell(2, 4) == CellState::Cross &&
             b.getMove() == MoveState::Naught);
}

void BoardTest::testMove_Empty() {
    Board b;
    b.move(12, -10, MoveState::Naught);
    DO_CHECK(b.getMove() == MoveState::Naught);
}

void BoardTest::testGetCell_Naught() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.getCell(1, 3) == CellState::Naught);
}

void BoardTest::testGetCell_Cross() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    DO_CHECK(b.getCell(2, 4) == CellState::Cross);
}

void BoardTest::testGetCell_Empty() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.getCell(2, 4) == CellState::Empty);
}

void BoardTest::testGetCell_Invalid() {
    Board b;
    DO_CHECK(b.getCell(-10, 123) == CellState::Invalid);
}

void BoardTest::testGetMove_Naught() {
    Board b;
    DO_CHECK(b.getMove() == MoveState::Naught);
}

void BoardTest::tesGetMove_Cross() {
    Board b;
    b.move(1, 3, MoveState::Naught);
    DO_CHECK(b.getMove() == MoveState::Cross);
}

void BoardTest::testCalcGameState_InProgress() {
    Board b;
    DO_CHECK(b.calcGameState() == GameState::InProgress);
}

void BoardTest::testCalcGameState_NaughtWin_Row() {
    Board b;
    b.move(1, 2, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(1, 3, MoveState::Naught);
    b.move(2, 3, MoveState::Cross);
    b.move(1, 4, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    b.move(1, 5, MoveState::Naught);
    b.move(2, 5, MoveState::Cross);
    b.move(1, 6, MoveState::Naught);
    DO_CHECK(b.calcGameState() == GameState::NaughtWin);
}

void BoardTest::testCalcGameState_NaughtWin_Col() {
    Board b;
    b.move(2, 1, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(3, 1, MoveState::Naught);
    b.move(3, 2, MoveState::Cross);
    b.move(4, 1, MoveState::Naught);
    b.move(4, 2, MoveState::Cross);
    b.move(5, 1, MoveState::Naught);
    b.move(5, 2, MoveState::Cross);
    b.move(6, 1, MoveState::Naught);
    DO_CHECK(b.calcGameState() == GameState::NaughtWin);
}

void BoardTest::testCalcGameState_NaughtWin_Diagonal() {
    Board b;
    b.move(2, 2, MoveState::Naught);   
    b.move(2, 3, MoveState::Cross);    
    b.move(3, 3, MoveState::Naught);
    b.move(3, 4, MoveState::Cross);    
    b.move(4, 4, MoveState::Naught);
    b.move(4, 5, MoveState::Cross);    
    b.move(5, 5, MoveState::Naught);
    b.move(5, 6, MoveState::Cross);    
    b.move(6, 6, MoveState::Naught);
    DO_CHECK(b.calcGameState() == GameState::NaughtWin);
}

void BoardTest::testCalcGameState_CrossWin_Row() {
    Board b;
    b.move(1, 2, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(1, 3, MoveState::Naught);
    b.move(2, 3, MoveState::Cross);
    b.move(1, 4, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    b.move(1, 5, MoveState::Naught);
    b.move(2, 5, MoveState::Cross);
    b.move(3, 6, MoveState::Naught);
    b.move(2, 6, MoveState::Cross);
    DO_CHECK(b.calcGameState() == GameState::CrossWin);
}

void BoardTest::testCalcGameState_CrossWin_Col() {
    Board b;
    b.move(2, 1, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(3, 1, MoveState::Naught);
    b.move(3, 2, MoveState::Cross);
    b.move(4, 1, MoveState::Naught);
    b.move(4, 2, MoveState::Cross);
    b.move(5, 1, MoveState::Naught);
    b.move(5, 2, MoveState::Cross);
    b.move(6, 3, MoveState::Naught);
    b.move(6, 2, MoveState::Cross);
    DO_CHECK(b.calcGameState() == GameState::CrossWin);
}

void BoardTest::testCalcGameState_CrossWin_Diagonal() {
    Board b;
    b.move(2, 2, MoveState::Naught);   
    b.move(2, 3, MoveState::Cross);    
    b.move(3, 3, MoveState::Naught);
    b.move(3, 4, MoveState::Cross);    
    b.move(4, 4, MoveState::Naught);
    b.move(4, 5, MoveState::Cross);    
    b.move(5, 5, MoveState::Naught);
    b.move(5, 6, MoveState::Cross);    
    b.move(6, 9, MoveState::Naught);
    b.move(6, 7, MoveState::Cross);
    DO_CHECK(b.calcGameState() == GameState::CrossWin);
}

void BoardTest::testCalcGameState_Draw() {
    Board b;
    for (int y = 0; y < 10; y++) {
        for (int x = 0; x < 10; x++) {
            if (y == 2 || y == 3 || y == 6 || y == 7) {
                if (x % 2 == 0) {
                    b.setCell(x, y, CellState::Cross);
                } else {
                    b.setCell(x, y, CellState::Naught);
                }
            } else {
                if (x % 2 == 0) {
                    b.setCell(x, y, CellState::Naught);
                } else {
                    b.setCell(x, y, CellState::Cross);
                }
            }
        }
    }
    DO_CHECK(b.calcGameState() == GameState::Draw);
}

void BoardTest::testGetGameState_InProgress() {
    Board b;
    DO_CHECK(b.getGameState() == GameState::InProgress);
}

void BoardTest::testGetGameState_NaughtWin() {
    Board b;
    b.move(1, 2, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(1, 3, MoveState::Naught);
    b.move(2, 3, MoveState::Cross);
    b.move(1, 4, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    b.move(1, 5, MoveState::Naught);
    b.move(2, 5, MoveState::Cross);
    b.move(1, 6, MoveState::Naught);
    DO_CHECK(b.getGameState() == GameState::NaughtWin);
}

void BoardTest::testGetGameState_CrossWin() {
    Board b;
    b.move(1, 2, MoveState::Naught);
    b.move(2, 2, MoveState::Cross);
    b.move(1, 3, MoveState::Naught);
    b.move(2, 3, MoveState::Cross);
    b.move(1, 4, MoveState::Naught);
    b.move(2, 4, MoveState::Cross);
    b.move(1, 5, MoveState::Naught);
    b.move(2, 5, MoveState::Cross);
    b.move(3, 6, MoveState::Naught);
    b.move(2, 6, MoveState::Cross);
    DO_CHECK(b.getGameState() == GameState::CrossWin);
}

void BoardTest::testGameState_Draw() {
    Board b;
    for (int y = 0; y < 10; y++) {
        for (int x = 0; x < 10; x++) {
            if (y == 2 || y == 3 || y == 6 || y == 7) {
                if (x % 2 == 0) {
                    b.setCell(x, y, CellState::Cross);
                } else {
                    b.setCell(x, y, CellState::Naught);
                }
            } else {
                if (x % 2 == 0) {
                    b.setCell(x, y, CellState::Naught);
                } else {
                    b.setCell(x, y, CellState::Cross);
                }
            }
        }
    }
    DO_CHECK(b.getGameState() == GameState::Draw);
}

void BoardTest::runAllTests() {
    testCanMove_EmptyCell();
    testCanMove_NotEmptyCell();
    testCanMove_OutOfTurn();
    testCanMove_IncorrectCoordinates();

    testMove_Naught();
    testMove_Cross();
    testMove_Empty();

    testGetCell_Naught();
    testGetCell_Cross();
    testGetCell_Empty();
    testGetCell_Invalid();

    testGetMove_Naught();
    tesGetMove_Cross();

    testCalcGameState_InProgress();
    testCalcGameState_NaughtWin_Row();
    testCalcGameState_NaughtWin_Col();
    testCalcGameState_NaughtWin_Diagonal();
    testCalcGameState_CrossWin_Row();
    testCalcGameState_CrossWin_Col();
    testCalcGameState_CrossWin_Diagonal();
    testCalcGameState_Draw();

    testGetGameState_InProgress();
    testGetGameState_NaughtWin();
    testGetGameState_CrossWin();
    testGameState_Draw();
}
