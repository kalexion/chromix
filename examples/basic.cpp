#include <iostream>
#include "chromix.hpp"
// #include <chromix.hpp> after system wide installation

int main() {
    // Standard foreground colors
    std::cout << chromix::bold << "Standard Colors\n" << chromix::reset;
    std::cout << chromix::red << "Red text\n" << chromix::reset;
    std::cout << chromix::green << "Green text\n" << chromix::reset;
    std::cout << chromix::yellow << "Yellow text\n" << chromix::reset;
    std::cout << chromix::blue << "Blue text\n" << chromix::reset;
    std::cout << chromix::magenta << "Magenta text\n" << chromix::reset;
    std::cout << chromix::cyan << "Cyan text\n" << chromix::reset;
    std::cout << chromix::white << "White text\n" << chromix::reset;

    std::cout << '\n';

    // Text formatting
    std::cout << chromix::bold << "Bold text" << chromix::reset << '\n';
    std::cout << chromix::italic << "Italic text" << chromix::reset << '\n';
    std::cout << chromix::underline << "Underlined text" << chromix::reset << '\n';

    std::cout << '\n';

    // RGB foreground colors
    std::cout << chromix::bold << "RGB Colors\n" << chromix::reset;
    std::cout << chromix::fg_rgb(255, 99, 71) << "Tomato\n" << chromix::reset;
    std::cout << chromix::fg_rgb(100, 149, 237) << "Cornflower Blue\n" << chromix::reset;
    std::cout << chromix::fg_rgb(50, 205, 50) << "Lime Green\n" << chromix::reset;
    std::cout << '\n';

    // Hexadecimal foreground colors
    std::cout << chromix::bold << "Hexadecimal Colors\n" << chromix::reset;
    std::cout << chromix::fg_hex("#FF5733") << "Custom Orange\n" << chromix::reset;
    std::cout << chromix::fg_hex("8A2BE2") << "Blue Violet\n" << chromix::reset;
    std::cout << '\n';

    // Background colors
    std::cout << chromix::bold << "Background Colors\n" << chromix::reset;
    std::cout << chromix::bg_rgb(220, 20, 60) << chromix::white << " Crimson Background "
              << chromix::reset << '\n';
    std::cout << chromix::bg_hex("#2E8B57") << chromix::white << " Sea Green Background "
              << chromix::reset << '\n';
    std::cout << '\n';

    // Combined formatting
    std::cout << chromix::bold << chromix::italic << chromix::underline
              << chromix::fg_rgb(255, 215, 0) << "Chromix" << chromix::reset
              << " - Style your terminal output with C++.\n";

    return 0;
}
