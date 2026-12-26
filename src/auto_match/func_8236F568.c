typedef struct Triple_8236F568 {
    int a;
    int b;
    int c;
} Triple_8236F568;

typedef struct Table_8236F568 {
    int *entries;
} Table_8236F568;

typedef struct Obj_8236F568 {
    char pad0[8];
    Table_8236F568 *table;
    char padC[0x14];
    char list[4];
} Obj_8236F568;

typedef struct Locals_8236F568 {
    Triple_8236F568 *triple;
    Obj_8236F568 *owner;
} Locals_8236F568;

typedef struct Buf_8236F568 {
    char pad0[0x24];
    int entry;
    Triple_8236F568 *triple;
    Obj_8236F568 **owner;
} Buf_8236F568;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82536690(void *list, Triple_8236F568 **item);
extern void *fn_8251F720(unsigned int *name, int flags);
extern unsigned int fn_8251FBA8(void *s);
extern Buf_8236F568 *fn_8265CA60(unsigned int size);
extern void XMemCpy(void *dst, void *src, unsigned int n);
extern void fn_8251FA58(void *s);
extern void fn_8265CAA0(void *p);
extern int fn_8235A170(void);
extern int fn_822B7900(int ctx, Buf_8236F568 *buf);

int fn_8236F568(Obj_8236F568 *self, unsigned int *name, int index)
{
    Locals_8236F568 l;
    Triple_8236F568 *p;
    Buf_8236F568 *buf;
    void *s;
    int result;

    p = (Triple_8236F568 *)fn_8265C9E0(0x10);
    if (p != 0) {
        l.triple = p;
        p->a = 0;
        p->b = 0;
        p->c = 0;
    } else {
        l.triple = 0;
    }
    fn_82536690(self->list, &l.triple);
    /* The original requires a valid resource. It writes the copied buffer unconditionally. */
    buf = 0;
    s = fn_8251F720(name, 0);
    if (s != 0) {
        unsigned int n = fn_8251FBA8(s);
        buf = fn_8265CA60(n);
        XMemCpy(buf, s, n);
    }
    {
        Triple_8236F568 *t = l.triple;
        Obj_8236F568 **o = &l.owner;
        int *entryDst = &buf->entry;

        l.owner = self;
        *entryDst = self->table->entries[index];
        buf->triple = t;
        {
            Obj_8236F568 ***ownerDst = &buf->owner;

            *ownerDst = o;
        }
    }
    result = fn_822B7900(fn_8235A170(), buf);
    fn_8265CAA0(buf);
    if (s != 0) {
        fn_8251FA58(s);
    }
    return result;
}
