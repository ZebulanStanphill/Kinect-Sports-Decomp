typedef int (*VFn_82FB1F78)(void *);

typedef struct Pair_82FB1F78 {
    unsigned int key;
    int value;
} Pair_82FB1F78;

typedef struct List_82FB1F78 {
    unsigned int *begin;
    unsigned int *end;
} List_82FB1F78;

typedef struct Obj_82FB1F78 {
    VFn_82FB1F78 *vt;
    char pad04[0xa8];
    int sub_ac[2];
    unsigned int count;
    Pair_82FB1F78 *begin;
    Pair_82FB1F78 *end;
    int field_c0;
    int field_c4;
    int field_c8;
    int field_cc;
} Obj_82FB1F78;

extern unsigned char lbl_8326430C[];
extern int fn_82FAF878(Obj_82FB1F78 *p);
extern int fn_82FFF908(int v);
extern int fn_82FFF990(int v);
extern List_82FB1F78 *fn_8300C838(int *s, int a, int b);
extern int fn_8300C870(int *s, int a, int b);

static __forceinline unsigned int *find_82FB1F78(unsigned int *first, unsigned int *last,
                                                  const unsigned int *val)
{
    for (; first != last; ++first) {
        if (*first == *val)
            break;
    }
    return first;
}

int fn_82FB1F78(Obj_82FB1F78 *p)
{
    int r;
    List_82FB1F78 *list;
    Pair_82FB1F78 *it;
    Pair_82FB1F78 *j;

    if (lbl_8326430C[0x1c] == 0) {
        return fn_82FAF878(p);
    }
    r = 1;
    if (p->count != 0)
        goto done;
    r = p->vt[0x164 / 4](p);
    if (r != 1)
        goto done;
    list = fn_8300C838(p->sub_ac, p->field_c4, p->field_cc);
    if (list != 0) {
        for (it = p->begin; it != p->end; it++) {
            unsigned int *last = list->end;
            if (find_82FB1F78(list->begin, last, &it->key) != last) {
                r = fn_82FFF908(it->value);
            }
            if (r != 1) {
                for (j = p->begin; j != it; j++) {
                    unsigned int *last2 = list->end;
                    if (find_82FB1F78(list->begin, last2, &j->key) != last2) {
                        fn_82FFF990(it->value);
                    }
                }
            }
        }
        if (r == 1) {
            p->count++;
            r = fn_8300C870(p->sub_ac, p->field_c4, p->field_cc);
            if (r == 1)
                goto done;
            p->vt[0x8c / 4](p);
        }
    } else {
        r = 0x34;
    }
    p->vt[0x168 / 4](p);
done:
    return r;
}
