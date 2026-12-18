struct Res_83010FE0;

typedef struct ResVt_83010FE0 {
    int pad[10];
    void (*f28)(struct Res_83010FE0 *, void *);
} ResVt_83010FE0;

typedef struct Res_83010FE0 {
    ResVt_83010FE0 *vt;
    char pad[0xc];
    int group;
    unsigned typ;
} Res_83010FE0;

typedef struct Ent_83010FE0 {
    int p0, p4;
    Res_83010FE0 *res;
    char pad[0x1c];
    int key;
    char pad2c[8];
    unsigned owner;
} Ent_83010FE0;

typedef struct Node_83010FE0 {
    struct Node_83010FE0 *next;
    int p4;
    Ent_83010FE0 *ent;
} Node_83010FE0;

typedef struct It2_83010FE0 {
    Node_83010FE0 *n;
    Node_83010FE0 *prev;
} It2_83010FE0;

typedef struct Obj_83010FE0 {
    char pad[0x50];
    Node_83010FE0 *list1;
    char pad54[0x1c];
    Node_83010FE0 *list2;
} Obj_83010FE0;

extern unsigned char fn_83010770(Obj_83010FE0 *o, unsigned filter, int group);
extern unsigned char fn_830333C8(Res_83010FE0 *r, unsigned filter, unsigned owner, Ent_83010FE0 *e);
extern void fn_82FF5198(unsigned, int);
extern It2_83010FE0 *fn_83013400(void *, Obj_83010FE0 *, Ent_83010FE0 *, void *, It2_83010FE0);
extern void fn_83032FE8(void *);
extern unsigned lbl_83264304;

int fn_83010FE0(Obj_83010FE0 *o, unsigned filter, unsigned owner)
{
    It2_83010FE0 it;
    Node_83010FE0 *p;
    Ent_83010FE0 *e;
    Res_83010FE0 *r;
    char ret[8];
    int tmp1[18];
    int tmp2[18];

    it.n = o->list1;
    it.prev = 0;
    while (it.n != 0) {
        e = it.n->ent;
        r = e->res;
        if ((filter == 0 || fn_83010770(o, filter, r->group)) && (owner == 0 || e->owner == owner)) {
            unsigned char ok = 0;
            int t = r->typ >> 8;
            switch (t) {
            case 0x4011:
                ok = 1;
                break;
            case 0x5011:
                ok = fn_830333C8(e->res, filter, e->owner, e);
                break;
            }
            if (ok) {
                tmp1[0] = 0;
                t = e->res->typ >> 8;
                if (t == 0x4011 || t == 0x5011) {
                    if (t != 0x4011)
                        fn_83032FE8(e->res);
                    e->res->vt->f28(e->res, tmp1);
                }
                fn_82FF5198(lbl_83264304, e->key);
                it = *fn_83013400(ret, o, e, &o->list1, it);
                continue;
            }
        }
        it.prev = it.n;
        it.n = it.n->next;
    }
    it.n = o->list2;
    it.prev = 0;
    p = o->list2;
    while (p != 0) {
        e = p->ent;
        r = e->res;
        if ((filter == 0 || fn_83010770(o, filter, r->group)) && (owner == 0 || e->owner == owner) &&
            (r->typ & 0xffffff00) == 0x501100 && fn_830333C8(e->res, filter, e->owner, e)) {
            int t;
            tmp2[0] = 0;
            t = e->res->typ >> 8;
            if (t == 0x4011 || t == 0x5011) {
                if (t != 0x4011)
                    fn_83032FE8(e->res);
                e->res->vt->f28(e->res, tmp2);
            }
            fn_82FF5198(lbl_83264304, e->key);
            it = *fn_83013400(ret, o, e, &o->list2, it);
            p = it.n;
        } else {
            it.prev = p;
            p = p->next;
            it.n = p;
        }
    }
    return 1;
}
