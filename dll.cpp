#include "dll.hpp"

template <typename T> dll<T>::dll() {
    head_ptr = nullptr;
    tail_ptr = nullptr;
    size = 0;
}

template <typename T> dll<T>::~dll() { clear(); }

template <typename T> void dll<T>::push_front(const T &val) {
    dnode<T> *newNode = new dnode<T>(val);
    if (empty()) {
        head_ptr = tail_ptr = newNode;
    } else {
        newNode->next_node = head_ptr;
        head_ptr->prev_node = newNode;
        head_ptr = newNode;
    }
}

template <typename T> void dll<T>::push_back(const T &val) {
    dnode<T> *newNode = new dnode<T>(val);
    if (empty()) {
        head_ptr = tail_ptr = newNode;
    } else {
        newNode->prev_node = tail_ptr;
        tail_ptr->next_node = newNode;
        tail_ptr = newNode;
    }
    size++;
}

template <typename T> void dll<T>::pop_front() {
    if (!empty()) {
        if (head_ptr == tail_ptr) {
            head_ptr = tail_ptr = nullptr;
        } else {
            head_ptr = head_ptr->next_node;
            head_ptr->prev_node = nullptr;
        }
    }
}

template <typename T> void dll<T>::pop_back() {
    if (!empty()) {
        if (head_ptr == tail_ptr) {
            head_ptr = tail_ptr = nullptr;
        } else {
            tail_ptr = tail_ptr->prev_node;
            tail_ptr->next_node = nullptr;
        }
    }
}

template <typename T> std::size_t dll<T>::size() const { return list_size; }

template <typename T> bool dll<T>::empty() const {
    return head_ptr == nullptr && tail_ptr == nullptr;
}

template <typename T> dnode<T> &dll<T>::begin() const { return head_ptr; }

template <typename T> dnode<T> &dll<T>::end() const { return tail_ptr; }

template <typename T> void dll<T>::clear() {
    while (!empty()) {
        pop_back();
    }
}
