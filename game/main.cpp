#include <iostream>
#include "classes/board.hpp"

int main() {
    Board board;
    board.setSize(4);
    board.setMaximumScore(2048);
    std::cout << "Board size: " << board.getSize() << std::endl;
    std::cout << "Board maximum score: " << board.getMaximumScore() << std::endl;
    return 0;
}