#include "dlist.hpp"

template <class T>
dlist<T>::dlist()
{
	head = tail = NULL;
	list_size = 0;
}

template<class T>
dlist<T>::~dlist()
{
	clear();
}

template<class T>
void dlist<T>::push_front(const T& val)
{
	dnode<T>* tmp = new dnode<T>;
	tmp->value = val;
	tmp->next = head;
	tmp->prev = NULL;
	if (empty()) {
		head = tail = tmp;
	}
	else {
		tmp->next->prev = tmp;
		head = tmp;
	}
	list_size++;
}

template<class T>
void dlist<T>::push_back(const T& val)
{
	dnode<T>* tmp = new dnode<T>;
	tmp->value = val;
	tmp->prev = tail;
	tmp->next = NULL;
	if (empty()) {
		head = tail = tmp;
	}
	else {
		tmp->prev->next = tmp;
		tail = tmp;
	}
	list_size++;
}

template<class T>
void dlist<T>::pop_front()
{
	if (!empty()) {
		dnode<T>* tmp = head->next;
		delete head;
		head = tmp;
		
		if (head == NULL)
			tail = NULL;
		else
			head->prev = NULL;

		list_size--;
	}
}

template<class T>
void dlist<T>::pop_back()
{
	if (!empty()) {
		dnode<T>* tmp = tail->prev;
		delete tail;
		tail = tmp;

		if (tail == NULL)
			head = NULL;
		else
			tail->next = NULL;

		list_size--;
	}
}

template<class T>
std::size_t dlist<T>::size() const
{
	return list_size;
}

template<class T>
bool dlist<T>::empty() const
{
	return head == NULL;
}

template<class T>
dnode<T>& dlist<T>::begin() const
{
	return head;
}

template<class T>
dnode<T>& dlist<T>::end() const
{
	return tail;
}

template<class T>
void dlist<T>::clear()
{
	while (!empty()) {
		pop_back();
	}
}
