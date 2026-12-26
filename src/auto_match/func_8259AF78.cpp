struct Node_8259AF78 {
    char pad[0xc];
    unsigned f0c;
};

struct Iterator_8259AF78 {
    Node_8259AF78 *node;

    Iterator_8259AF78()
    {
    }
};

struct Sp_8259AF78;

extern "C" {
void fn_822315A0(unsigned);
void fn_823F2E20(void *, Sp_8259AF78 *);
void fn_82517978(Sp_8259AF78 *, int, int, int);
void fn_82517A50(void *, Sp_8259AF78 *);
Iterator_8259AF78 fn_8259BB38(int *, int);
void fn_8259C5D8(int *, int, int);
void fn_8259C738(int *);
int fn_827D98C0(int);
int fn_82A1BB18(void);
extern int lbl_83281104;
}

struct Sp_8259AF78 {
    int first;
    unsigned second;

    Sp_8259AF78() : first(0), second(0)
    {
    }

    Sp_8259AF78(const Sp_8259AF78 &o);

    ~Sp_8259AF78()
    {
        if (second != 0) {
            fn_822315A0(second);
        }
    }
};

struct Self_8259AF78 {
    int pad0;
    int f04;
    int f08;
    char pad0c[0x28];
    int map;            /* 0x34 */
    Node_8259AF78 *end; /* 0x38 */
    char pad3c[0x24];
    int lock; /* 0x60 */
};

struct LockGuard_8259AF78 {
    int *lock;

    LockGuard_8259AF78(int *l) : lock(l)
    {
        fn_8259C5D8(lock, 1, fn_82A1BB18() + 1);
    }

    ~LockGuard_8259AF78()
    {
        fn_82A1BB18();
        fn_8259C738(lock);
    }
};

extern "C" void fn_8259AF78(Self_8259AF78 *self, int key, unsigned defval, Sp_8259AF78 in, unsigned *out,
                            void *res)
{
    LockGuard_8259AF78 guard(&self->lock);
    fn_82517A50(res, &in);
    *out = defval;
    if (in.first != 0 && fn_827D98C0(in.first) == lbl_83281104) {
        return;
    }
    Node_8259AF78 *node;
    {
        Iterator_8259AF78 found = fn_8259BB38(&self->map, key);
        node = found.node;
    }
    if (node != self->end) {
        {
            Sp_8259AF78 sp;
            fn_82517978(&sp, self->f04, self->f08, 1);
            fn_823F2E20(res, &sp);
        }
        *out = node->f0c;
    }
}
