#include <iostream>

#include "board.hpp"

Board::Board() {
    std::cout << "Board created!" << std::endl;
}

void Board::setSize(int size) {
    _size = size;
}

void Board::setMaximumScore(int maximum) {
    _maximumScore = maximum;
}

int Board::getSize() {
    return _size;
}

int Board::getMaximumScore() {
    return _maximumScore;
}