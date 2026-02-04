#include <vector>
#include "Car.h"
#include "utils.h"
#include <fstream>
#include <iostream>

using namespace std;

void swap_el(vector<Car> &cars, const int index1, const int index2) {
    Car temp = cars[index1];
    cars[index1] = cars[index2];
    cars[index2] = temp;
}

vector<Car> load_from_file(const string &filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        cout << "Error while opening file\n";
        return vector<Car>{};
    }

    vector<Car> cars = {};
    string brand, model;
    unsigned int year, power;
    bool is_new;

    while (file >> brand >> model >> year >> power >> is_new) {
        ;
        cars.emplace_back(brand, model, year, power, is_new);
    }

    file.close();

    return cars;
}

vector<Car> shaker_sort_by_year(vector<Car> vec) {
    int left = 0, right = vec.size() - 1;

    while (left < right) {
        for (int i = left; i < right; i++) {
            if (vec[i].production_year > vec[i + 1].production_year) {
                swap_el(vec, i, i + 1);
            }
        }
        right--;

        for (int i = right; i > left; i--) {
            if (vec[i - 1].production_year > vec[i].production_year) {
                swap_el(vec, i - 1, i);
            }
        }
        left++;
    }

    return vec;
}

vector <Car> shaker_sort_by_brand(vector<Car> vec) {
    int left = 0, right = vec.size() - 1;

    while (left < right) {
        for (int i = left; i < right; i++) {
            if (vec[i].brand > vec[i + 1].brand) {
                swap_el(vec, i, i + 1);
            }
        }
        right--;

        for (int i = right; i > left; i--) {
            if (vec[i - 1].brand > vec[i].brand) {
                swap_el(vec, i - 1, i);
            }
        }
        left++;
    }

    return vec;
}
