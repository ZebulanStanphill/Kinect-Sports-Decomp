typedef struct Elem_82358E70 {
    int pad0[2];
    unsigned int count;
} Elem_82358E70;

typedef struct Grp_82358E70 {
    Elem_82358E70 **arr;
    int pad[3];
    int idx;
} Grp_82358E70;

typedef struct Item_82358E70 {
    char pad0[0x74];
    int f74;
    char pad78[0x168 - 0x78];
    void *f168;
    int f16c;
} Item_82358E70;

typedef struct Vec_82358E70 {
    struct Grp_82358E70 **begin;
    struct Grp_82358E70 **end;
} Vec_82358E70;

typedef struct Obj_82358E70 {
    int pad[2];
    Vec_82358E70 *vec;
} Obj_82358E70;

extern void *fn_822ABA88(void *elem, unsigned int index);
extern unsigned int fn_8288B760(void *p);

int fn_82358E70(Obj_82358E70 *o, Item_82358E70 **first, Item_82358E70 **second)
{
    Vec_82358E70 *v = o->vec;
    int result = 0;
    int i = 0;
    *first = *second = 0;
    if ((((int)v->end - (int)v->begin) & ~3) > 0) {
        do {
            unsigned int j = 0;
            Grp_82358E70 *g = v->begin[i];
            if (g->arr[g->idx]->count > 0) {
                do {
                    Item_82358E70 *it = (Item_82358E70 *)fn_822ABA88(g->arr[g->idx], j);
                    if (it->f74 != 0) {
                        int r;
                        if (it->f168 != 0) {
                            r = (unsigned char)fn_8288B760(it->f168);
                        } else {
                            r = it->f16c;
                        }
                        if (r != 0) {
                            if (*first == 0) {
                                *first = it;
                                result = 1;
                            } else {
                                *second = it;
                                result = 2;
                            }
                        }
                    }
                    j++;
                } while (j < g->arr[g->idx]->count);
            }
            v = o->vec;
            i++;
        } while (i < v->end - v->begin);
    }
    return result;
}
