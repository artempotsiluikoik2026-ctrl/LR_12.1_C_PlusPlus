#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <string>
#include "../ЛР 12.1 C++/BinFile.h"
#include "../ЛР 12.1 C++/BinFile.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:

		TEST_METHOD(TestProcessBIN1)
		{
			char fname[] = "f.bin";
			char gname[] = "g.bin";

			// 1. створюємо вхідний файл
			ofstream fout(fname, ios::binary);
			fout.write("abc1d23", 7);
			fout.close();

			// 2. викликаємо функцію
			ProcessBIN1(fname, gname);

			// 3. читаємо результат
			ifstream fin(gname, ios::binary);
			string s;
			getline(fin, s);
			fin.close();

			// 4. перевіряємо
			Assert::AreEqual(string("cd2"), s);
		}
	};
}