
//	Командный	проект.	Группа	ПИ-61.
//	Команда:	Степанов	(в.	4, техлид),	 Роголев	(в.	21),	Мехонцев	(в.	18).
#include	<iostream>
#include <locale.h>

//	===	БЛОК	ПОДКЛЮЧЕНИЙ:	каждый	участник	добавляет	свой	заголовочный	файл	===
#include "rogolev.h"
#include "stepanov.h"

//	#include	"" - для Мехонцева
//	===	КОНЕЦ	БЛОКА	ПОДКЛЮЧЕНИЙ	===

using	namespace	std;
int	main() {
	setlocale(LC_ALL, "RU.UTF-8");
	int	choice;
	double a, h, c, b;
	double v, s, t;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		//	===	БЛОК	МЕНЮ:	каждый	участник	добавляет	свои	пункты	===
		cout << "1. Расстояние\n";
		cout << "2. Скорость\n";
		cout << "3. Время\n";
		cout << "6. Площадь треугольника \n";
		cout << "7. Периметр треугольника \n";
		//	===	КОНЕЦ	БЛОКА	МЕНЮ	===
		cout << "0. Выход\n";
		cout << "Выберите пункт:	";
		cin >> choice;
		switch (choice) {
			//	===	БЛОК	ОБРАБОТКИ:	каждый	участник	добавляет	свои	case	===
		case 1:
			do {
				cout << "Расчет расстояния. Введите скорость и время через пробел (v >= 0, t >= 0): \n";
				cin >> v >> t;
			} while (v < 0 || t < 0);
			s = distance(v, t);
			cout << "Расстояние: " << s << "\n";
			break;
		case 2:
			do {
				cout << "Расчет скорость. Введите расстояние и время через пробел (s >= 0, t > 0): \n";
				cin >> s >> t;
			} while (s < 0 || t <= 0);
			v = speed(s, t);
			cout << "Скорость: " << v << "\n";
		case 3:
			do {
				cout << "Расчет времени. Введите расстояние и скорость через пробел (s >= 0, v > 0): \n";
				cin >> s >> v;
			} while (s < 0 || v <= 0);
			t = travelTime(s, v);
			cout << "Время: " << t << "\n";
		case 6:
			do {
				cout << "Введите сторону a и высоту h: \n";
				cin >> a >> h;
			} while (a < 0 || h < 0);
				cout << "Площадь = " << triangleArea(a, h) << " сантиметров" << "\n";
			break;
		case 7:
			do {
				cout << "Введите стороны a,b,c: \n";
				cin >> a >> b >> c;
			} while (a < 0 || b < 0 || c < 0);
			cout << "Перимeтр = " << triatrianglePerimeterngleArea(a, b, c) << " сантиметров" << "\n";
			break;
			//	===	КОНЕЦ	БЛОКА	ОБРАБОТКИ	===
		case	0:
			cout << "Работа	завершена.\n";
			break;
		default:
			cout << "Такого	пункта	нет.\n";
		}
		//	===	КОНЕЦ	БЛОКА	МЕНЮ	===
	} while (choice != 0);
	return	0;
}

