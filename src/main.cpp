#include <iostream>
#include "model/board.hpp"

int main() {
    std::cout << "START" << std::endl;

    Board board;
    board.run();

    std::cout << "END" << std::endl;
    return 0;
}
