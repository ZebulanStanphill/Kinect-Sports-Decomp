struct Ar_82D3E120;
typedef struct ArVT_82D3E120 {
    int pad0[0xc / 4];
    void (*fc)(struct Ar_82D3E120 *, const char *, int, int);
    int pad1;
    void (*f14)(struct Ar_82D3E120 *, int, const char *, int, int, int);
} ArVT_82D3E120;
typedef struct Ar_82D3E120 {
    ArVT_82D3E120 *vt;
} Ar_82D3E120;
typedef struct Obj_82D3E120 {
    char pad0[0x18];
    int *items;
    int count;
    int flags;
} Obj_82D3E120;
extern char lbl_8323C614[];
extern int fn_82CFF8D0(int *, int);
extern void fn_82D48E18(Obj_82D3E120 *, Ar_82D3E120 *, char *);

void fn_82D3E120(Obj_82D3E120 *self, Ar_82D3E120 *ar)
{
    int i;
    int off;

    if ((self->flags & (int)0x80000000) == 0) {
        int r = fn_82CFF8D0(self->items, self->flags << 4);
        ar->vt->f14(ar, 3, "ChildPtrs", (int)self->items, self->count << 4, r);
    }
    i = 0;
    if (0 < self->count) {
        off = 0;
        do {
            ar->vt->fc(ar, "Child", *(int *)(off + (int)self->items), 0);
            i++;
            off += 0x10;
        } while (i < self->count);
    }
    fn_82D48E18(self, ar, lbl_8323C614);
}
