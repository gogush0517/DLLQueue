#ifndef __DLL_H__
#define __DLL_H__

#include "dnode.hpp"

class dll {
  public:
    void list_insert(dnode *prev_ptr, const int &entry);
    void list_remove(dnode *target_ptr);
    dnode *list_search(dnode *head_ptr, const int &target);
    void list_copy(const dnode *source_ptr, dnode *&head_ptr, dnode *&tail_ptr);
    void list_clear(dnode *&head_ptr);

  private:
    dnode *head_ptr;
    dnode *tail_ptr;
};

#endif
