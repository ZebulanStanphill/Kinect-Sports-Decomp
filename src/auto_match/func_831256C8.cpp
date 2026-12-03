#include "stdext/xmemory.h"

struct Node_831256C8 {
    Node_831256C8 *left;
    Node_831256C8 *parent;
    Node_831256C8 *right;
    int value[2];
    char color;
    char isnil;
};

struct Tree_831256C8 {
    int comp;
    Node_831256C8 *head;
    unsigned int size;
};

extern "C" {
extern Tree_831256C8 lbl_83297004;
void fn_8313F940(void);
int atexit(void (*)(void));
}

extern "C" void fn_831256C8(void)
{
    lbl_83297004.head = std::_Allocate(1, (Node_831256C8 *)0);
    lbl_83297004.head->left = lbl_83297004.head;
    lbl_83297004.head->parent = lbl_83297004.head;
    lbl_83297004.head->right = lbl_83297004.head;
    lbl_83297004.head->color = 1;
    lbl_83297004.head->isnil = 1;
    atexit(fn_8313F940);
}
