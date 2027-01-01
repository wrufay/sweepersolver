#ifndef BOARD_H
#define BOARD_H

#include <vector>

// Make the base struct for the Board which is a Tile
struct Tile {
    bool isMine = false;
    bool isRevealed = false;
};

// The grid: where the mines are, and what the player can see.
// questions: is there a mine here, and has it been revealed?

class Board {
    // private - fields. we use a vector to store the tiles because recall, size of vector is decided at runtime
    std::vector<std::vector<Tile>> grid; // list of rows, which is a grid.
    int numMines;
public:
    // TODO (stage 1): what does the rest of the program need to ask a Board to do?

    // constructor
    Board(int rows, int cols, int numMines);

    // member functions
    void printBoard() const; // prints the board
    void addMines(); // adds mines to a board
};

#endif
