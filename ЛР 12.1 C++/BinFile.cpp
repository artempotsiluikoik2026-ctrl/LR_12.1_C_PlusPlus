//BinFile.cpp

#include <iostream>
#include <fstream>
#include <string>
#include "BinFile.h"

using namespace std;

void CreateBIN(char* fname) // створення файлу символів з введених рядків
{
    ofstream fout(fname, ios::binary);   // відкрили файл для запису

    char ch;                  // відповідь користувача – чи продовжувати введення
    string s;                 // введений користувачем рядок
    do
    {
        cin.get();            // очищуємо буфер клавіатури – щоб не було символу
        cin.sync();           // "кінець рядка", який залишився після вводу числа
        cout << "enter line: "; getline(cin, s);     // ввели рядок
        for (unsigned i = 0; i < s.length(); i++)    // скануємо введений рядок
            fout.write((char*)&s[i], sizeof(s[i]));  // записали символ у файл
        cout << "continue? (y/n): "; cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    cout << endl;
}

void PrintBIN(char* fname)     // виведення файлу на екран
{
    ifstream fin(fname, ios::binary);        // відкрили файл для зчитування
    char c;                                  // прочитаний символ
    while (fin.read((char*)&c, sizeof(c)))   // поки можна прочитати символ
    {
        cout << c << endl;                   // виводимо його на екран
    }
    cout << endl;
}

void ProcessBIN1(char* fname, char* gname)   // переписати із файлу f у файл g
{                                            // символи, після яких іде цифра
    ifstream f(fname, ios::binary);          // відкрили файл для зчитування
    ofstream g(gname, ios::binary);          // відкрили файл для запису

    char c;                                  // поточний символ
    char next;                               // символ, який іде після поточного

    if (f.read((char*)&c, sizeof(c)))                 // прочитали перший символ
    {
        while (f.read((char*)&next, sizeof(next)))    // поки можна прочитати наступний
        {
            if (next >= '0' && next <= '9')           // якщо наступний – цифра
                g.write((char*)&c, sizeof(c));        // записуємо поточний у файл g
            c = next;                                 // наступний стає поточним
        }
    }
}