#include "TestFramework.h"

int Test::failedNum = 0;
int Test::totalNum = 0;

void Test::check(bool expr, const char *func, const char  *filename, size_t lineNum) {
    totalNum++;

    if (!expr) {
        failedNum++;
        std::cout << "\nTest failed"
                  << "\n\tFunction: " << func 
                  << "\n\tFile: " << filename 
                  << "\n\tLine: " << lineNum 
                  << "\n";  
    }
}

bool Test::showFinalResult() {
    std::cout << "TEST RESULTS";
    std::cout << "\n\tTotal tests: " << totalNum;
    std::cout << "\n\tPassed: " << (totalNum - failedNum);
    std::cout << "\n\tFailed: " << failedNum;
    if (failedNum == 0) {
        std::cout << "\nAll Tests Passed!\n";
        return true;
    }
    std::cout << "\nSome Tests Failed.\n";
    return false;
}
