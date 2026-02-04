#pragma once
#include <string>

#ifndef LABA1_2026_CAR_H
#define LABA1_2026_CAR_H

using namespace std;

struct Car {
    string brand;
    string model;
    unsigned int production_year;
    double power;
    bool is_new;

    Car(string _brand, string _model, unsigned int _production_year, double _power, bool _is_new) {
        brand = _brand;
        model = _model;
        production_year = _production_year;
        power = _power;
        is_new = _is_new;
    }

    string to_str();
};


#endif //LABA1_2026_CAR_H
