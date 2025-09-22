#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    Fraction() {
        numerator = 0;
        denominator = 1;
    }

    Fraction(int num, int denom) {
        numerator = num;
        denominator = denom;
    }

    void Init(int num, int denom) {
        numerator = num;
        denominator = denom;
    }

    void Print() {
        cout << numerator << "/" << denominator << endl;
    }

    void SetNumerator(int num) {
        numerator = num;
    }

    int GetNumerator() {
        return numerator;
    }

    void SetDenominator(int denom) {
        denominator = denom;
    }

    int GetDenominator() {
        return denominator;
    }
};

int main() {
    Fraction f1;
    f1.Print();

    Fraction f2(3, 4);
    f2.Print();

    f2.SetNumerator(5);
    f2.Print();

    cout << "denominator " << f2.GetDenominator() << endl;
}