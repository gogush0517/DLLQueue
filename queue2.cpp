#include "queue2.hpp"

template<class T>
queue<T>::queue()
{
	list = new dlist<T>;
}

template<class T>
queue<T>::~queue()
{
	delete list;
}

template <class T> bool queue<T>::empty() { return this->list->empty(); }

template <class T> std::size_t queue<T>::size() { return this->list->size(); }

template <class T> dnode<T> queue<T>::front() { return *(this->list->begin()); }

template <class T> dnode<T> queue<T>::back() { return *(this->list->end()); }

template <class T> void queue<T>::push(const T& val) { this->list->push_back(val); }

template <class T> void queue<T>::pop() { this->list->pop_front(); }

template <class T> void queue<T>::swap(queue& x) {
	queue<T>* newQueue = new queue<T>;
	newQueue->list->begin() = front();
	newQueue->list->end() = back();
	this->list->begin() = x.front();
	this->list->end() = x.back();
	x.list->begin() = newQueue->front();
	x.list->end() = newQueue->back();
}
