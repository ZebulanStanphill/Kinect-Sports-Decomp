struct Rep_8273EA00 {
    int p0;
    int p4;
    int count;
};

class Listener_8273EA00
{
  public:
    virtual void v0();
    virtual void addRef();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void release();
};

struct Callback_8273EA00 {
    void *vt;
    int state;
    void *owner;
    Listener_8273EA00 *listener;
};

class Sub_8273EA00
{
  public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void dispatch(void *key, Callback_8273EA00 *cb, int a, int b);
};

struct Hold_8273EA00 {
    char pad[0x10];
    Sub_8273EA00 sub;
};

struct Ctx_8273EA00 {
    char pad[0x78];
    int f78;
};

extern "C" {
extern char lbl_82012158[];
extern char lbl_82012284[];
extern char lbl_8200C4D4[];
void fn_82681728(Rep_8273EA00 **out, int key, char *tag);
void fn_82713EE8(char *a, void *b, Rep_8273EA00 **ref, char *buf);
void fn_826944C8(Rep_8273EA00 *r);
Hold_8273EA00 *fn_82696958(char *buf, void *b);
void fn_82696330(char *buf);
void fn_827B0A40(int *state);
}

extern "C" void fn_8273EA00(char *self, Ctx_8273EA00 *ctx, Listener_8273EA00 *listener)
{
    struct {
        struct {
            Rep_8273EA00 *p;
            int pad[3];
        } ref;

        Callback_8273EA00 cb;
        char buf[0x10];
    } L;

    if (listener != 0) {
        L.buf[0] = 0;
        fn_82681728(&L.ref.p, ctx->f78 + 0x254, lbl_82012158);
        fn_82713EE8(self + 0x10, ctx, &L.ref.p, L.buf);
        Rep_8273EA00 *r = L.ref.p;
        int n = r->count - 1;
        r->count = n;
        if (n == 0)
            fn_826944C8(r);
        Hold_8273EA00 *h = fn_82696958(L.buf, ctx);
        L.cb.state = 0;
        L.cb.vt = lbl_82012284;
        L.cb.owner = ctx;
        L.cb.listener = listener;
        listener->addRef();
        h->sub.dispatch(&ctx->f78, &L.cb, 0, 0);
        listener->release();
        fn_827B0A40(&L.cb.state);
        L.cb.vt = lbl_8200C4D4;
        fn_82696330(L.buf);
    }
}
