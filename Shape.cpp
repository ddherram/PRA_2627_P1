#include "Shape.h"
#include <stdexcept>
#include <string>

static bool valid_color(const std::string &c) {
    return c == "red" || c == "green" || c == "blue";
}

Shape::Shape() : color("red") {}

Shape::Shape(std::string color) {
    if (!valid_color(color)) {
        throw std::invalid_argument("Color no valido");
    }
    this->color = color;
}

std::string Shape::get_color() const {
    return color;
}

void Shape::set_color(std::string c) {
    if (!valid_color(c)) {
        throw std::invalid_argument("Color no valido");
    }
    color = c;
}
