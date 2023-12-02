#ifndef __DNODE_H__
#define __DNODE_H__

template <typename T>

class dnode {
  public:
    dnode(T init_data);
    void set_data(const T &new_data);
    void set_prev(dnode *new_prev);
    void set_next(dnode *new_next);
    T get_data();
    dnode *get_prev();
    dnode *get_next();

  private:
    T data;
    dnode *prev_node;
    dnode *next_node;
};
#endif
