typedef struct Movie_8273EF40 {
    char pad0[0xc];
    char root; /* 0xc */
    char padD[0x2a0 - 0xd];
    void *heap; /* 0x2a0 */
} Movie_8273EF40;

typedef struct Owner_8273EF40 {
    char pad0[0x78];
    Movie_8273EF40 *movie; /* 0x78 */
} Owner_8273EF40;

extern void fn_8267C498(void *);
extern void fn_8267C4F0(void *);
extern void fn_826824B0(void *);
extern unsigned char fn_82695468(void *, int);
extern void fn_826954C0(void *, const char *, int, int);
extern char *fn_826A7398(void *);
extern void *fn_826B32D0(Owner_8273EF40 *owner, void *heap, void *root, int flags, int index);
extern void fn_8273CA78(void *, void *, void *);
extern void fn_8273EA00(void *, void *, void *);

typedef struct Iface_8273EF40 Iface_8273EF40;

struct Iface_8273EF40 {
    struct {
        void *f0, *f4;
        void *(*f8)(void *, void *, void *, void *);
        void *(*fc)(void *, int);
    } *vt;
};

typedef struct {
    char pad[8];
    char *m8;
    char pad2[0x0c];
    Owner_8273EF40 *owner;
} Obj_8273EF40;

static __forceinline void *GetHeap(Owner_8273EF40 *owner)
{
    return owner->movie->heap;
}

void fn_8273EF40(Obj_8273EF40 *self)
{
    char *c;
    char *o;
    char *r;
    char *iv;
    char *t;
    char *a;
    char *b;
    Iface_8273EF40 *ifc;
    Iface_8273EF40 *p;

    if (fn_82695468(self, 0x2a) == 0) {
        fn_826954C0(self, "SharedObject", 0, 0);
    } else {
        c = self->m8;
        o = c != 0 ? c - 0x10 : 0;
        if (o != 0) {
            r = fn_826B32D0(self->owner, GetHeap(self->owner), &self->owner->movie->root, 0, -1);
            fn_8273CA78(o, self->owner, r);
            iv = fn_826A7398(self->owner);
            ifc = (Iface_8273EF40 *)(iv + 8);
            p = (Iface_8273EF40 *)ifc->vt->fc(ifc, 0x25);
            if (p != 0) {
                iv = fn_826A7398(self->owner);
                ifc = (Iface_8273EF40 *)(iv + 8);
                a = ifc->vt->fc(ifc, 10);
                b = p->vt->f8(p, o + 0x30, o + 0x34, a);
                if (a != 0) {
                    fn_8267C4F0(a);
                }
                fn_8273EA00(o, self->owner, b);
                if (b != 0) {
                    fn_8267C498(b);
                }
                fn_8267C4F0(p);
            }
            if (r != 0) {
                fn_826824B0(r);
            }
        }
    }
}
