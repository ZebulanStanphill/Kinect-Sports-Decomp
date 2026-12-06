struct Placeholder_824011D8 {
    char unused;
};

struct Bound_824011D8 {
    void (*fn)();
    void *obj;
    Placeholder_824011D8 arg;
};

struct Callable_824011D8 {
    const void *vt;
    Bound_824011D8 bound;
};

struct Func_824011D8 {
    union {
        double align;
        Callable_824011D8 c;
    } u;

    Callable_824011D8 *ptr;
};

struct Pair_824011D8 {
    void *ptr;
    void *owner;
};

struct Slot_824011D8 {
    char *object;
    char pad04[0x40];
};

struct Manager_824011D8 {
    char pad000[0x18c];
    Slot_824011D8 slots[1]; /* 0x18c */
};

struct Owner_824011D8 {
    char pad000[0x10];
    int key; /* 0x10 */
    char pad014[0x240 - 0x14];
    Manager_824011D8 *manager; /* 0x240 */
    Pair_824011D8 conn244;     /* 0x244 */
    Pair_824011D8 conn24c;     /* 0x24c */
    Pair_824011D8 conn254;     /* 0x254 */
    Pair_824011D8 conn25c;     /* 0x25c */
    Pair_824011D8 conn264;     /* 0x264 */
    Pair_824011D8 conn26c;     /* 0x26c */
    Pair_824011D8 conn274;     /* 0x274 */
};

extern "C" {
extern char lbl_821B7B44[];
extern char lbl_821B7B5C[];
void fn_82402998();
void fn_82402CA0();
void fn_82402B98();
void fn_82402BE8();
void fn_82402C38();
char *fn_82359558(Manager_824011D8 *manager, int key);
int fn_82364DF0(Manager_824011D8 *manager, char *object);
void fn_82321370(Pair_824011D8 *out, void *src, const Func_824011D8 *f);
Pair_824011D8 *fn_824563F0(Pair_824011D8 *out, void *src, Func_824011D8 *f);
void fn_823F2E20(Pair_824011D8 *dst, Pair_824011D8 *p);
void fn_822315A0(void *owner);
void fn_82359C18(Func_824011D8 *f);
}

static __forceinline void Bind(Func_824011D8 &f, const void *vt, void (*fn)(), void *obj)
{
    Bound_824011D8 b;
    b.fn = fn;
    b.obj = obj;
    f.u.c.vt = vt;
    f.u.c.bound = b;
    f.ptr = &f.u.c;
}

static __forceinline void Connect(Func_824011D8 &f, Pair_824011D8 *dst, char *src, const void *vt,
                                  void (*fn)(), void *obj)
{
    Bind(f, vt, fn, obj);
    {
        Pair_824011D8 result;
        fn_82321370(&result, src, &f);
        fn_823F2E20(dst, &result);
        if (result.owner)
            fn_822315A0(result.owner);
    }
    fn_82359C18(&f);
}

extern "C" void fn_824011D8(Owner_824011D8 *self, void *source)
{
    Func_824011D8 f0, f1, f2, f3, f4, f5, f6;
    char *object;
    Pair_824011D8 last;
    Manager_824011D8 *manager;

    object = fn_82359558(self->manager, self->key);
    Connect(f0, &self->conn244, object + 0x508, lbl_821B7B44, fn_82402998, self);
    Connect(f1, &self->conn24c, object + 0x548, lbl_821B7B5C, fn_82402CA0, self);
    Connect(f2, &self->conn25c, object + 0x538, lbl_821B7B5C, fn_82402B98, self);
    Connect(f3, &self->conn254, object + 0x558, lbl_821B7B5C, fn_82402BE8, self);
    manager = self->manager;
    object = manager->slots[fn_82364DF0(manager, object)].object;
    Connect(f4, &self->conn264, object + 0x508, lbl_821B7B44, fn_82402998, self);
    Connect(f5, &self->conn26c, object + 0x558, lbl_821B7B5C, fn_82402CA0, self);
    Bind(f6, lbl_821B7B5C, fn_82402C38, self);
    fn_823F2E20(&self->conn274, fn_824563F0(&last, source, &f6));
    if (last.owner)
        fn_822315A0(last.owner);
}
