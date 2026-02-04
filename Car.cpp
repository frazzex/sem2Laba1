#include <string>
#include <format>
#include "Car.h"


string Car::to_str() {
    return std::format("{} {} \t {} года \t {} л. с. \t {}",
                       brand, model, production_year, power,
                       is_new ? "Новый" : "Б/У");
}
