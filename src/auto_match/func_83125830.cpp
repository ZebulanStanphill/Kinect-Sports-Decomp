#include "stdext/xmemory.h"

struct Node_83125830 {
    Node_83125830 *left;
    Node_83125830 *parent;
    Node_83125830 *right;
    int value;
    char color;
    char isnil;
};

struct Tree_83125830 {
    int comp;
    Node_83125830 *head;
    unsigned int size;
};

extern "C" {
extern Tree_83125830 lbl_83297034;
void fn_8313FA00(void);
int atexit(void (*)(void));
}

extern "C" void fn_83125830(void)
{
    lbl_83297034.head = std::_Allocate(1, (Node_83125830 *)0);
    lbl_83297034.head->left = lbl_83297034.head;
    lbl_83297034.head->parent = lbl_83297034.head;
    lbl_83297034.head->right = lbl_83297034.head;
    lbl_83297034.head->color = 1;
    lbl_83297034.head->isnil = 1;
    atexit(fn_8313FA00);
}
