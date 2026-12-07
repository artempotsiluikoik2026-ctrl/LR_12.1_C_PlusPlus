//ЛР 12.1 C++

#include <iostream>
#include "BinFile.h"

using namespace std;

int main()
{
    // binary files
    char fname[100];                    // ім'я першого файлу
    cout << "enter file name 1: "; cin >> fname;

    CreateBIN(fname);                   // ввели рядки файлу з клавіатури
    PrintBIN(fname);                    // вивели вміст першого файлу на екран

    char gname[100];                    // ім'я другого файлу
    cout << "enter file name 2: "; cin >> gname;

    ProcessBIN1(fname, gname);          // переписали потрібні символи у другий файл
    PrintBIN(gname);                    // вивели вміст другого файлу на екран

    return 0;
}