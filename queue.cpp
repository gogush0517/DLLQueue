#include "dlist.cpp"
#include <iostream>
#include <string>

template <class T>

class queue {
  public:
    queue();
    ~queue();
    bool empty();
    std::size_t size();
    T front();
    T back();
    void push(const T &val);
    void pop();
    void swap(queue &x);
    void sort(string option);
    void printqueue();

  private:
    dlist<T> *list;
};

template <class T> queue<T>::queue() { list = new dlist<T>; }

template <class T> queue<T>::~queue() { delete list; }

template <class T> bool queue<T>::empty() { return this->list->empty(); }

template <class T> std::size_t queue<T>::size() {
    dnode<T> *cursor = new dnode<T>;
    int size = 0;
    for (cursor = list->begin(); cursor != nullptr; cursor = cursor->next) {
        size++;
    }
    return size;
}

template <class T> T queue<T>::front() { return this->list->begin()->value; }

template <class T> T queue<T>::back() { return this->list->end()->value; }

template <class T> void queue<T>::push(const T &val) {
    this->list->push_back(val);
}

template <class T> void queue<T>::pop() { this->list->pop_front(); }

template <class T> void queue<T>::swap(queue &x) {
    queue<T> *temp = new queue<T>;

    temp->list->begin() = this->list->begin();
    temp->list->end() = this->list->end();

    this->list->begin() = x.list->begin();
    this->list->end() = x.list->end();

    x.list->begin() = temp->list->begin();
    x.list->end() = temp->list->end();
}

template <class T> void queue<T>::sort(string option) {
    if (option == "greater") {
        if (this->list->begin() == NULL)
            return;

        bool flag = true;
        dnode<T> *ptr1 = new dnode<T>;
        dnode<T> *ptr2 = new dnode<T>;
        while (flag) {
            flag = false;
            ptr1 = this->list->begin();
            ptr2 = this->list->begin()->next;
            while (ptr2) {
                if (ptr1->value > ptr2->value) {
                    dnode<T> *tmp = new dnode<T>;
                    tmp->value = ptr1->value;
                    ptr1->value = ptr2->value;
                    ptr2->value = tmp->value;
                    delete tmp;
                    flag = true;
                }
                ptr2 = ptr2->next;
                ptr1 = ptr1->next;
            }
        }
    } else if (option == "less") {
        if (this->list->end() == NULL)
            return;
        bool flag = true;
        dnode<T> *ptr1 = new dnode<T>;
        dnode<T> *ptr2 = new dnode<T>;
        while (flag) {
            flag = false;
            ptr1 = this->list->begin();
            ptr2 = this->list->begin()->next;
            while (ptr2) {
                if (ptr1->value < ptr2->value) {
                    dnode<T> *tmp = new dnode<T>;
                    tmp->value = ptr1->value;
                    ptr1->value = ptr2->value;
                    ptr2->value = tmp->value;
                    delete tmp;
                    flag = true;
                }
                ptr2 = ptr2->next;
                ptr1 = ptr1->next;
            }
        }
    }
}

template <class T> void queue<T>::printqueue() {
    dnode<T> *cursor = new dnode<T>;
    for (cursor = list->begin(); cursor != nullptr; cursor = cursor->next) {
        std::cout << cursor->value << " ";
    }
    std::cout << std::endl;
}
