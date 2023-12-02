#ifndef __QUEUE_H__
#define __QUEUE_H__

#include "dlist.hpp"

template <class T>

class queue {
public:
	queue();
	~queue();
	bool empty();
	std::size_t size();
	dnode<T> front();
	dnode<T> back();
	void push(const T& val);
	void pop();
	void swap(queue& x);
	//	void sort();

private:
	dlist<T>* list;
};
#endif
