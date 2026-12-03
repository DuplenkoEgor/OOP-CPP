//TPohidna.cpp
#include "TPohidna.h"
#include <SFML/Graphics.hpp>

void TPohidna::pohidna() {

    if(this->coef.size() <= 1) {
        this->coef = {0.0};
        return;
    }

    std::vector<double> d(this->coef.size() - 1);
    for (int i = 0; i < d.size(); i++) {
        d[i] = (i + 1) * this->coef[i + 1];
    }
    this->coef = d;
} 