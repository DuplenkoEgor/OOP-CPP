//main.cpp
#include "TPolinom.h"
#include "TPohidna.h"
#include "TPervisna.h"
#include <SFML/Graphics.hpp>

int main() {
    TPolinom s({1, 2, 1}, -11, 9, 2);
    s.print();

    TPohidna p;
    p.pohidna();
    p.print();



    s.draw(sf::Color::Green);
    p.draw(sf::Color::Red);

    TPervisna f({0, 0, 1}, -5, 5, 0.1);
    f.pervisna();
    f.draw(sf::Color::Cyan);
    return 0;
}