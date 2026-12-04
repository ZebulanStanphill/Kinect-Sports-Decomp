extern "C" {
extern char lbl_821B7CAC[];
extern char lbl_821B7CC4[];
void fn_82404AA0();
void fn_82404AF0();
void fn_82404B10();
void fn_82404B30();
void fn_82404B58();
}

struct Placeholder_824048B0 {
    char unused;
};

struct Bound_824048B0 {
    void (*fn)();
    void *obj;
    Placeholder_824048B0 arg;
};

struct Callable_824048B0 {
    const void *vt;
    Bound_824048B0 bound;
};

struct Func_824048B0 {
    union {
        double align;
        Callable_824048B0 c;
    } u;
    Callable_824048B0 *ptr;
};

struct Pair_824048B0 {
    void *ptr;
    void *owner;
};

extern "C" {
void fn_82321370(Pair_824048B0 *out, void *src, const Func_824048B0 *f);
void fn_823F2E20(void *dst, Pair_824048B0 *p);
void fn_822315A0(void *owner);
void fn_82359C18(Func_824048B0 *f);
}

struct Entry_824048B0 {
    char data[0x28];
};

static __forceinline void Connect(Func_824048B0 &f, Entry_824048B0 *entries, int index, int offset,
                                  char *src, const void *vt, void (*fn)(), void *obj)
{
    {
        Bound_824048B0 b;
        b.fn = fn;
        b.obj = obj;
        f.u.c.bound = b;
        f.u.c.vt = vt;
        f.ptr = &f.u.c;
    }
    {
        Pair_824048B0 result;
        fn_82321370(&result, src, &f);
        fn_823F2E20(entries[index].data + offset, &result);
        if (result.owner)
            fn_822315A0(result.owner);
    }
    fn_82359C18(&f);
}

extern "C" void fn_824048B0(char *self, int index, char *other)
{
    Func_824048B0 f0, f1, f2, f3, f4;
    Entry_824048B0 *entries = (Entry_824048B0 *)self;
    Connect(f0, entries, index, 0x4, other + 0x508, lbl_821B7CAC, fn_82404AA0, self);
    Connect(f1, entries, index, 0xc, other + 0x518, lbl_821B7CC4, fn_82404AF0, self);
    Connect(f2, entries, index, 0x14, other + 0x528, lbl_821B7CC4, fn_82404B10, self);
    Connect(f3, entries, index, 0x1c, other + 0x548, lbl_821B7CC4, fn_82404B30, self);
    Connect(f4, entries, index, 0x24, other + 0x538, lbl_821B7CC4, fn_82404B58, self);
}
