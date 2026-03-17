#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    
    // Задание а)
    cout << "Задание а)" << endl;
    double sum = 0;
    for (int n = 1; n <= 25; n++) {
        double a = pow(-1, n + 1) / n;
        double b = pow(-1, n) / (n * (n + 2));
        sum = sum + a + b;
    }
    cout << "Сумма = " << sum << " (должно быть 0.4620)" << endl;
    cout << endl;
    
    // Задание b)
    cout << "Задание b)" << endl;
    double max = -1000000;
    int nomer = 0;
    
    for (int i = 1; i <= 25; i++) {
        double u = 5 * i * sin(0.2 * i);
        cout << "u[" << i << "] = " << u << endl;
        
        if (u > max) {
            max = u;
            nomer = i;
        }
    }
    
    cout << "Максимальный элемент = " << max << endl;
    cout << "Его номер = " << nomer << endl;
    cout << "(по условию: 45.464871 и 10)" << endl;
    cout << endl;
    
    // Задание c)
    cout << "Задание c)" << endl;
    double x = 2;
    double s = 0;
    double chlen = 1;  // x^i / i!
    int i = 1;

    while (i <= 30) {
        chlen = chlen * x / i;
        s = s + chlen / i;
        i++;
    }

    cout << "Сумма ряда = " << s << " (должно быть 3.6839)" << endl;
    cout << endl;
    // Задание d)
    cout << "Задание d)" << endl;
    double A_prev = 1; 
    double A_curr = 10;
    double A_next;
    int n = 2;

    cout << "A1 = " << A_prev << endl;
    cout << "A2 = " << A_curr << endl;

    do {
        A_next = (A_curr + A_prev) / 2;
        A_prev = A_curr;
        A_curr = A_next;
        n++;

        cout << "A" << n << " = " << A_curr << endl;

    } while (abs(A_curr - 7) >= 1e-4);

    cout << "\nНаименьший номер n = " << n << endl;
    cout << "A_n = " << A_curr << endl;
    return 0;
}
