#pragma once
#include <iostream> 
using namespace std;

typedef unsigned int uint;
typedef unsigned short ushort;
struct Date
{
    ushort day;
    ushort month;
    ushort year;
};

struct Student
{
    char* name;
    Date birthdayDate;
    uint id;
    float average;
};

struct Drob
{
    int chiselnik;
    int znamenik;
};
Drob makeDrob(Drob& d)
{
    cin >> d.chiselnik;
    cin >> d.znamenik;
    return d;
}
void showDrob(Drob& d)
{
    cout << d.chiselnik << "/" << d.znamenik << endl;
}


void randArr(int* arr, int size, int min = 0, int max = 100)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % (max - min) + min;
    }
}
template <class T>
void showArr(T* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << endl;
}
void userArr(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "[" << i << "]:";
        cin >> arr[i];
    }
}
void sumArr(int* arr, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    cout << sum;
}
void multArr(int* arr, int size)
{
    {
        int mult = 0;
        for (int i = 0; i < size; i++)
        {
            mult *= arr[i];
        }
        cout << mult;
    }
}
void bubbleSort(int* arr, int size, bool check = true)
{
    if (check)
    {
        for (int i = 0; i < size - 1; i++)
        {
            for (int j = 0; j < size - 1 - i; j++)
            {
                if (arr[j] > arr[j + 1])
                {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }
    else
    {
        for (int i = 0; i < size - 1; i++)
        {
            for (int j = 0; j < size - 1 - i; j++)
            {
                if (arr[j] < arr[j + 1])
                {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }
}
void DublicateArr(int* arr, int size, int* dublicateArr)
{
    for (int i = 0; i < size; i++)
    {
        dublicateArr[i] = arr[i];
    }
}
void maxIdArr(int* arr, int size)
{
    int max = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = i;
        }
    }
}
void gnomeSort(int* arr, int size, bool check = true)
{
    {
        if (check)
            for (int i = 0; i < size - 1;)
            {
                if (arr[i] <= arr[i + 1])
                {
                    i++;
                }
                else
                {
                    swap(arr[i], arr[i + 1]);
                    if (i > 0)
                    {
                        i--;
                    }
                }
            }
        else
        {
            for (int i = 0; i < size - 1;)
            {
                if (arr[i] >= arr[i + 1])
                {
                    i++;
                }
                else
                {
                    swap(arr[i], arr[i + 1]);
                    if (i > 0)
                    {
                        i--;
                    }
                }
            }
        }
    }
}
void selectSort(int* arr, int size, bool check = true)
{
    int max = 0;
    int id = 0;
    if (check)
    {
        for (int i = 0; i < size / 2; i++)
        {
            max = arr[i];
            id = i;
            for (int j = i; j < size - i; j++)
            {
                if (max < arr[j])
                {
                    max = arr[j];
                    id = j;
                }
            }
            swap(arr[size - i - 1], arr[id]);
        }
    }
    else
    {
        for (int i = 0; i < size; i++)
        {
            max = arr[i];
            id = i;
            for (int j = i; j < size - i; j++)
            {
                if (max < arr[j])
                {
                    max = arr[j];
                    id = j;
                }
            }
            swap(arr[size - i - 1], arr[id]);
        }
    }
}
void fillDoubleArr(int**& arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = rand() % 10;
        }
    }
}
void printDoubleArr(int**& arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
}
void clearDoubleArr(int**& arr, int rows)
{
    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
    arr = nullptr;
}