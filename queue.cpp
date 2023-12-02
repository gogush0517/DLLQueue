#include "queue.hpp"

template <typename T> bool queue<T>::empty() { return list.empty(); }

template <typename T> std::size_t queue<T>::size() { return list.size(); }

template <typename T> dnode<T> queue<T>::front() { return list.begin(); }

template <typename T> dnode<T> queue<T>::back() { return list.end(); }

template <typename T> void queue<T>::push(const T &val) { list.push_back(val); }

template <typename T> void queue<T>::pop() { list.pop_front(); }

template <typename T> void queue<T>::swap(queue &x) {
    queue<T> *newQueue = new queue<T>;
    newQueue->front() = front();
    newQueue->back() = back();
    front() = x.front();
    back() = x.back();
    x.front() = newQueue->front();
    x.back() = newQueue.back();
}
