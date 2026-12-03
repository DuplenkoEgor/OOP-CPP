//TPolinom.h
#ifndef TPolinom_h
#define TPolinom_h
#include "TFunction.h"
#include <vector>

class TPolinom : public TFunction {
    public:
        std::vector<double> coef;

        TPolinom();
        TPolinom(const std::vector<double>& user_vector, double a, double b, double k);
        ~TPolinom() {};

        double calcul(double x) const;
        std::vector<std::pair<double, double>> equation() const override;
        void print() const;
        void draw(sf::Color color = sf::Color::Green) const override;
};

#endif