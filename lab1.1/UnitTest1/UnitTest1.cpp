#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.1/Time.h"
#include "../lab1.1/main.cpp" 
#include "../lab1.1/Time.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		// 1. Тестування успішної ініціалізації правильними даними
		TEST_METHOD(TestInitValidValues)
		{
			Time t;
			bool result = t.Init(2, 30);

			Assert::IsTrue(result, L"Init має повернути true для коректних значень");
			Assert::AreEqual(2, t.getFirst(), L"Години мають дорівнювати 2");
			Assert::AreEqual(30, t.getSecond(), L"Хвилини мають дорівнювати 30");
		}

		// 2. Тестування захисту від неправильних даних
		TEST_METHOD(TestInitInvalidValues)
		{
			Time t;

			// Перевірка від'ємних годин
			bool result1 = t.Init(-5, 30);
			Assert::IsFalse(result1, L"Init має повернути false для від'ємних годин");

			// Перевірка неправильних хвилин (> 59)
			bool result2 = t.Init(2, 65);
			Assert::IsFalse(result2, L"Init має повернути false для хвилин >= 60");

			// Перевірка від'ємних хвилин
			bool result3 = t.Init(2, -10);
			Assert::IsFalse(result3, L"Init має повернути false для від'ємних хвилин");
		}

		// 3. Тестування математичної логіки методу minutes()
		TEST_METHOD(TestMinutesCalculation)
		{
			Time t;
			t.Init(2, 45); // 2 години * 60 + 45 хвилин = 165

			int expectedMinutes = 165;
			Assert::AreEqual(expectedMinutes, t.minutes(), L"Метод minutes() рахує неправильно");
		}

		// 4. Тестування зовнішньої функції makeTime
		TEST_METHOD(TestMakeTimeFunction)
		{
			// Створюємо об'єкт через зовнішню функцію
			Time t = makeTime(5, 15);

			Assert::AreEqual(5, t.getFirst(), L"makeTime: Години встановлено неправильно");
			Assert::AreEqual(15, t.getSecond(), L"makeTime: Хвилини встановлено неправильно");
		}
	};
}