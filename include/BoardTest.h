#ifndef BOARD_TEST_H_
#define BOARD_TEST_H_

#include "TestFramework.h"
#include "Board.h"

class BoardTest : public Test {
private:
    void testCanMove_EmptyCell();
    void testCanMove_NotEmptyCell();
    void testCanMove_OutOfTurn();
    void testCanMove_IncorrectCoordinates();

    void testMove_Naught();
    void testMove_Cross();
    void testMove_Empty();

    void testGetCell_Naught();
    void testGetCell_Cross();
    void testGetCell_Empty();
    void testGetCell_Invalid();

    void testGetMove_Naught();
    void tesGetMove_Cross();

    void testCalcGameState_InProgress();
    void testCalcGameState_NaughtWin_Row();
    void testCalcGameState_NaughtWin_Col();
    void testCalcGameState_NaughtWin_Diagonal();
    void testCalcGameState_CrossWin_Row();
    void testCalcGameState_CrossWin_Col();
    void testCalcGameState_CrossWin_Diagonal();
    void testCalcGameState_Draw();

    void testGetGameState_InProgress();
    void testGetGameState_NaughtWin();
    void testGetGameState_CrossWin();
    void testGameState_Draw();
public:
    void runAllTests() override;
};

#endif // BOARD_TEST_H_
