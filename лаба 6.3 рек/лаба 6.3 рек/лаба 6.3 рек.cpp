
// Лабораторна робота № 6.3
// Пошук елементів одновимірного масиву рекурсивним способом
// Варіант: 9

#include <iostream>
#include <vector>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;


vector<int> generate_vector(int size, int min, int max, int index = 0, vector<int> result = {})
{
    if (index == 0)
        result.resize(size);

    if (index == size)
        return result;

    result[index] = min + rand() % (max - min + 1);
    return generate_vector(size, min, max, index + 1, result);
}


template <typename T>
vector<T> generate_vector(int size, int min, int max, int index = 0, vector<T> result = {})
{
    if (index == 0)
        result.resize(size);

    if (index == size)
        return result;

    result[index] = static_cast<T>(min + rand() % (max - min + 1)) + static_cast<T>(rand()) / RAND_MAX;
    return generate_vector<T>(size, min, max, index + 1, result);
}

int sum_correct_numbers(const vector<int>& a, int size, int i = 0)
{
    if (i >= size)
        return 0;
    int current = (a[i] % 2 != 0) ? a[i] : 0;
    return current + sum_correct_numbers(a, size, i + 1);
}

template <typename T>
T sum_correct_numbers(T* a, int size, int i = 0)
{
    if (i >= size)
        return 0;
    T current = (static_cast<int>(a[i]) % 2 != 0) ? a[i] : 0;
    return current + sum_correct_numbers<T>(a, size, i + 1);
}

void output_mass(const vector<int>& a, int size, int i = 0)
{
    if (i >= size)
    {
        cout << endl;
        return;
    }
    cout << setw(8) << a[i] << ", ";
    output_mass(a, size, i + 1);
}

template <typename T>
void output_mass(T* a, int size, int i = 0)
{
    if (i >= size)
    {
        cout << endl;
        return;
    }
    cout << setw(8) << a[i] << ", ";
    output_mass<T>(a, size, i + 1);
}


int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    int n;

    cout << "n: ";
    cin >> n;
    cout << endl;

    vector<int> a = generate_vector<int>(n, min, max);
    output_mass(a, n);
    int sum1 = sum_correct_numbers(a, n);
    cout << "\nsum: " << sum1 << endl << endl;

    vector<int> c = generate_vector<int>(n, min, max);
    output_mass(c.data(), n);
    int sum2 = sum_correct_numbers<int>(c.data(), n);
    cout << "\nsum: " << sum2 << endl << endl;

    vector<double> b = generate_vector<double>(n, min, max);
    output_mass(b.data(), n);
    double sum3 = sum_correct_numbers<double>(b.data(), n);
    cout << "\nsum: " << sum3 << endl;

    return 0;
}