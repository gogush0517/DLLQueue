#include "dnode.hpp"

dnode::dnode(int init_data, dnode *init_prev, dnode *init_next) {
    data = init_data;
    prev_node = init_prev;
    next_node = init_next;
}

int dnode::get_data() { return data; }

dnode *dnode::get_prev() { return prev_node; }

dnode *dnode::get_next() { return next_node; }

void dnode::set_data(const int &new_data) { data = new_data; }

void dnode::set_prev(dnode *new_prev) { prev_node = new_prev; }

void dnode::set_next(dnode *new_next) { next_node = new_next; }
