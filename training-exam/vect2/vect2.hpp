#ifndef VECT_2
#define VECT_2

#include <ostream> // Nécessaire pour std::ostream dans operator<<

class vect2 {
private:
    int _x;
    int _y;

public:
    // Forme canonique (définitions inline ici pour garder un seul fichier)
    vect2(int x = 0, int y = 0) : _x(x), _y(y) {} // Couvre vect2() et vect2(x, y)
    vect2(const vect2 &other) : _x(other._x), _y(other._y) {}
    vect2 &operator=(const vect2 &other) {
        if (this != &other) { // Évite l'auto-affectation
            _x = other._x;
            _y = other._y;
        }
        return *this; // Obligatoire pour le chaînage (a = b = c)
    }
    ~vect2() {}

    // Accès par index (version modifiable + version lecture seule pour const)
    int &operator[](int index);
    const int &operator[](int index) const;

    // Pré-incrément / pré-décrément : modifient *this et retournent une référence
    vect2 &operator++();
    vect2 &operator--(); // Corrigé : 'vect' -> 'vect2'

    // Post-incrément / post-décrément : le 'int' factice les distingue, retour par valeur
    vect2 operator++(int);
    vect2 operator--(int);

    // Opérateurs arithmétiques binaires (ne modifient pas *this)
    vect2 operator+(const vect2 &other) const;
    vect2 operator-(const vect2 &other) const;
    vect2 operator*(int scalar) const;

    // Opérateurs composés (modifient *this et retournent *this)
    vect2 &operator+=(const vect2 &other);
    vect2 &operator-=(const vect2 &other);
    vect2 &operator*=(int scalar);

    // Moins unaire : ex. -v
    vect2 operator-() const;

    // Comparaisons
    bool operator==(const vect2 &other) const;
    bool operator!=(const vect2 &other) const;
};

// Multiplication scalaire à gauche : ex. 3 * v (fonction libre, pas membre)
vect2 operator*(int scalar, const vect2 &other);

// Flux de sortie : ex. std::cout << v
std::ostream &operator<<(std::ostream &out, const vect2 &other);

#endif