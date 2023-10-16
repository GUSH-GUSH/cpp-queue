#pragma once

#include <iostream>;

using namespace std;

template <typename T>
class Stack {
private:
	struct stackItem {
		T data;
		stackItem* nextItem;

		stackItem(T data, stackItem* nextItem = NULL)
		{
			this->data = data;
			this->nextItem = nextItem;
		}
	};

	stackItem* head = NULL;
	unsigned length = 0;
public:


	~Stack() { Clear(); }

	unsigned GetLength() { return length; }


	void Push(const T data);

	T Pop();



	void ChangeFirstAndLast();

	void Reverse();

	void Clear();


	bool Contain(const T data);


	void Print();

};




template<typename T>
void Stack<T>::Push(const T data) {
	stackItem* newItem = new stackItem(data);

	if (!head) head = newItem;
	else {
		newItem->nextItem = head;
		head = newItem;
	}
	this->length++;
}

template<typename T>
T Stack<T>::Pop() {
	if (!head) throw exception("Стек порожній");

	T data = head->data;

	stackItem* newHead = head->nextItem;
	delete head;

	head = newHead;
	this->length--;
	return data;
}

template<typename T>
void Stack<T>::ChangeFirstAndLast() {
	if (!head || !head->nextItem) return;

	stackItem* prevLastItem = head;
	stackItem* lastItem = head->nextItem;

	for (; lastItem->nextItem; prevLastItem = lastItem, lastItem = lastItem->nextItem);

	if (prevLastItem == head)
		lastItem->nextItem = head;
	else {
		prevLastItem->nextItem = head;
		lastItem->nextItem = head->nextItem;
	}

	head->nextItem = NULL;
	head = lastItem;
}

template<typename T>
void Stack<T>::Reverse() {
	if (!head || !head->nextItem) return;

	Stack<T>* newStack = new Stack<T>;

	while (true) {
		try { newStack->Push(this->Pop()); }
		catch (const exception& ex) { break; }
	}

	this->length = newStack->length;
	this->head = newStack->head;
	//*this = *newStack;

	newStack->head = NULL;
	delete newStack;
}

template<typename T>
void Stack<T>::Clear() {
	length = 0;
	while (head) {
		stackItem* newHead = head->nextItem;
		delete head;
		head = newHead;
	}
}

template<typename T>
bool Stack<T>::Contain(const T data) {
	if (!head) return false;

	for (stackItem* item = head; item; item = item->nextItem)
		if (item->data == data) return true;

	return false;
}

template<typename T>
void Stack<T>::Print() {
	if (!head) { cout << "Стек порожній\n"; return; }

	for (stackItem* i = head; i; i = i->nextItem)
		cout << i->data << "  ";
	cout << "\n";
	cout << "^\n";
	cout << "Вершина\n";
}
