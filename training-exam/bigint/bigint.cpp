#include "bigint.hpp"
#include <algorithm>
#include <sstream>

// Supprime les zéros inutiles en tête, en gardant au moins un chiffre ("0")
void bigint::trim() {
    std::size_t pos = 0;
    while (pos + 1 < _digits.size() && _digits[pos] == '0') {
        ++pos;
    }
    if (pos > 0) {
        _digits.erase(0, pos);
    }
}

bigint::bigint(unsigned long long value) {
    std::ostringstream oss;
    oss << value;
    _digits = oss.str();
    trim();
}

bigint::bigint(const std::string &str) : _digits(str) {
    if (_digits.empty()) {
        _digits = "0";
    }
    // Vérification défensive : ne garde que les chiffres ASCII
    for (std::size_t i = 0; i < _digits.size(); ++i) {
        if (_digits[i] < '0' || _digits[i] > '9') {
            _digits = "0";
            return;
        }
    }
    trim();
}

bigint::bigint(const bigint &other) : _digits(other._digits) {}

bigint &bigint::operator=(const bigint &other) {
    if (this != &other) {
        _digits = other._digits;
    }
    return *this;
}

bigint::~bigint() {}

// Addition avec retenue de la droite vers la gauche
bigint &bigint::operator+=(const bigint &rhs) {
    std::string result;
    result.reserve(std::max(_digits.size(), rhs._digits.size()) + 1);

    int i = static_cast<int>(_digits.size()) - 1;
    int j = static_cast<int>(rhs._digits.size()) - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) {
            sum += _digits[i] - '0';
            --i;
        }
        if (j >= 0) {
            sum += rhs._digits[j] - '0';
            --j;
        }
        result.push_back(static_cast<char>('0' + (sum % 10)));
        carry = sum / 10;
    }

    std::reverse(result.begin(), result.end());
    _digits = result;
    trim();
    return *this;
}

bigint bigint::operator+(const bigint &rhs) const {
    bigint tmp(*this);
    tmp += rhs;
    return tmp;
}

bigint &bigint::operator++() {
    *this += bigint(1ULL);
    return *this;
}

bigint bigint::operator++(int) {
    bigint tmp(*this);
    ++(*this);
    return tmp;
}

// Comparaisons sur chaînes normalisées (sans zéros inutiles en tête)
bool bigint::operator==(const bigint &rhs) const {
    return _digits == rhs._digits;
}

bool bigint::operator!=(const bigint &rhs) const {
    return !(*this == rhs);
}

bool bigint::operator<(const bigint &rhs) const {
    if (_digits.size() != rhs._digits.size()) {
        return _digits.size() < rhs._digits.size();
    }
    return _digits < rhs._digits;
}

bool bigint::operator<=(const bigint &rhs) const {
    return (*this < rhs) || (*this == rhs);
}

bool bigint::operator>(const bigint &rhs) const {
    return rhs < *this;
}

bool bigint::operator>=(const bigint &rhs) const {
    return !(*this < rhs);
}

const std::string &bigint::str() const {
    return _digits;
}

std::ostream &operator<<(std::ostream &os, const bigint &n) {
    os << n.str();
    return os;
}