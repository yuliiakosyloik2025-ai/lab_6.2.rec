#include <iostream>
#include <iomanip>
#include <cstdlib> // для rand(), srand()
#include <ctime>   // для time()

using namespace std;

// Функція створення масиву
void create(int* arr, int SIZE, int MIN, int MAX)
{
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
    }
}

// Функція виведення масиву
void print(int* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << setw(5) << arr[i];
    }
    cout << endl;
}

// Функція для обчислення суми індексів непарних елементів
int sumOddIndices(int* arr, int SIZE)
{
    int sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 != 0) // якщо елемент непарний
        {
            sum += i;
        }
    }
    return sum;
}

int main()
{
    srand(static_cast<unsigned>(time(0))); // ініціалізація генератора випадкових чисел

    int SIZE, MIN, MAX;

    cout << "Введіть розмір масиву (SIZE): ";
    cin >> SIZE;

    cout << "Введіть мінімальне значення елементів (MIN): ";
    cin >> MIN;

    cout << "Введіть максимальне значення елементів (MAX): ";
    cin >> MAX;

    int* arr = new int[SIZE];

    // Створення і виведення масиву
    create(arr, SIZE, MIN, MAX);
    cout << "\nМасив:\n";
    print(arr, SIZE);

    // Обчислення суми індексів непарних елементів
    int result = sumOddIndices(arr, SIZE);
    cout << "\nСума індексів непарних елементів: " << result << endl;

    delete[] arr;
    return 0;
}
