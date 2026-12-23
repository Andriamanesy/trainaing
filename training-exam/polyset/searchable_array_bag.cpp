#include "searchable_array_bag.hpp"

searchable_array_bag::searchable_array_bag() : array_bag() {}

searchable_array_bag::searchable_array_bag(const searchable_array_bag &other)
    : array_bag(other) {}

searchable_array_bag &searchable_array_bag::operator=(const searchable_array_bag &other) {
    if (this != &other) {
        array_bag::operator=(other);
    }
    return *this;
}

searchable_array_bag::~searchable_array_bag() {}

bool searchable_array_bag::has(int value) const {
    // Adapte les noms de membres protégés selon ton array_bag.hpp (ex. _data / _size ou _array / _count)
    for (int i = 0; i < _size; ++i) {
        if (_data[i] == value) {
            return true;
        }
    }
    return false;
}