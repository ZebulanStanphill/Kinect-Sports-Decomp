extern "C" {
extern int fn_82A1BB18(void);
extern void fn_82E58CA8(void *, int, int);
extern void fn_82A1F2F8(void);
extern void fn_82F65320(void);
extern void fn_82E660E0(void *);
extern void fn_82E58A90(void *);
extern void fn_82E2D9C0(void *);
}

class Item_82EE8A38
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void Release();
    char pad[0x14];
    void *f18;
};

class IA_82EE8A38
{
  public:
    virtual void v0();
    virtual void Open();
    virtual void Close();
};

class IB_82EE8A38
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Get(Item_82EE8A38 **);
    virtual void v5();
    virtual void Put(Item_82EE8A38 *);
    virtual void Begin();
    virtual void End();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void Step(void *);
};

struct Obj_82EE8A38 {
    char pad0[0x14];
    int f14;
    int f18;
    IB_82EE8A38 *f1c;
    IA_82EE8A38 *f20;
};

struct St_82EE8A38 {
    int a, b, c;
    char pad[0x13c - 0x60 - 12];
    int t0, t1, t2, t3;
};

extern "C" int fn_82EE8A38(Obj_82EE8A38 *o)
{
    IA_82EE8A38 *a = o->f20;
    St_82EE8A38 st;
    Item_82EE8A38 *item;
    st.a = 0;
    st.b = 0;
    st.c = 0;
    st.t3 = 0;
    st.t2 = 0;
    st.t1 = 0;
    st.t0 = 0;
    o->f14 = fn_82A1BB18();
    a->Open();
    fn_82E58CA8(&st, 4, 0);
    o->f1c->Begin();
    fn_82A1F2F8();
    fn_82F65320();
    do {
        o->f1c->Get(&item);
        if (item != 0) {
            if (o->f18 != 0) {
                item->Release();
                item = 0;
                goto done;
            }
            if (item->f18 != 0) {
                o->f1c->Put(item);
            } else {
                fn_82E660E0(item);
            }
            item->Release();
            item = 0;
        }
        if (o->f18 != 0)
            goto done;
        o->f1c->Step(&st);
    } while (o->f18 == 0);
done:
    o->f1c->End();
    a->Close();
    fn_82E58A90(&st);
    fn_82E2D9C0(&st);
    return 0;
}
