#include <iostream>
using namespace std;

int main() {
    // TODO (stage 1, step 1): print a 9x9 grid of dots.

    const int ROWS = 9; // Change this if you want a different row size
    const int COLS = 9; // Change this if you want a different col size

    // for-loop - should also probably put the row and column numbers in separate variables to avoid magic numbers (make it easy to change later)
    for (int i = 0; i < ROWS; ++i) {
        // ok so like for each row i we need to print j dots on the line. bruh forgetting how for loops work help
        for (int j = 0; j < COLS; ++j) {
            cout << '.';
        }
        cout << "\n";
    }

    return 0;
}
