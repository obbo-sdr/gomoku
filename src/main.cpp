#include "StdioBoardView.h"
#include <cstring>

int main(int argc, char* argv[]) {
    Board b;
    StdioBoardView sbv(b);
    if (argc == 1) {
        sbv.runGame(GameMode::Default);
    } else if (strcmp(argv[argc - 1], "silent") == 0) {
        sbv.runGame(GameMode::Silent);
    }
}
