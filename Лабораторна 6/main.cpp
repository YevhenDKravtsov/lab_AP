
#include <iostream>
using namespace std;

const int N = 50;
const int M = N + N / 2;

void task1();
void task2();

// Введення масиву
void input_array(double in_arr[M], int &in_n)
{
    do {
        cout << "Number of elements (2-50): ";
        cin >> in_n;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            in_n = 0;
        }

        if (in_n < 2 || in_n > N) {
            cout << "Error!" << endl;
        }

    } while (in_n < 2 || in_n > N);

    for (int i = 0; i < in_n; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> in_arr[i];

        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Error!" << endl;
            cout << "Element " << i + 1 << ": ";
            cin >> in_arr[i];
        }
    }
}

// Виведення масиву
void output_array(const double out_arr[M], int out_n)
{
    cout << "Array elements: " << endl;

    if (out_n == 0) {
        cout << "(empty)" << endl;
    }

    for (int i = 0; i < out_n; i++) {
        cout << out_arr[i] << " ";
    }

    cout << endl;
}

// Введення чисел K і L для Array20
void input_KL(int &K, int &L, int n)
{
    do {
        cout << "Enter K: ";
        cin >> K;

        cout << "Enter L: ";
        cin >> L;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');

            K = 0;
            L = 0;
        }

        if (K < 1 || K > L || L > n) {
            cout << "Error! 1 <= K <= L <= n" << endl;
        }

    } while (K < 1 || K > L || L > n);
}

// Array20
// Обчислення суми елементів від K до L
double sum_elements(const double arr[M],
                    int K, int L)
{
    double sum = 0;

    for (int i = K - 1; i < L; i++) {
        sum += arr[i];
    }

    return sum;
}

// Завдання 1
void task1()
{
    double arr[M];
    double sum;
    int n, K, L;

    cout << endl << "Array20" << endl;

    input_array(arr, n);
    input_KL(K, L, n);
    output_array(arr, n);

    sum = sum_elements(arr, K, L);

    cout << "Sum of elements: " << sum << endl;
}

// Array106
// Дублювання елементів з парними номерами
void duplicate_even(double arr[M], int &n)
{
    // Перевірка розміру масиву
    if (n < 2 || n > N) {
        return;
    }

    int last = 2 * (n / 2) - 1;

    for (int i = last; i >= 1; i -= 2) {

        // Зсув елементів праворуч
        for (int j = n; j > i && j > 0 && j < M; j--) {
            arr[j] = arr[j - 1];
        }

        // Збільшення кількості елементів
        n++;
    }
}

// Завдання 2
void task2()
{
    double arr[M];
    int n;

    cout << endl << "Array106" << endl;

    input_array(arr, n);

    cout << "Original array:" << endl;
    output_array(arr, n);

    duplicate_even(arr, n);

    cout << "Modified array:" << endl;
    output_array(arr, n);

    cout << "Number of elements: " << n << endl;
}

// Головна функція програми
int main()
{
    int menu;

    do {
        cout << endl;
        cout << "===== LABORATORY WORK 6 =====" << endl;
        cout << "1 - Task 1 (Array20)" << endl;
        cout << "2 - Task 2 (Array106)" << endl;
        cout << "0 - Exit" << endl;
        cout << "Choice: ";

        cin >> menu;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            menu = -1;
        }

        switch (menu) {
        case 1: task1(); break;
        case 2: task2(); break;
        case 0: cout << "Exit!" << endl; break;
        default: cout << "Wrong choice!" << endl; break;
        }

    } while (menu != 0);

    return 0;
}
