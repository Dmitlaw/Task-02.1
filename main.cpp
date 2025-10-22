#include <iostream>

enum class seasons {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main() {

    setlocale(LC_ALL, "Russian");
    int season_number;
    seasons s;

    while (true) {

        std::cout << "Введите номер месяца: ";
        std::cin >> season_number;
        if (season_number == 0) { break; }
        s = static_cast<seasons>(season_number);

        switch (s) {
            case seasons::January: std::cout << "January" << std::endl; break;
            case seasons::February: std::cout << "February" << std::endl; break;
            case seasons::March: std::cout << "March" << std::endl; break;
            case seasons::April: std::cout << "April" << std::endl; break;
            case seasons::May: std::cout << "May" << std::endl; break;
            case seasons::June: std::cout << "June" << std::endl; break;
            case seasons::July: std::cout << "July" << std::endl; break;
            case seasons::August: std::cout << "August" << std::endl; break;
            case seasons::September: std::cout << "September" << std::endl; break;
            case seasons::October: std::cout << "October" << std::endl; break;
            case seasons::November: std::cout << "November" << std::endl; break;
            case seasons::December: std::cout << "December" << std::endl; break;
            default: std::cout << "Неправильный номер!" << std::endl; break;
        }
    }

    std::cout << "До свидания" << std::endl;
}