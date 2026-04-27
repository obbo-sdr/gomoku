#include "BoardTest.h"
 
int main() {
    BoardTest bt;
    bt.runAllTests();
    bool result = Test::showFinalResult();
    if (result) {
        return 0;
    }
    return -1;
}
