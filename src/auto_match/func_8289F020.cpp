struct Node_8289F020 {
    Node_8289F020 *left;
    Node_8289F020 *parent;
    Node_8289F020 *right;
    int pad;
    struct Item_8289F020 *item;
};
struct Item_8289F020 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void m0c();
    char pad[0x26 - 4];
    unsigned char flag;
};
struct Owner_8289F020 {
    char pad[0x220];
    Node_8289F020 *head;
};
struct It_8289F020 {
    Node_8289F020 *p;
};
extern "C" {
void fn_82381BC0(It_8289F020 *it);
int fn_82A4AAA8();

static It_8289F020 Begin(Owner_8289F020 *o) { It_8289F020 r; r.p = o->head->left; return r; }
static It_8289F020 End(Owner_8289F020 *o) { It_8289F020 r; r.p = o->head; return r; }
static bool Ne(const It_8289F020 &a, const It_8289F020 &b) { return a.p != b.p; }

int fn_8289F020(Owner_8289F020 *self)
{
    int n = 0;
    for (It_8289F020 it = Begin(self); Ne(it, End(self)); fn_82381BC0(&it)) {
        Item_8289F020 *x = it.p->item;
        if (x->flag == 1) {
            n++;
        } else {
            x->m0c();
            if (fn_82A4AAA8() != 2)
                n++;
        }
    }
    return n;
}
}
