#ifndef CS2_STACK_HPP_
#define CS2_STACK_HPP_
////////////////////////////////////////////////////////////////////////////
//
// File: stack.hpp
//
// Programmer: Gabriel Mingle
// Date:       Fall 2022
//

#include <new>
#include "../string/string.hpp"

template <typename T>
class Node
{
public:
	Node() : next(0){};
	Node(const T &x) : data(x), next(0){};
	T data;		   // The data (Element)
	Node<T> *next; // Pointer to a node
private:
};

template <typename T>
class stack
{
public:
	stack() { tos = new Node<T>(); };
	stack(const stack<T> &a)
	{
		tos = new Node<T>();
		stack<T> upsideDown;
		Node<T> *tempTos = a.tos;
		while (tempTos->next != nullptr)
		{
			upsideDown.push(tempTos->data);
			tempTos = tempTos->next;
		}
		// invert again
		tempTos = upsideDown.tos;
		while (tempTos->next != 0)
		{
			push(tempTos->data);
			tempTos = tempTos->next;
		}

	}; // Needs to duplicate not point to
	~stack() { delete tos; };
	void swap(stack<T> &a)
	{
		Node<T> temp(tos->data);
		temp.data = tos->data;
		temp.next = tos->next;
		tos = a.tos;
		a.tos = &temp;
	};
	stack<T> &operator=(stack<T> stackA)
	{
		stack<T> *temp = new stack<T>(stackA);
		tos = temp->tos;
		return *this;
	};
	bool empty() const { return ((tos->next == 0) && tos->data == T()); };
	bool full() const { return !(empty()); };
	T top() const { return tos->data; };
	T pop()
	{
		Node<T> *temp;
		temp = tos;
		tos = tos->next;
		return temp->data;
	};
	void push(const T &a)
	{
		Node<T> *temp = new Node<T>(a);
		temp->next = tos;
		tos = temp;
	};

private:
	Node<T> *tos;
};
#endif
