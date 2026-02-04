#include <iostream>
#include <fstream>
#include <vector>
#include "Car.h"
#include "utils.h"

using namespace std;


int main() {
    system("chcp 1251");
    setlocale(LC_ALL, "ru");
    vector<Car> cars = load_from_file("cars.txt");

    for (auto el: cars) cout << el.to_str() << endl;

    vector<Car> sorted_cars_by_year = shaker_sort_by_year(cars);

    cout << "\n\n-----------------------------------\n";
    cout << "Отсортированный массив по году авто\n";
    cout << "-----------------------------------\n";
    for (auto el: sorted_cars_by_year) cout << el.to_str() << endl;

    vector<Car> sorted_cars_by_brand = shaker_sort_by_brand(cars);
    cout << "\n\n-----------------------------------\n";
    cout << "Отсортированный массив по марке авто\n";
    cout << "-----------------------------------\n";
    for (auto el: sorted_cars_by_brand) cout << el.to_str() << endl;

    return 0;
}
