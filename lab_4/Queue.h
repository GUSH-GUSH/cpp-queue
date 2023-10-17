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


	void Enqueue(const T data);		//Добавление в конец очереди

	T Dequeue();					//Извлечение из начала очереди

	void Clear();



	void ChangeFirstAndLast();

	void Reverse();



	bool Contain(const T data);


	void Print();

};

#include "Queue.inl"
