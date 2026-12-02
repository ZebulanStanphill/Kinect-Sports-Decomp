typedef struct Item_8292DA28 {
    int f0;
    int f4;
    float f8;
    float fC;
} Item_8292DA28;

typedef struct Obj_8292DA28 {
    int pad0[4];
    int f10;
    int pad14;
    int f18;
    int pad1C;
    unsigned int base20;
    int pad24[15];
    int stride60;
    int stride64;
    int count68;
} Obj_8292DA28;

extern void fn_828F1108(Item_8292DA28 *out, unsigned int src, int n);
extern void fn_82925600(Obj_8292DA28 *p, Item_8292DA28 *items);
extern void fn_82B8FD40(Obj_8292DA28 *p, Item_8292DA28 *items);

void fn_8292DA28(Obj_8292DA28 *p, int x, int y, Item_8292DA28 *out)
{
    unsigned int cur;
    unsigned int end;

    cur = p->stride60 * x + p->stride64 * y + p->base20;
    end = p->count68 * 4 + cur;
    if (cur < end) {
        float v = 1.0f;
        do {
            fn_828F1108(out, cur, 2);
            cur += 4;
            out->fC = v;
            out->f8 = v;
            out++;
        } while (cur < end);
    }
    if (p->f18 != 0) {
        fn_82B8FD40(p, out - p->count68);
    }
    if (p->f10 != 0) {
        fn_82925600(p, out - p->count68);
    }
}
