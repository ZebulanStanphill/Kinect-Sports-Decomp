typedef struct Elem_827A9620 {
    char pad0[6];
    unsigned short flags;
} Elem_827A9620;

typedef struct Obj_827A9620 {
    int refs;
} Obj_827A9620;

extern void fn_826C6368(Obj_827A9620 *o);
extern void fn_8267BE38(Obj_827A9620 *o);
extern void fn_8267C498(int h);

static __forceinline unsigned char GetBit(Elem_827A9620 *e, int n)
{
    return (unsigned char)((e->flags >> n) & 1);
}

void fn_827A9620(Elem_827A9620 *elems, unsigned int count, int *data)
{
    int *p;
    Elem_827A9620 *e;
    if (count == 0)
        return;
    e = elems;
    p = data - 1;
    do {
        if (GetBit(e, 14)) {
            if (GetBit(e, 13)) {
                Obj_827A9620 *o = (Obj_827A9620 *)p[1];
                p++;
                if (--o->refs == 0) {
                    fn_826C6368(o);
                    fn_8267BE38(o);
                }
            }
            if (GetBit(e, 12))
                p++;
            if (GetBit(e, 11))
                fn_8267C498(*++p);
        }
        e++;
    } while (--count != 0);
}
