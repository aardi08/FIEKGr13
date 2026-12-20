
#include <iostream>
#include <cmath>
using namespace std;

double shuma(double a, double b) {
    return a + b;
}

double zbritja(double a, double b) {
    return a - b;
}

double shumezimi(double a, double b) {
    return a * b;
}

int mbetja(int a, int b) {
    return a % b;
}

double fuqia(double a, double b) {
    return pow(a, b);
}

double mesatarja(double a, double b) {
    return (a + b) / 2;
}

int main() {
    double num1, num2;

    cout << "Detyra me GitHub" << endl;

    cout << "Jepni numrin e pare: ";
    cin >> num1;

    cout << "Jepni numrin e dyte: ";
    cin >> num2;

    cout << "Shuma eshte: " << shuma(num1, num2) << endl;
    cout << "Zbritja eshte: " << zbritja(num1, num2) << endl;
    cout << "Shumezimi eshte: " << shumezimi(num1, num2) << endl;
    if (num2 != 0) {
        cout << "Pjestimi eshte: " << num1 / num2 << endl;
    } else {
        cout << "Pjestimi me zero nuk lejohet!" << endl;
    }

    cout << "Fuqia eshte: " << fuqia(num1, num2) << endl;

    if ((int)num != 0) {
        cout << "Mbetja eshte: " << mbetja((int)num1, (int)num2) << endl;
    } else {
        cout << "Mbetja me zero nuk lejohet!" << endl;
    }

    cout << "Mesatarja eshte: " << mesatarja(num1, num2) << endl;

    return 0;
}
