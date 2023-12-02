#ifndef __QUEUE_H__
#define __QUEUE_H__

#include "dll.hpp"

template <typename T>

class queue {
  public:
    bool empty();
    std::size_t size();
    dnode<T> front();
    dnode<T> back();
    void push(const T &val);
    void pop();
    void swap(queue &x);
    void sort();

  private:
    dll<T> list;
};
#endif
