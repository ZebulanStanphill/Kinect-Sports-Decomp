long _InterlockedDecrement(long volatile *);

typedef struct RefCount_822D4178 RefCount_822D4178;

typedef struct RefVt_822D4178 {
    void (*destroy)(RefCount_822D4178 *);
    void (*deleteThis)(RefCount_822D4178 *);
} RefVt_822D4178;

struct RefCount_822D4178 {
    RefVt_822D4178 *vt;
    long uses;
    long weaks;
};

typedef struct Handle_822D4178 {
    void *ptr;
    RefCount_822D4178 *rc;
} Handle_822D4178;

typedef struct Shared_822D4178 {
    void *ptr;
    void *rc;
} Shared_822D4178;

typedef union StrBuf_822D4178 {
    char *ptr;
    char buf[16];
} StrBuf_822D4178;

typedef struct Str_822D4178 {
    StrBuf_822D4178 u;
    unsigned int pad10;
    unsigned int cap;
    unsigned int alloc;
    unsigned int pad1c;
} Str_822D4178;

extern void fn_82230110(Str_822D4178 *, const char *);
extern void fn_82230300(Str_822D4178 *, int, int);
extern void fn_822315A0(void *);
extern void fn_822C7078(Handle_822D4178 *, Shared_822D4178 *, unsigned int, unsigned int);
extern Shared_822D4178 *fn_822C8A18(Shared_822D4178 *, void *, const char *);
extern void fn_822C8C08(void *, const char *);
extern void fn_822D47D0(void *, Str_822D4178 *, Handle_822D4178 *, unsigned int, unsigned int, Str_822D4178 *,
                        Str_822D4178 *, Shared_822D4178 *);
extern void fn_822D4F18(Str_822D4178 *, Shared_822D4178 *, Shared_822D4178 *);
extern void fn_822D50C0(void *, unsigned int, Handle_822D4178 *, Shared_822D4178 *, Shared_822D4178 *,
                        Shared_822D4178 *);
extern void fn_822D53F8(Shared_822D4178 *, unsigned int);
extern Shared_822D4178 *fn_82365BD8(Shared_822D4178 *, Shared_822D4178 *);
extern void fn_823F2E20(Shared_822D4178 *, Shared_822D4178 *);
extern void fn_824060E8(Shared_822D4178 *, void *);
extern Shared_822D4178 *fn_82522588(Shared_822D4178 *, Shared_822D4178 *);

static __forceinline const char *cstr(Str_822D4178 *s)
{
    const char *p = s->u.ptr;
    if (s->cap < 0x10)
        p = s->u.buf;
    return p;
}

static __forceinline void Decwref(RefCount_822D4178 *r)
{
    if (_InterlockedDecrement(&r->weaks) == 0)
        r->vt->deleteThis(r);
}

static __forceinline void Release(RefCount_822D4178 **p)
{
    if (*p != 0)
        Decwref(*p);
}

void fn_822D4178(char *self, unsigned int p2, unsigned int p3)
{
    struct {
        Shared_822D4178 p200;
        Shared_822D4178 t1f8;
        Shared_822D4178 p1f0;
        Shared_822D4178 t1e8;
        Str_822D4178 str;
        Handle_822D4178 handle;
        char pad[8];
        Shared_822D4178 p1b0;
        Shared_822D4178 p1a8;
        Shared_822D4178 t1a0;
        char pad198[8];
        Str_822D4178 t190;
        Str_822D4178 t170;
        Str_822D4178 t150;
        Str_822D4178 t130;
        Str_822D4178 t110;
        Str_822D4178 tf0;
        Str_822D4178 td0;
        Str_822D4178 tb0;
        Str_822D4178 t90;
        Str_822D4178 t70;
    } stack;

    unsigned int u1 = *(unsigned int *)(self + 0x48);
    unsigned int u2 = *(unsigned int *)(self + 0x44);
    Shared_822D4178 *slotC0;
    Shared_822D4178 *a;
    Shared_822D4178 *b;

    fn_824060E8(&stack.p200, self + 0x34);
    fn_822C7078(&stack.handle, &stack.p200, u2, u1);
    u1 = *(unsigned int *)(self + 0x80);
    fn_822D53F8(&stack.p200, u1);
    fn_82230110(&stack.str, "run");
    fn_82230110(&stack.t70, "msmd");
    slotC0 = (Shared_822D4178 *)(self + 0xc0);
    a = fn_822C8A18(&stack.p1b0, self, "idle");
    a = fn_82522588(&stack.p1a8, a);
    fn_823F2E20(slotC0, a);
    if (stack.p1a8.rc != 0)
        fn_822315A0(stack.p1a8.rc);
    if (stack.p1b0.rc != 0)
        fn_822315A0(stack.p1b0.rc);

    fn_822C8A18(&stack.p1f0, self, cstr(&stack.str));

    fn_82230110(&stack.t190, "serve_slow");
    fn_822D4F18(&stack.t190, fn_82365BD8(&stack.t1f8, &stack.p1f0), fn_82365BD8(&stack.t1e8, slotC0));
    fn_82230300(&stack.t190, 1, 0);

    fn_82230110(&stack.t150, "serve_medium");
    fn_822D4F18(&stack.t150, fn_82365BD8(&stack.t1e8, &stack.p1f0), fn_82365BD8(&stack.t1f8, slotC0));
    fn_82230300(&stack.t150, 1, 0);

    fn_82230110(&stack.td0, "serve_fast");
    fn_822D4F18(&stack.td0, fn_82365BD8(&stack.t1e8, &stack.p1f0), fn_82365BD8(&stack.t1f8, slotC0));
    fn_82230300(&stack.td0, 1, 0);

    fn_82230110(&stack.t90, "serve_hit_slow");
    fn_82230110(&stack.t110, "serve_slow");
    a = fn_82365BD8(&stack.t1f8, &stack.p200);
    fn_822D47D0(self, &stack.t110, &stack.handle, p2, p3, &stack.t90, &stack.str, a);
    fn_82230300(&stack.t110, 1, 0);
    fn_82230300(&stack.t90, 1, 0);

    fn_82230110(&stack.t130, "serve_hit_medium");
    fn_82230110(&stack.t170, "serve_medium");
    a = fn_82365BD8(&stack.t1f8, &stack.p200);
    fn_822D47D0(self, &stack.t170, &stack.handle, p2, p3, &stack.t130, &stack.str, a);
    fn_82230300(&stack.t170, 1, 0);
    fn_82230300(&stack.t130, 1, 0);

    fn_82230110(&stack.tb0, "serve_hit_fast");
    fn_82230110(&stack.tf0, "serve_fast");
    a = fn_82365BD8(&stack.t1f8, &stack.p200);
    fn_822D47D0(self, &stack.tf0, &stack.handle, p2, p3, &stack.tb0, &stack.str, a);
    fn_82230300(&stack.tf0, 1, 0);
    fn_82230300(&stack.tb0, 1, 0);

    a = fn_82365BD8(&stack.t1f8, &stack.p200);
    b = fn_82365BD8(&stack.t1e8, slotC0);
    fn_822D50C0(self, u1, &stack.handle, fn_82365BD8(&stack.t1a0, &stack.p1f0), b, a);
    fn_822C8C08(self, cstr(&stack.str));
    if (stack.p1f0.rc != 0)
        fn_822315A0(stack.p1f0.rc);
    fn_82230300(&stack.t70, 1, 0);
    fn_82230300(&stack.str, 1, 0);
    if (stack.p200.rc != 0)
        fn_822315A0(stack.p200.rc);
    Release(&stack.handle.rc);
}
