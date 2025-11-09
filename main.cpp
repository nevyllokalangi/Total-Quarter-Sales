#include <iostream>
#include <iomanip>
#include "DivSales.h"
using std::cout;
using std::cin;
using std::setw;
using std::endl;

int main() {
    const int divisions = 3;
    DivSales divsales[divisions];
    for (int i = 0; i < divisions; ++i) {
        cout << "\033[1;32mSales of Division " << (i + 1) << "\033[0m" << endl;
        cin >> divsales[i];
    }
    cout << endl << "¨X¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨[" << endl;
    cout << "¨U\033[1;33mDiv No.  Quarter 1      Quarter 2      Quarter 3      Quarter 4\033[0m       ¨U" << endl;
    cout << "¨U¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨U" << endl;
    for (int j = 0; j < divisions; ++j) {
        cout << "¨U\033[1;37m   " << (j + 1) << "     " <<  divsales[j] << " \033[0m¨U" << endl;
    }
    cout << "¨U¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨U" << endl;
    cout << "¨U\033[1;34mTotal Sales: " << setw(15) << DivSales::getTotalSales() << "                                          \033[0m¨U" << endl;
    cout << "¨^¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨T¨a" << endl;
    return 0;
}