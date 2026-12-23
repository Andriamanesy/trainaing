#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <ostream>
#include <string>

class bigint {
private:
    std::string _digits; // Stockage en big-endian, ex. "42", toujours normalisé
    void trim();

public:
    bigint(unsigned long long value = 0);
    bigint(const std::string &str);
    bigint(const bigint &other);
    bigint &operator=(const bigint &other);
    ~bigint();

    bigint &operator+=(const bigint &rhs);
    bigint operator+(const bigint &rhs) const;

    bigint &operator++();
    bigint operator++(int);

    bool operator==(const bigint &rhs) const;
    bool operator!=(const bigint &rhs) const;
    bool operator<(const bigint &rhs) const;
    bool operator<=(const bigint &rhs) const;
    bool operator>(const bigint &rhs) const;
    bool operator>=(const bigint &rhs) const;

    const std::string &str() const;
};

std::ostream &operator<<(std::ostream &os, const bigint &n);

#endif