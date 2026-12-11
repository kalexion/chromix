#include <iostream>
#include "chromix.hpp"

int main() {
    using namespace chromix;

    // Standard foreground colors
    std::cout << bold << "Standard Colors\n" << reset;

    std::cout << red << "Red text\n" << reset;
    std::cout << green << "Green text\n" << reset;
    std::cout << yellow << "Yellow text\n" << reset;
    std::cout << blue << "Blue text\n" << reset;
    std::cout << magenta << "Magenta text\n" << reset;
    std::cout << cyan << "Cyan text\n" << reset;
    std::cout << white << "White text\n" << reset;

    std::cout << '\n';

    // Text formatting
    std::cout << bold << "Bold text" << reset << '\n';
    std::cout << italic << "Italic text" << reset << '\n';
    std::cout << underline << "Underlined text" << reset << '\n';

    std::cout << '\n';

    // RGB foreground colors
    std::cout << bold << "RGB Colors\n" << reset;

    std::cout << fg_rgb(255, 99, 71) << "Tomato\n" << reset;

    std::cout << fg_rgb(100, 149, 237) << "Cornflower Blue\n" << reset;

    std::cout << fg_rgb(50, 205, 50) << "Lime Green\n" << reset;

    std::cout << '\n';

    // Hexadecimal foreground colors
    std::cout << bold << "Hexadecimal Colors\n" << reset;

    std::cout << fg_hex("#FF5733") << "Custom Orange\n" << reset;

    std::cout << fg_hex("8A2BE2") << "Blue Violet\n" << reset;

    std::cout << '\n';

    // Background colors
    std::cout << bold << "Background Colors\n" << reset;

    std::cout << bg_rgb(220, 20, 60) << white << " Crimson Background " << reset << '\n';

    std::cout << bg_hex("#2E8B57") << white << " Sea Green Background " << reset << '\n';

    std::cout << '\n';

    // Combined formatting
    std::cout << bold << fg_rgb(255, 215, 0) << "Chromix" << reset
              << " - Style your terminal output with C++.\n";

    return 0;
}
