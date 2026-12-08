extern "C" {
int fn_826944C8(void *);
void *fn_82694610(void *, int, int);
int fn_826BEC28(char *, unsigned int *, void *, int, int);
int fn_826EF268(void *);
int fn_826EF7D0(void *, void *);
int fn_826EFAF8(void *, unsigned int);
int fn_826EFDB8(void *);
extern char lbl_8200C4D4[];
}

struct Ref_826A2378 { int pad[2]; int refs; };
struct Obj_826A2378 {
    char pad[0xc];
    void *vt;
    char rest[0x40];
    __forceinline Obj_826A2378(unsigned int i) { fn_826EFAF8(this, i); }
    __forceinline ~Obj_826A2378() { vt = lbl_8200C4D4; fn_826EF268(this); }
};
struct Ptr_826A2378 {
    Ref_826A2378 *p;
    __forceinline Ptr_826A2378(Ref_826A2378 *q) : p(q) { p->refs = p->refs + 1; }
    __forceinline ~Ptr_826A2378() { Ref_826A2378 *t = p; if (--t->refs == 0) fn_826944C8(t); }
};
struct Pair_826A2378 { int a; int b; };

class Iface_826A2378 {
public:
    virtual void m0();
    virtual void m1(void *dst, void *src, int flags);
};

extern "C" void fn_826A2378(char *self, unsigned int *dst, Iface_826A2378 *io, int in_r6, int in_r7)
{
    fn_826BEC28(self, dst, io, in_r6, in_r7);
    unsigned int n = *(unsigned int *)(self + 0x28);
    unsigned int m = 8;
    if (n <= 7)
        m = n;
    unsigned int i;
    for (i = 0; i < m; i++) {
        if ((*(void ***)(self + 0x24))[i] != 0)
            io->m1((void *)(*dst + i * 4 + 0x224), (*(void ***)(self + 0x24))[i], 0);
    }
    for (; i < n; i++) {
        if ((*(void ***)(self + 0x24))[i] != 0) {
            Obj_826A2378 obj(i);
            fn_826EFDB8(&obj);
            Pair_826A2378 pr;
            fn_826EF7D0(&pr, &obj);
            void **arr = *(void ***)(self + 0x24);
            char *sub = (char *)*dst + 8;
            Ptr_826A2378 ref((Ref_826A2378 *)fn_82694610(sub + 0x24c, pr.a, pr.b));
            io->m1(&ref, arr[i], 0);
        }
    }
}
