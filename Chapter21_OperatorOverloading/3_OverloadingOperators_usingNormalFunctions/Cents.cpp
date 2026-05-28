#include "Cents.h"

Cents operator+(const Cents& a, const Cents& b) {
    return Cents{a.getCents() + b.getCents()};
}