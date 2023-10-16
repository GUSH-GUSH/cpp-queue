#pragma once

#include <iostream>;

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




template<typename T>	//Добавление в конец очереди
void Queue<T>::Enqueue(const T data) {
	queueItem* newItem = new queueItem(data);

	if (!head || !tail) head = tail = newItem;
	else {
		tail->nextItem = newItem;
		tail = tail->nextItem;
	}
	this->length++;
}

template<typename T>	//Извлечение из начала очереди
T Queue<T>::Dequeue() {
	if (!head) throw exception("Черга порожня");

	T data = head->data;

	queueItem* newHead = head->nextItem;
	delete head;

	head = newHead;
	this->length--;
	return data;
}

template<typename T>
void Queue<T>::Clear() {
	length = 0;
	tail = NULL;
	while (head) {
		queueItem* newHead = head->nextItem;
		delete head;
		head = newHead;
	}
}



template<typename T>
void Queue<T>::ChangeFirstAndLast() {
	if (!head || !head->nextItem) return;

	queueItem* prevLastItem = head;
	queueItem* lastItem = head->nextItem;

	for (; lastItem->nextItem; prevLastItem = lastItem, lastItem = lastItem->nextItem);

	if (prevLastItem == head)
		lastItem->nextItem = head;
	else {
		prevLastItem->nextItem = head;
		lastItem->nextItem = head->nextItem;
	}

	head->nextItem = NULL;
	tail = head;
	head = lastItem;
}



template<typename T>
void Queue<T>::Reverse() {
	if (!head || head == tail) return;

	unsigned length = this->length;

	T* arr = new T[length];

	for (unsigned i = 0; i < length; i++) {
		try { arr[i] = this->Dequeue(); }
		catch (const exception& ex) { cout << "Some Error!"; break; }
	}
	for (unsigned i = length; i != 0; ) this->Enqueue(arr[--i]);
	
	delete[] arr;
}



template<typename T>
bool Queue<T>::Contain(const T data) {
	if (!head) return false;

	for (queueItem* item = head; item; item = item->nextItem)
		if (item->data == data) return true;

	return false;
}

template<typename T>
void Queue<T>::Print() {
	if (!head) { cout << "Черга порожня\n"; return; }

	for (queueItem* i = head; i; i = i->nextItem)
		cout << i->data << "  ";
	cout << "\n";
	cout << "^\n";
	cout << "Початок\n";
}

