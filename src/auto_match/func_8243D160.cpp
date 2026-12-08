#include "stdext/xmemory.h"
struct String { unsigned char b[0x1c]; };
struct Node { Node *left, *parent, *right; int value[2]; char color, isnil; };
struct Sub { int pad; Node *head; int size; int pad2; void *buf; };
struct Elem { String str; Sub sub; };
struct Pair { void *a, *b; };
struct Ret { void *it; char ok; };
struct Owner { int pad; void *vec; };
extern "C" {
void *fn_8251F720(void *, int);
unsigned int fn_8251FBA8(void *);
void fn_82230300(String *, bool, unsigned int);
void fn_82230218(String *, const String *, unsigned int, unsigned int);
void *fn_82522D98(unsigned int);
void XMemCpy(void *, const void *, unsigned int);
void fn_8243DDB8(Ret *, Sub *, const Pair *);
void fn_8251FA58(void *);
void fn_8243D7C0(void *, const Elem *);
void fn_822980B0(Sub *);
}
extern "C" void fn_8243D160(Owner *self, const String *name, void *stream)
{
    void *blob = fn_8251F720(stream, 0);
    unsigned int size = fn_8251FBA8(blob);
    if (size < 0x38)
        return;
    Elem e;
    fn_82230300(&e.str, false, 0);
    e.sub.size = 0;
    Node *head = std::_Allocate(1, (Node *)0);
    e.sub.head = head;
    head->left = head;
    e.sub.head->parent = e.sub.head;
    e.sub.head->right = e.sub.head;
    e.sub.head->color = 1;
    e.sub.head->isnil = 1;
    e.sub.buf = 0;
    fn_82230218(&e.str, name, 0, 0xffffffff);
    e.sub.buf = fn_82522D98(size);
    XMemCpy(e.sub.buf, blob, size);
    int remaining = size;
    char *cur = (char *)e.sub.buf;
    if (remaining > 0) {
        do {
            unsigned int type = *(unsigned int *)(cur + 0x30);
            int step = 0;
            if (type < 1 || type == 1)
                step = 0x3c;
            else if (type >= 3) {
                if (type == 3)
                    step = 0xa4;
            } else
                step = 0x44;
            Pair v = { cur, cur };
            Ret r;
            fn_8243DDB8(&r, &e.sub, &v);
            remaining -= step;
            cur += step;
        } while (remaining > 0);
    }
    if (blob != 0)
        fn_8251FA58(blob);
    fn_8243D7C0(self->vec, &e);
    fn_822980B0(&e.sub);
    fn_82230300(&e.str, true, 0);
}
