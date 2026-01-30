#include <iostream>
using namespace std;

double fractionValue(int num, int den)
{
    return (double)num / den;
}

int main()
{
    int n1, d1, n2, d2, n3, d3;

    cout << "Enter first fraction (numerator denominator): ";
    cin >> n1 >> d1;

    cout << "Enter second fraction (numerator denominator): ";
    cin >> n2 >> d2;

    cout << "Enter third fraction (numerator denominator): ";
    cin >> n3 >> d3;

    double f1 = fractionValue(n1, d1);
    double f2 = fractionValue(n2, d2);
    double f3 = fractionValue(n3, d3);

    double largest = f1;

    if (f2 > largest)
        largest = f2;
    if (f3 > largest)
        largest = f3;

    cout << "Largest fraction value is: " << largest << endl;

    return 0;
}
