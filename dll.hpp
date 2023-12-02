#ifndef __DLL_H__
#define __DLL_H__

#include "dnode.hpp"
#include <iterator>

template <typename T>

class dll {
  public:
    dll();
    ~dll();
    void push_front(const T &val);
    void push_back(const T &val);
    void pop_front();
    void pop_back();
    std::size_t size() const;
    bool empty() const;
    dnode<T> &begin() const;
    dnode<T> &end() const;
    void clear();

  private:
    dnode<T> *head_ptr;
    dnode<T> *tail_ptr;
    std::size_t list_size;
};

#endif
