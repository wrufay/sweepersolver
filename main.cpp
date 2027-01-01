#include <iostream>
#include "board.h"
using namespace std;

int main() {
    // define new board (on the stack)
    Board miniBoard(9, 9, 10);

    // add the mines
    miniBoard.addMines();
    
    // print the board
    miniBoard.printBoard();
    return 0;
}
