#ifndef SET_HPP
#define SET_HPP

#include "searchable_bag.hpp"

class set {
private:
    searchable_bag &_bag;

    set(); // Souvent interdit ou privé si référence obligatoire

public:
    explicit set(searchable_bag &bag);
    set(const set &other);
    set &operator=(const set &other);
    ~set();

    void insert(int value);
    void insert(int *data, int size);
    bool has(int value) const;
    void print() const;
    void clear();

    searchable_bag &get_bag();
    const searchable_bag &get_bag() const;
};

#endif