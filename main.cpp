//	Командный	проект.	Группа	ПИ-61.
//	Команда:	Степанов	(в.	4, техлид),	 Роголев	(в.	21),	Мехонцев	(в.	18).
#include	<iostream>
#include	"stepanov.h"

using	namespace	std;
int	main() {
	setlocale(LC_ALL, "RUS.UTF8");
	int	choice;
	double a, h, c, b;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";

		//	===	БЛОК	МЕНЮ:	каждый	участник	добавляет	свои	пункты	===
		cout << "6. Периметр треугольника \n";
		cout << "7. Площадь треугольника \n";
		cout << "0.	Выход\n";
		cout << "Выберите	пункт:	";
		cin >> choice;
		switch (choice) {	
		case 6:
			cout << "Введите сторону a и высоту h: ";
			cin >> a >> h;
			cout << "Площадь = " << triangleArea(a, h) << " сантиметров" << "\n";
			break;
		case 7:
			cout << "Введите стороны a,b,c : ";
			cin >> a >> b >> c;
			cout << "Перимитр = " << triatrianglePerimeterngleArea(a, b, c) << " сантиметров" << "\n";
			break;

		case 0:
			cout << "Работа	завершена.\n";
			break;
		default:
			cout << "Такого	пункта	нет.\n";
		}
		//	===	КОНЕЦ	БЛОКА	МЕНЮ	===
	} while (choice != 0);
	return	0;
}