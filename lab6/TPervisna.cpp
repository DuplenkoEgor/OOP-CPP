//TPervisna.cpp
#include "TPervisna.h"
#include <SFML/Graphics.hpp>

void TPervisna::pervisna() {
    std::vector<double> r(this->coef.size() + 1);
    r[0] = 0.0;

    for (size_t i = 0; i < this->coef.size(); i++) {
        r[i + 1] = this->coef[i] / (i + 1);
    }

    this->coef = r;
}