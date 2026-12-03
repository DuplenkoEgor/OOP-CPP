//TPolinom.cpp
#include "TPolinom.h"
#include <math.h>
#include <SFML/Graphics.hpp>

TPolinom::TPolinom() {
    this->coef = {1, 2, 1};
    this->a = 0;
    this->b = 10;
    this->k = 1;
}

TPolinom::TPolinom(const std::vector<double>& user_vector, double a, double b, double k) {
    this->coef = user_vector;
    this->a = a;
    this->b = b;
    this->k = k;
}

double TPolinom::calcul(double x) const {
    double result = 0;
    for (size_t i = 0; i < this->coef.size(); i++) {
        result += this->coef[i] * std::pow(x, i);
    }
    return result;
}

std::vector<std::pair<double, double>> TPolinom::equation() const {
    std::vector<std::pair<double, double>> result;
    int steps = (int)((b - a) / k + 0.5);
    for (int i = 0; i <= steps; i++) {
        double x = a + i * k;
        result.push_back({x, calcul(x)});
    }
    return result;
}

void TPolinom::print() const {
    std::vector<std::pair<double, double>> points = equation();
    for (size_t i = 0; i < points.size(); i++) {
        std::cout << "x = " << points[i].first
                  << "  y = " << points[i].second << "\n";
    }
}

void TPolinom::draw(sf::Color color) const {
    const float W = 800.f, H = 600.f, M = 40.f;
    std::vector<std::pair<double, double>> points = equation();

    double ymin = points[0].second, ymax = ymin;
    for (size_t i = 0; i < points.size(); i++) {
            
        double y = points[i].second;
        if (y < ymin) ymin = y;
        if (y > ymax) ymax = y;
    }
    if (ymax == ymin) ymax = ymin + 1;

    sf::VertexArray line(sf::PrimitiveType::LineStrip);
    for (size_t i = 0; i < points.size(); i++) {
        double x = points[i].first;
        double y = points[i].second;
        float px = M + (x - a) / (b - a) * (W - 2 * M);
        float py = H - M - (y - ymin) / (ymax - ymin) * (H - 2 * M);
        line.append(sf::Vertex{{px, py}, color});
    }

    sf::RenderWindow window(sf::VideoMode({800, 600}), "Graph");
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();
        }
        window.clear(sf::Color::Black);
        window.draw(line);
        window.display();
    }
}