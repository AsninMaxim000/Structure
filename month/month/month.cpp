#include <iostream>

enum Month {
    jan = 1,
    feb,
    march,
    apr,
    may,
    june,
    july,
    aug,
    sep,
    oct,
    nov,
    dec
};

int main() {
    int monthNumber;
    setlocale(LC_CTYPE, "rus");
    while (true) {
        std::cout << "??????? ????? ??????: ";
        std::cin >> monthNumber;

        if (monthNumber == 0) {
            std::cout << "?? ????????\n";
            break;
        }

        switch (static_cast<Month>(monthNumber)) {
        case jan: std::cout << "??????\n"; 
            break;
        case feb: std::cout << "???????\n"; 
            break;
        case march: std::cout << "????\n"; 
            break;
        case apr: std::cout << "??????\n"; 
            break;
        case may: std::cout << "???\n"; 
            break;
        case june: std::cout << "????\n"; 
            break;
        case july: std::cout << "????\n"; 
            break;
        case aug: std::cout << "??????\n"; 
            break;
        case sep: std::cout << "????????\n"; 
            break;
        case oct: std::cout << "???????\n"; 
            break;
        case nov: std::cout << "??????\n"; 
            break;
        case dec: std::cout << "???????\n"; 
            break;
        default:
            std::cout << "???????????? ?????!\n";
            break;
        }
    }

    return 0;
}
