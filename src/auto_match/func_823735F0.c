typedef struct Item_823735F0 {
    int f0;
    int f4;
    unsigned int limit;
} Item_823735F0;

typedef struct Obj_823735F0 {
    Item_823735F0 **items;
    int f4;
    int f8;
    int fc;
    int cur;
} Obj_823735F0;

typedef struct Res_823735F0 {
    int pad[10];
    int f28;
} Res_823735F0;

typedef struct Cont_823735F0 {
    Obj_823735F0 **arr;
} Cont_823735F0;

typedef struct Vec_823735F0 {
    int *begin;
    int *end;
} Vec_823735F0;

typedef struct Self_823735F0 {
    int f0;
    int f4;
    Cont_823735F0 *cont;
    int pad0c[5];
    Vec_823735F0 **vecs;          /* 0x20 */
    int pad24[111];
    int idx;                      /* 0x1e0 */
    int pad1e4[3];
    int other;                    /* 0x1f0 */
    int f1f4;                     /* 0x1f4 */
    int pad1f8[2];
    int f200;                     /* 0x200 */
    int pad204[6];
    int f21c;                     /* 0x21c */
    int f220;                     /* 0x220 */
} Self_823735F0;

extern Res_823735F0 *fn_822AA770(Obj_823735F0 *o);
extern unsigned int fn_822AA7E0(Obj_823735F0 *o);
extern void fn_822ABA88(Item_823735F0 *item, int b);
extern int fn_82520780(float f, unsigned int *seed);
extern float lbl_82191EA0[];
extern unsigned int lbl_83265A28;

void fn_823735F0(Self_823735F0 *p)
{
    int idx = p->idx;
    int same = idx == p->other;
    Obj_823735F0 *a = p->cont->arr[idx == 0];
    Obj_823735F0 *b = p->cont->arr[idx];
    unsigned int limit = a->items[a->cur]->limit;
    unsigned int count = fn_822AA7E0(a);
    int flag;
    int r;
    Obj_823735F0 *o;

    if (p->f21c != 0 || p->f220 != 0 || p->f200 == 1)
        flag = 1;
    else
        flag = 0;

    if (fn_82520780(lbl_82191EA0[74], &lbl_83265A28) != 0 && !flag && count < limit) {
        if (count == 0) {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            r = (int)lbl_83265A28 > 0;
        } else {
            r = fn_822AA770(a)->f28 == 0;
        }
        o = p->cont->arr[idx == 0];
    } else if (same && (r = p->f1f4) != -1) {
        o = p->cont->arr[p->other];
    } else {
        Vec_823735F0 *v = p->vecs[idx];
        if (v->end - v->begin == 1) {
            fn_822AA770(b);
            return;
        }
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        r = (int)lbl_83265A28 > 0;
        fn_822ABA88(b->items[b->cur], r);
        return;
    }
    fn_822ABA88(o->items[o->cur], r);
}
