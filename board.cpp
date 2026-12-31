#include "board.h"
#include <iostream>
using namespace std;

// TODO (stage 1): Board's member functions go here.

Board::Board(int rows, int cols) : grid(rows, std::vector<Tile>(cols)) {}

void Board::printBoard() const {
    for (size_t i = 0; i < grid.size(); ++i) {
        for (size_t j = 0; j < grid[i].size(); ++j) {
            cout << '.';
        }
        cout << "\n";
    }
}
