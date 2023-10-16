#include <iostream>
#include <windows.h>
#include <string>
#include "Queue.h"

using namespace std;

int InputElement() {
	int data;
	cout << "Введіть елемент: "; cin >> data;
	return data;
}


int main()
{
	SetConsoleOutputCP(1251);
	Queue<int> queue;

	for (int i = 0; i < 6; i++)
		queue.Enqueue(i);
	

	int answ;
	string result;
	do {
		system("cls");

		/*Вивід черги*/
		queue.Print();
		cout << "\n";

		if (result != "") { cout << "Результат: " << result; result = ""; }

		cout << "\n";
		cout << "\n******************************";
		cout << "\n#1 -> Додати";
		cout << "\n#2 -> Видалити";
		cout << "\n#3 -> Розвернути";
		cout << "\n#4 -> Поміняти перший з останнім";
		cout << "\n#5 -> Чи належить елемент?";
		cout << "\n#6 -> Очистити";
		cout << "\n******************************";
		cout << "\n\n#0 -> Вихід";

		cout << "\n\nВибір: "; cin >> answ;

		cout << "\n";
		switch (answ) {
		case 1:	//		Додати
			queue.Enqueue(InputElement());
			break;
		case 2:	//		Видалити
			try { result = "Видалення елемента " + to_string(queue.Dequeue()); }
			catch (const exception& ex) { result = ex.what(); }
			break;
		case 3:	//		Розвернути
			queue.Reverse();
			break;
		case 4:	//		Заміна першого з останнім
			queue.ChangeFirstAndLast();
			break;
		case 5:	//		Чи належить елемент?
			result = queue.Contain(InputElement()) ? "Належить" : "Не належить";
			break;
		case 6:	//		Очисти
			queue.Clear();
			break;
		}


	} while (answ != 0);

}