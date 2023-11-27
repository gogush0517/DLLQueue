#ifndef __DNODE_H__
#define __DNODE_H__

class dnode {
  public:
    dnode(int init_data, dnode *init_prev, dnode *init_next);
    void set_data(const int &new_data);
    void set_prev(dnode *new_prev);
    void set_next(dnode *new_next);
    int get_data();
    dnode *get_prev();
    dnode *get_next();

  private:
    int data;
    dnode *prev_node;
    dnode *next_node;
};
#endif
