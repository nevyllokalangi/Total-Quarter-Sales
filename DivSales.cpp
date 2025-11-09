#include <iostream>
#include <iomanip>
#include "DivSales.h"
using std::cout;
using std::cin;
using std::left;
using std::setw;
using std::endl;
double DivSales::totalSales = 0;
DivSales::DivSales() {
    quarters = new double[size];
    for (int i = 0; i < size; i++) {
        quarters[i] = 0;
    }
}
DivSales::~DivSales() {
    delete[] quarters;
}
ostream& operator<<(ostream& os, DivSales& obj) {
    for (int i = 0; i < 4; ++i) {
        os << "\033[1;37m" << setw(15) << left << obj.quarters[i] << "\033[0m";
    }
    return os;
}
istream& operator>>(istream& is, DivSales& obj) {
    double salesInput, totalInput = 0.0;
    for (int i = 0; i < obj.size; ++i) {
        do {
            cout << "\033[1;34mPlease enter the first quarter : \033[0m";
            is >> salesInput;
            if (salesInput < 0) {
                cout << "\033[1;32mInvalid Value! Please enter the possitive number\033[0m" << endl;
            }
            else {
                obj.quarters[i] = salesInput;
                totalInput += salesInput;
            }
        } while (salesInput < 0);
    }
    obj.totalSales += totalInput;

    return is;
}
double DivSales::operator[](int &index) {
    if (index < 0 || index >= this->size) {
        cout << "Index out of range" << endl;
        exit(0);
    }
    return quarters[index];
}
double DivSales::getTotalSales() {
    return totalSales;
}