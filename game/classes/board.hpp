#ifndef BOARD_HPP
#define BOARD_HPP


class Board {
    
    int _size;
    int _maximumScore;

    public:
        Board();
        void setSize(int size);
        void setMaximumScore(int maximum);
        int getSize();
        int getMaximumScore();
};


#endif // BOARD_HPP