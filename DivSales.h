#ifndef DIVSALES_H
#define DIVSALES_H
using std::ostream;
using std::istream;

class DivSales {
private:
	static const int size = 4;
	double *quarters;
	static double totalSales;

public:
	DivSales();
	~DivSales();
	friend ostream& operator<< (ostream& os, DivSales&);
	friend istream& operator>> (istream& is, DivSales&);
	double operator[](int& index);
	static double getTotalSales();
};
#endif