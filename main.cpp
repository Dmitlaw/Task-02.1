#include <iostream>

enum class seasons {
    Ноль,
    Январь,
    Февраль,
    Март,
    Апрель,
    Май,
    Июнь,
    Июль,
    Август,
    Сентябрь,
    Октябрь,
    Ноябрь,
    Декабрь
};

int main() {

    setlocale(LC_ALL, "Russian");
    int season_number;
    seasons s;

    while (season_number != 0) {

        std::cout << "Введите номер месяца: ";
        std::cin >> season_number;
        s = static_cast<seasons>(season_number);

        switch (s) {
            case seasons::Январь: std::cout << "Январь" << std::endl; break;
            case seasons::Февраль: std::cout << "Февраль" << std::endl; break;
            case seasons::Март: std::cout << "Март" << std::endl; break;
            case seasons::Апрель: std::cout << "Апрель" << std::endl; break;
            case seasons::Май: std::cout << "Май" << std::endl; break;
            case seasons::Июнь: std::cout << "Июнь" << std::endl; break;
            case seasons::Июль: std::cout << "Июль" << std::endl; break;
            case seasons::Август: std::cout << "Август" << std::endl; break;
            case seasons::Сентябрь: std::cout << "Сентябрь" << std::endl; break;
            case seasons::Октябрь: std::cout << "Октябрь" << std::endl; break;
            case seasons::Ноябрь: std::cout << "Ноябрь" << std::endl; break;
            case seasons::Декабрь: std::cout << "Декабрь" << std::endl; break;
            default: std::cout << "Неправильный номер!" << std::endl; break;
        }
    }

    std::cout << "До свидания" << std::endl;
}

