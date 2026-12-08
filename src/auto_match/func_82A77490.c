typedef struct { int pad[2]; unsigned flags; } T;
typedef struct { char pad[0xac]; T **pp; T *a; T *b; } O;
void fn_82A77490(O *o)
{
    T *t;
    T *b;
    if (o->a == 0) {
        b = o->b;
        if (b == 0) return;
        t = b;
    } else {
        T **x = o->pp;
        if (x != 0) t = *x; else t = 0;
    }
    t->flags |= 0x40;
}
