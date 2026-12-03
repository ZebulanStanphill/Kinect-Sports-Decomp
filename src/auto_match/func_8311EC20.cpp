#include "stdext/xmemory.h"

struct Node_8311EC20 {
    Node_8311EC20 *left;
    Node_8311EC20 *parent;
    Node_8311EC20 *right;
    int value[3];
    char color;
    char isnil;
};

struct Tree_8311EC20 {
    int comp;
    Node_8311EC20 *head;
    unsigned int size;
};

extern "C" {
extern Tree_8311EC20 lbl_83292C80;
void fn_8313E4F0(void);
int atexit(void (*)(void));
}

extern "C" void fn_8311EC20(void)
{
    lbl_83292C80.head = std::_Allocate(1, (Node_8311EC20 *)0);
    lbl_83292C80.head->left = lbl_83292C80.head;
    lbl_83292C80.head->parent = lbl_83292C80.head;
    lbl_83292C80.head->right = lbl_83292C80.head;
    lbl_83292C80.head->color = 1;
    lbl_83292C80.head->isnil = 1;
    atexit(fn_8313E4F0);
}
