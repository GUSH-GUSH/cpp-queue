#pragma once

#include <iostream>

using namespace std;

template <typename T>
class Queue {
private:
	struct queueItem {
		T data;
		queueItem* nextItem;

		queueItem(T data, queueItem* nextItem = NULL)
		{
			this->data = data;
			this->nextItem = nextItem;
		}
	};

	queueItem* head = NULL, *tail = NULL;
	unsigned length = 0;
public:


	~Queue() { Clear(); }

	unsigned GetLength() { return length; }


	void Enqueue(const T data);		//Додавання в кінець

	T Dequeue();					//Видалення із початку

	void Clear();					//Очистка



	void ChangeFirstAndLast();		//Заміна першого й останнього

	void Reverse();					//Розворот черги



	bool Contain(const T data);		//Чи є в черзі елемент


	void Print();

};

#include "Queue.inl"
