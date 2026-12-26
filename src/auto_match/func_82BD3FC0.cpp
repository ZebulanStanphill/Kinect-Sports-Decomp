struct Iface_82BD3FC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual int f50(int a, int b);
};

struct Entry_82BD3FC0 {
    int f0;
    int f4;
    int pad8;
    int fc;
};

struct Node_82BD3FC0 {
    Entry_82BD3FC0 *entry;
    Node_82BD3FC0 *next;
};

struct Obj_82BD3FC0 {
    int pad0[9];
    int mode; /* 0x24 */
    int pad28[3];
    Node_82BD3FC0 *list; /* 0x34 */
    int pad38;
    Iface_82BD3FC0 *iface; /* 0x3c */
    int active;            /* 0x40 */
    int dirty;             /* 0x44 */
};

extern "C" int fn_82BD75E8(void);

extern "C" int fn_82BD3FC0(Obj_82BD3FC0 *self)
{
    Node_82BD3FC0 *node;
    Iface_82BD3FC0 *iface;
    int hr;

    hr = fn_82BD75E8();
    if (hr >= 0) {
        if (self->mode == 0) {
            for (node = self->list; node != 0; node = node->next) {
                node->entry->f0 = 0;
                node->entry->f4 = node->entry->fc;
            }
        }
        if (self->mode == 1) {
            iface = self->iface;
            if (iface != 0) {
                self->dirty = 1;
                if (self->active != 0) {
                    hr = iface->f50(0, 0);
                    if (hr >= 0) {
                        self->active = 0;
                    }
                }
            }
        }
    }
    return hr;
}
