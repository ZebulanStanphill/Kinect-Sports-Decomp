#include "stdext/xmemory.h"

struct Node {
    Node *next;
    Node *prev;
    int value;
};

struct List {
    Node *head;
    unsigned int size;
    int alloc;
};

extern "C" {
extern List lbl_83283E30;
void fn_8313B5B0(void);
int atexit(void (*)(void));
}

extern "C" void fn_8310AD80(void)
{
    lbl_83283E30.head = std::_Allocate(1, (Node *)0);
    lbl_83283E30.head->next = lbl_83283E30.head;
    lbl_83283E30.head->prev = lbl_83283E30.head;
    atexit(fn_8313B5B0);
}
