#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14;   // за умовою Proc41/Proc22

// ===== декларації (до main, з коментарями) =====
bool inReal(double& v, double lo, double hi); // введення дійсного в діапазоні
double TriangleP(double a, double h);         // Proc30: периметр за основою і висотою
double DegToRad(double D);                    // Proc41: градуси -> радіани
void CylinderVH(double r, double h, double& V, double& S); // Proc22: об'єм і площа
bool in_N(int& N);                            // Integer22: введення з перевіркою
int secFromHour(int N);                       // Integer22: підрахунок
void out_res(int r);                          // Integer22: виведення
void task_proc30();                           // задача Proc30 цілком
void task_proc41();                           // задача Proc41 цілком
void task_proc22();                           // задача Proc22 цілком
void task_int22();                            // задача Integer22 цілком

int main() {
    int menu = 0;
    do {
        cout << "\n1 - Proc30\n2 - Proc41\n3 - Proc22\n4 - Integer22\n-1 - exit\n> ";
        if (!(cin >> menu)) { cin.clear(); cin.ignore(10000, '\n'); menu = 0; continue; }
        switch (menu) {
        case 1: task_proc30(); break;
        case 2: task_proc41(); break;
        case 3: task_proc22(); break;
        case 4: task_int22(); break;
        case -1: cout << "Exit..." << endl; break;
        default: cout << "Wrong task!" << endl;
        }
    } while (menu != -1);
    return 0;
}

// ===== визначення (після main) =====
bool inReal(double& v, double lo, double hi) {
    cin >> v;
    if (cin.fail()) { cin.clear(); cin.ignore(10000, '\n'); return false; }
    return (v >= lo && v <= hi);
}

double TriangleP(double a, double h) {
    double b = sqrt((a / 2) * (a / 2) + h * h);  // бічна сторона за Піфагором
    return a + 2 * b;
}

double DegToRad(double D) { return D * PI / 180.0; }

void CylinderVH(double r, double h, double& V, double& S) {
    V = PI * r * r * h;          // вихідні параметри - за посиланням
    S = 2 * PI * r * (r + h);
}

void task_proc30() {
    cout << "Proc30: периметри трьох трикутникiв" << endl;
    double a, h;
    for (int i = 1; i <= 3; i++) {        // циклів у тілі функції немає, тільки у виклику
        cout << "a, h = ";
        if (!(cin >> a >> h) || a <= 0 || h <= 0 || a > 100 || h > 100) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "Некоректнi данi!" << endl; continue;
        }
        cout << "P = " << TriangleP(a, h) << endl;   // виклик функції
    }
}

void task_proc41() {
    cout << "Proc41: п'ять кутiв у радiанах" << endl;
    double d;
    for (int i = 1; i <= 5; i++) {
        cout << "D (0<=D<360) = ";
        if (!inReal(d, 0, 359.999)) { cout << "Некоректний кут!" << endl; continue; }
        cout << "R = " << DegToRad(d) << endl;
    }
}

void task_proc22() {
    cout << "Proc22: об'єм i площа трьох цилiндрiв" << endl;
    double r, h, V, S;
    for (int i = 1; i <= 3; i++) {
        cout << "r, h = ";
        if (!(cin >> r >> h) || r <= 0 || h <= 0 || r > 100 || h > 100) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "Некоректнi данi!" << endl; continue;
        }
        CylinderVH(r, h, V, S);            // процедура з вихідними параметрами
        cout << "V = " << V << ", S = " << S << endl;
    }
}

bool in_N(int& N) {
    cout << "N (секунд, 0..86399) = ";
    cin >> N;
    if (cin.fail()) { cin.clear(); cin.ignore(10000, '\n'); return false; }
    return (N >= 0 && N <= 86399);
}

int secFromHour(int N) { return N % 3600; }   // остача від години

void out_res(int r) { cout << "Секунд вiд початку години: " << r << endl; }

void task_int22() {
    cout << "Integer22." << endl;
    int N;
    if (!in_N(N)) { cout << "Некоректнi данi! Розрахунок не виконується." << endl; return; }
    out_res(secFromHour(N));
}