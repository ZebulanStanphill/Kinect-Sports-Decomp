typedef struct Item_82682298 Item_82682298;

typedef struct Vt_82682298 {
    void (*f0)(Item_82682298 *, int);
    void (*f4)(Item_82682298 *);
} Vt_82682298;

struct Item_82682298 {
    Vt_82682298 *vt;
    unsigned int pad4;
    unsigned int state;
    unsigned int key;
};

typedef struct Node_82682298 {
    Vt_82682298 *vt;
    struct Node_82682298 *next;
} Node_82682298;

typedef struct Out_82682298 {
    unsigned int a;
    unsigned int b;
} Out_82682298;

typedef struct Obj_82682298 {
    unsigned int count;
    int pad4[2];
    Item_82682298 ***pages;
    unsigned int mark;
    Node_82682298 *list;
    unsigned char flagb;
} Obj_82682298;

extern void fn_8267BE38(void *);
extern void fn_82681F28(Obj_82682298 *, unsigned int);
extern void fn_82681F88(Item_82682298 *);
extern void fn_826820F0(Item_82682298 *);

static __forceinline Item_82682298 **slot_82682298(Obj_82682298 *o, unsigned int i)
{
    return (Item_82682298 **)((int)o->pages[i >> 10] + ((i << 2) & 0xffc));
}

int fn_82682298(Obj_82682298 *o, Out_82682298 *out)
{
    unsigned int n;
    unsigned int i;
    unsigned int w;
    unsigned int total;
    unsigned int freed;
    unsigned int cnt;
    Item_82682298 *it;
    Node_82682298 *nd;
    Node_82682298 *nx;

    if ((o->flagb & 1) == 0 && o->count != 0) {
        total = 0;
        freed = 0;
        do {
            n = o->count;
            w = 0;
            total += n;
            for (i = 0; i < n; i++) {
                Item_82682298 *t = *slot_82682298(o, i);
                if (((unsigned int)t & 1) == 0) {
                    unsigned int st = t->state;
                    if ((st & 0x70000000) == 0x30000000) {
                        t->state = (st & 0x8fffffff) | 0x10000000;
                        t->vt->f0(t, 1);
                    } else {
                        t->key = -1;
                        t->state = st & 0x7fffffff;
                    }
                    *slot_82682298(o, w) = *slot_82682298(o, i);
                    w++;
                }
            }
            fn_82681F28(o, w);
            for (i = 0; i < w; i++) {
                it = *slot_82682298(o, i);
                if (it != 0) {
                    fn_82681F88(it);
                }
            }
            for (i = 0; i < w; i++) {
                it = *slot_82682298(o, i);
                if (it != 0) {
                    it->key = -1;
                    it->state = it->state & 0x7fffffff;
                    fn_826820F0(it);
                }
            }
            fn_82681F28(o, 0);
            cnt = 0;
            o->mark = -1;
            nd = o->list;
            while (nd != 0) {
                nx = nd->next;
                nd->vt->f4((Item_82682298 *)nd);
                fn_8267BE38(nd);
                nd = nx;
                cnt++;
            }
            freed += cnt;
            o->list = 0;
        } while (o->count != 0);
        if (out != 0) {
            out->a = total;
            out->b = total < freed ? total : freed;
        }
        return 1;
    }
    if (out != 0) {
        out->a = 0;
        out->b = 0;
    }
    return 0;
}
