#include "board.h"
#include <iostream>
#include <random>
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
    // grid[2][5].isMine = true;

    // random generator stuff
    std::mt19937 gen(std::random_device{}());         // the random number machine

    // create instances (??) of this machine. the total num of rows is grid.size()
    std::uniform_int_distribution<int> randomRow(1, grid.size());     // the range, both ends included
    int targetRow = randomRow(gen);
    
    // and since this is a uniform grid.. we can just say grid[0].size() or i guess grid[targetRow].size().. whatever
    std::uniform_int_distribution<int> randomCol(1, grid[0].size());     // the range, both ends included
    int targetCol = randomCol(gen);

    // forgot to subtract 1 at first, it was in the back of my mind and i knew but i js forgot when it came time to write.
    // should write out all logic start to finish before implementing, so we don't forget something we intended to implement.
    grid[targetRow - 1][targetCol - 1].isMine = true;
}
