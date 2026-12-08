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
    virtual int f50(int, int);
};
struct Node_82BD3FC0;
struct Ent_82BD3FC0 { int f0; int f4; int pad[1]; int fc; };
struct Node_82BD3FC0 { Ent_82BD3FC0 *e; Node_82BD3FC0 *next; };
struct Obj_82BD3FC0 {
    int pad[9];
    int mode;
    int pad28[3];
    Node_82BD3FC0 *list;
    int pad38;
    Iface_82BD3FC0 *iface;
    int f40;
    int f44;
};
extern "C" int fn_82BD75E8();

extern "C" void fn_82BD3FC0(Obj_82BD3FC0 *p)
{
    Node_82BD3FC0 *n;
    Iface_82BD3FC0 *i;

    if (fn_82BD75E8() >= 0) {
        if (p->mode == 0) {
            for (n = p->list; n != 0; n = n->next) {
                n->e->f0 = 0;
                n->e->f4 = n->e->fc;
            }
        }
        if (p->mode == 1) {
            i = p->iface;
            if (i != 0) {
                p->f44 = 1;
                if (p->f40 != 0) {
                    if (i->f50(0, 0) >= 0)
                        p->f40 = 0;
                }
            }
        }
    }
}
