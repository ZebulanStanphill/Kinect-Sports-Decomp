struct Mgr_824C2F38 {
    char pad[0x58];
    void *f58;
};

extern "C" Mgr_824C2F38 *lbl_832975B0;
extern "C" char lbl_821C084C[];
extern "C" Mgr_824C2F38 *fn_82250A18(void);
extern "C" void fn_8229E090(void *p, int a, int b);
extern "C" void *fn_8265C9E0(unsigned int size);

static __forceinline Mgr_824C2F38 *GetMgr(void)
{
    if (lbl_832975B0) {
        return lbl_832975B0;
    }
    return fn_82250A18();
}

struct Obj_824C2F38 {
    void *vt;
    int v;
    __forceinline Obj_824C2F38(const Obj_824C2F38 &other)
    {
        Mgr_824C2F38 *g = lbl_832975B0;
        Mgr_824C2F38 *m;
        v = other.v;
        vt = lbl_821C084C;
        if (g != 0) {
            m = g;
        } else {
            m = fn_82250A18();
        }
        if (m->f58 != 0) {
            fn_8229E090(m->f58, 0, 1);
            m->f58 = 0;
        }
    }
};

inline void *operator new(unsigned int, void *where)
{
    return where;
}

extern "C" Obj_824C2F38 **fn_824C2F38(Obj_824C2F38 **out, Obj_824C2F38 *src)
{
    void *mem = fn_8265C9E0(8);
    *out = mem ? new (mem) Obj_824C2F38(*src) : 0;
    return out;
}
