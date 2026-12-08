struct Node_8259B378 {
    char pad0[0xC];
    void *value; /* 0x0C */
};

struct Iterator_8259B378 {
    Node_8259B378 *node;
    Iterator_8259B378() {}
};

struct Set_8259B378 {
    int pad0;
    Node_8259B378 *head; /* 0x04 */
};

struct Self_8259B378 {
    char pad0[0x34];
    Set_8259B378 set; /* 0x34 */
    char pad3c[0x24];
    int lock; /* 0x60 */
};

extern "C" int fn_82A1BB18(void);
extern "C" void fn_8259C5D8(int *lock, int count, int owner);
extern "C" void fn_8259C738(int *lock);
extern "C" unsigned int fn_827D96A0(void *obj);
extern "C" Iterator_8259B378 fn_8259BB38(Set_8259B378 *set, unsigned int *key);
extern "C" Iterator_8259B378 fn_8259BA48(Set_8259B378 *set, Node_8259B378 *where);
extern "C" void fn_8265CA20(void *value);

struct Guard_8259B378 {
    int *lock;
    __forceinline Guard_8259B378(int *l) : lock(l) { fn_8259C5D8(l, 1, fn_82A1BB18() + 1); }
    __forceinline ~Guard_8259B378()
    {
        fn_82A1BB18();
        fn_8259C738(lock);
    }
};

extern "C" void fn_8259B378(Self_8259B378 *self, void *obj)
{
    Guard_8259B378 guard(&self->lock);
    unsigned int key = fn_827D96A0(obj);
    Node_8259B378 *node = fn_8259BB38(&self->set, &key).node;
    if (node != self->set.head) {
        if (node->value != 0) {
            fn_8265CA20(node->value);
        }
        fn_8259BA48(&self->set, node);
    }
}
