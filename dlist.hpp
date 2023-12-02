#ifndef __DLIST_H__
#define __DLIST_H__

#include <iostream>
using namespace std;

template <class T>
struct dnode
{
	T value;
	dnode<T>* next;
	dnode<T>* prev;
};

template <class T>
class dlist
{
public:
	dlist();
	~dlist();
	void push_front(const T& val);
	void push_back(const T& val);
	void pop_front();
	void pop_back();
	size_t size() const;
	bool empty() const;
	dnode<T>& begin() const;
	dnode<T>& end() const;
	void clear();
private:
	dnode<T>* head;
	dnode<T>* tail;
	size_t list_size;
};

#endif