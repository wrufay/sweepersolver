#include "board.h"
#include <iostream>
using namespace std;

// TODO (stage 1): Board's member functions go here.

Board::Board(int rows, int cols) : grid(rows, std::vector<Tile>(cols)) {}

// definition for printBoard()
// second part - make it so that mines are printed with a *
void Board::printBoard() const {
    for (size_t i = 0; i < grid.size(); ++i) {
        for (size_t j = 0; j < grid[i].size(); ++j) {
            if (grid[i][j].isMine) {
                cout << '*';    
            } else {
                cout << '.';
            }
        }
        cout << "\n";
    }
}


// definition for addMines()
void Board::addMines() {
    // temp - just edit the isMine for one grid
    grid[2][5].isMine = true;
}
