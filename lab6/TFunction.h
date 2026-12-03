//TFunction.h
#ifndef TFunction_h
#define TFunction_h
#include <iostream>
#include <vector>
#include <utility>
#include <SFML/Graphics.hpp>

class TFunction {
    protected:
        double a;
        double b;
        double k;
    public:
        virtual std::vector<std::pair<double, double>> equation() const = 0;
        virtual void draw(sf::Color color = sf::Color::Green) const = 0;
        virtual ~TFunction() {}
};

#endif