#include <iostream>
using namespace std;

template <class T> struct dnode {
    T value;
    dnode<T> *next;
    dnode<T> *prev;
};

template <class T> class dlist {
  public:
    dlist();
    ~dlist();
    void push_front(const T &val);
    void push_back(const T &val);
    void pop_front();
    void pop_back();
    size_t size() const;
    bool empty() const;
    dnode<T> *&begin();
    dnode<T> *&end();
    void clear();
    void swap(dlist *x);

  private:
    dnode<T> *head;
    dnode<T> *tail;
    size_t list_size;
};

template <class T> dlist<T>::dlist() {
    head = tail = NULL;
    list_size = 0;
}

template <class T> dlist<T>::~dlist() { clear(); }

template <class T> void dlist<T>::push_front(const T &val) {
    dnode<T> *tmp = new dnode<T>;
    tmp->value = val;
    tmp->next = head;
    tmp->prev = NULL;
    if (empty()) {
        head = tail = tmp;
    } else {
        tmp->next->prev = tmp;
        head = tmp;
    }
    list_size++;
}

template <class T> void dlist<T>::push_back(const T &val) {
    dnode<T> *tmp = new dnode<T>;
    tmp->value = val;
    tmp->prev = tail;
    tmp->next = NULL;
    if (empty()) {
        head = tail = tmp;
    } else {
        tmp->prev->next = tmp;
        tail = tmp;
    }
    list_size++;
}

template <class T> void dlist<T>::pop_front() {
    if (!empty()) {
        dnode<T> *tmp = head->next;
        delete head;
        head = tmp;

        if (head == NULL)
            tail = NULL;
        else
            head->prev = NULL;

        list_size--;
    }
}

template <class T> void dlist<T>::pop_back() {
    if (!empty()) {
        dnode<T> *tmp = tail->prev;
        delete tail;
        tail = tmp;

        if (tail == NULL)
            head = NULL;
        else
            tail->next = NULL;

        list_size--;
    }
}

template <class T> std::size_t dlist<T>::size() const { return list_size; }

template <class T> bool dlist<T>::empty() const { return head == NULL; }

template <class T> dnode<T> *&dlist<T>::begin() { return head; }

template <class T> dnode<T> *&dlist<T>::end() { return tail; }

template <class T> void dlist<T>::clear() {
    while (!empty()) {
        pop_back();
    }
}

template <class T> void dlist<T>::swap(dlist *x) {
    dlist<T> *temp = new dlist<T>;
    // temp->head = this->head;
    // temp->tail = this->tail;
    // temp->list_size = this->list_size;

    // this->head = x.head;
    // this->tail = x.tail;
    // this->list_size = x.list_size;

    // x.head = temp->head;
    // x.tail = temp->tail;
    // x.list_size = temp->list_size;

    temp->head = this->head;
    temp->tail = this->tail;
    temp->list_size = this->list_size;

    cout << "temp head : " << temp->head->value << endl;
    cout << "temp tail : " << temp->tail->value << endl;

    this->head = x->head;
    this->tail = x->tail;
    this->list_size = x->list_size;

    cout << "this head : " << this->head->value << endl;
    cout << "this tail : " << this->tail->value << endl;

    x->head = temp->head;
    x->tail = temp->tail;
    x->list_size = temp->list_size;

    cout << "x head : " << x->head->value << endl;
    cout << "x tail : " << x->tail->value << endl;

    delete temp;
}
