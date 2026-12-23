#include "vect2.hpp"
#include <stdexcept>

// Accès par index (0 -> _x, 1 -> _y)
int &vect2::operator[](int index) {
    if (index == 0)
        return _x;
    if (index == 1)
        return _y;
    throw std::out_of_range("vect2: index out of range");
}

const int &vect2::operator[](int index) const {
    if (index == 0)
        return _x;
    if (index == 1)
        return _y;
    throw std::out_of_range("vect2: index out of range");
}

// Pré-incrément / pré-décrément
vect2 &vect2::operator++() {
    ++_x;
    ++_y;
    return *this;
}

vect2 &vect2::operator--() {
    --_x;
    --_y;
    return *this;
}

// Post-incrément / post-décrément
vect2 vect2::operator++(int) {
    vect2 tmp(*this);
    ++(*this);
    return tmp;
}

vect2 vect2::operator--(int) {
    vect2 tmp(*this);
    --(*this);
    return tmp;
}

// Opérateurs composés (socle réutilisé par les opérateurs binaires)
vect2 &vect2::operator+=(const vect2 &other) {
    _x += other._x;
    _y += other._y;
    return *this;
}

vect2 &vect2::operator-=(const vect2 &other) {
    _x -= other._x;
    _y -= other._y;
    return *this;
}

vect2 &vect2::operator*=(int scalar) {
    _x *= scalar;
    _y *= scalar;
    return *this;
}

// Opérateurs arithmétiques binaires
vect2 vect2::operator+(const vect2 &other) const {
    vect2 tmp(*this);
    tmp += other;
    return tmp;
}

vect2 vect2::operator-(const vect2 &other) const {
    vect2 tmp(*this);
    tmp -= other;
    return tmp;
}

vect2 vect2::operator*(int scalar) const {
    vect2 tmp(*this);
    tmp *= scalar;
    return tmp;
}

// Moins unaire
vect2 vect2::operator-() const {
    return vect2(-_x, -_y);
}

// Comparaisons
bool vect2::operator==(const vect2 &other) const {
    return (_x == other._x && _y == other._y);
}

bool vect2::operator!=(const vect2 &other) const {
    return !(*this == other);
}

// Fonctions libres
vect2 operator*(int scalar, const vect2 &other) {
    return other * scalar;
}

std::ostream &operator<<(std::ostream &out, const vect2 &other) {
    out << "{" << other[0] << ", " << other[1] << "}";
    return out;
}