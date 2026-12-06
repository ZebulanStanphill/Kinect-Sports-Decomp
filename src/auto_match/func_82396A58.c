typedef struct Arr_82396A58 {
    int pad0;
    int pad4;
    unsigned int count;
} Arr_82396A58;

typedef struct Item_82396A58 {
    Arr_82396A58 **arrs;
    int pad4;
    int pad8;
    int padC;
    int idx;
} Item_82396A58;

typedef struct Vec_82396A58 {
    Item_82396A58 **begin;
    Item_82396A58 **end;
} Vec_82396A58;

typedef struct Obj_82396A58 {
    char pad0[8];
    Vec_82396A58 *items;
    char padC[0x1a4 - 0xc];
    int *b1;
    int *e1;
    char pad1ac[0x1b4 - 0x1ac];
    int *b3;
    int *e3;
    char pad1bc[0x1c4 - 0x1bc];
    int *b2;
    int *e2;
    char pad1cc[0x1e4 - 0x1cc];
    int x1e4;
    char pad1e8[0x298 - 0x1e8];
    int x298;
} Obj_82396A58;

extern int fn_822ABA88(Arr_82396A58 *a, unsigned int i, float f);
extern void fn_822E51A8(int r);
extern void fn_82397028(Obj_82396A58 *p);
extern void fn_823AEC68(int v, float f);

static __forceinline int notEnd(int *a, int *b)
{
    if (a != b)
        return 1;
    return 0;
}

void fn_82396A58(Obj_82396A58 *p, float f)
{
    int i;
    int *it;
    int *end;
    Vec_82396A58 *items;

    if (p->x298 == 0) {
        fn_82397028(p);
    }
    i = 0;
    items = p->items;
    if (0 < items->end - items->begin) {
        do {
            Item_82396A58 *item = items->begin[i];
            unsigned int j = 0;

            if (item->arrs[item->idx]->count > 0) {
                do {
                    fn_822E51A8(fn_822ABA88(item->arrs[item->idx], j, f));
                    j++;
                } while (j < item->arrs[item->idx]->count);
            }
            items = p->items;
            i++;
        } while (i < items->end - items->begin);
    }
    it = p->b1;
    end = p->e1;
    while (notEnd(it, end)) {
        fn_823AEC68(*it, f);
        it++;
    }
    it = p->b2;
    end = p->e2;
    while (notEnd(it, end)) {
        fn_823AEC68(*it, f);
        it++;
    }
    it = p->b3;
    end = p->e3;
    while (notEnd(it, end)) {
        fn_823AEC68(*it, f);
        it++;
    }
    if (p->x1e4 != 0) {
        fn_823AEC68(p->x1e4, f);
    }
}
