typedef struct Ent_82997B30 {
    int f0;
    unsigned int f4;
    int f8;
    int fc;
    unsigned int f10;
    int pad14[10];
    int f3c;
    int pad40[11];
    int f6c;
} Ent_82997B30;

typedef struct Grp_82997B30 {
    int f0;
    int f4;
    int f8;
    unsigned int count;
    unsigned int *idx;
} Grp_82997B30;

typedef struct Ctx_82997B30 {
    int f0;
    int f4;
    unsigned int count;
    unsigned int count2;
    int f10;
    Ent_82997B30 **ents;
    Grp_82997B30 **grps;
    int pad1c[26];
    unsigned int f84;
    unsigned int f88;
} Ctx_82997B30;

typedef struct Obj_82997B30 {
    int f0;
    int f4;
    unsigned int *map;
    int fc;
    int *ids;
} Obj_82997B30;

extern void *fn_82963998(unsigned int size);
extern Obj_82997B30 *fn_829632A0(void *mem);
extern int fn_82963A30(Obj_82997B30 *obj, unsigned int a, int b, int c, int d);
extern int fn_82964628(Ctx_82997B30 *p, unsigned int a, int b, unsigned int c, double d);
extern int fn_829644B8(Ctx_82997B30 *p, Obj_82997B30 *obj);
extern void fn_82BA02A8(Obj_82997B30 *obj);
extern void fn_829639F0(Obj_82997B30 *obj);
extern double lbl_82005710;

int fn_82997B30(Ctx_82997B30 *p)
{
    unsigned int n = p->count2;
    void *mem;
    Obj_82997B30 *obj;
    int hr;
    int i;
    unsigned int j;
    unsigned int k;
    int saved;
    double d;

    mem = fn_82963998(0x74);
    if (mem != 0) {
        obj = fn_829632A0(mem);
    } else {
        obj = 0;
    }
    if (obj == 0) {
        return 0x8007000E;
    }
    hr = fn_82963A30(obj, 0x10000004, 4, 4, 0);
    if (hr >= 0) {
        saved = -1;
        for (i = 0; (unsigned int)i < p->count; i++) {
            if (p->ents[i]->f4 == p->f84) {
                obj->map[p->ents[i]->f10] = i;
                p->ents[i]->f4 = p->f88;
                p->ents[i]->fc = -1;
                saved = p->ents[i]->f6c;
            }
        }
        d = lbl_82005710;
        for (j = 0; j < 4; j++) {
            Ent_82997B30 *e;
            obj->ids[j] = fn_82964628(p, p->f84, 0, j, d);
            if (obj->ids[j] == -1) {
                hr = 0x8007000E;
                goto fail;
            }
            e = p->ents[obj->ids[j]];
            e->f3c = 0;
            e->f6c = saved;
        }
        hr = fn_829644B8(p, obj);
        if (hr >= 0) {
            for (k = 0; k < n; k++) {
                Grp_82997B30 *g = p->grps[k];
                if (g != 0) {
                    unsigned int cnt = g->count;
                    if (cnt != 0 && p->ents[*g->idx]->f4 == p->f84) {
                        unsigned int m;
                        for (m = 0; m < cnt; m++) {
                            unsigned int q;
                            for (q = 0; q < 4; q++) {
                                if (g->idx[m] == obj->ids[q]) {
                                    g->idx[m] = obj->map[q];
                                }
                            }
                        }
                    }
                }
            }
            return 0;
        }
    }
fail:
    fn_82BA02A8(obj);
    fn_829639F0(obj);
    return hr;
}
