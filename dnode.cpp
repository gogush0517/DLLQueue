#include "dnode.hpp"

template <typename T> dnode<T>::dnode(T init_data) {
    data = init_data;
    prev_node = nullptr;
    next_node = nullptr;
}

template <typename T> void dnode<T>::set_data(const T &new_data) {
    data = new_data;
}

template <typename T> void dnode<T>::set_prev(dnode *new_prev) {
    prev_node = new_prev;
}

template <typename T> void dnode<T>::set_next(dnode *new_next) {
    next_node = new_next;
}

template <typename T> T dnode<T>::get_data() { return data; }

template <typename T> dnode<T> *dnode<T>::get_prev() { return prev_node; }

template <typename T> dnode<T> *dnode<T>::get_next() { return next_node; }
