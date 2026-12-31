#ifndef BOARD_H
#define BOARD_H

// Make the base struct for the Board which is a Tile
struct Tile {
    bool isMine = false;
    bool isRevealed = false;
};

// The grid: where the mines are, and what the player can see.
// questions: is there a mine here, and has it been revealed?
class Board {
public:
    // TODO (stage 1): what does the rest of the program need to ask a Board to do?

private:
    // TODO (stage 1): how will you store the grid?
};

#endif
