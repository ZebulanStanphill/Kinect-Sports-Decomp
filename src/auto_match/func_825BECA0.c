typedef struct Info_825BECA0 {
    int f0;
    int f4;
    int f8;
} Info_825BECA0;

typedef struct Val_825BECA0 {
    int w[6];
    Info_825BECA0 *info;
} Val_825BECA0;

typedef struct Node_825BECA0 {
    struct Node_825BECA0 *next;
    struct Node_825BECA0 *prev;
    unsigned int key;
    int pad;
    Val_825BECA0 val;
} Node_825BECA0;

typedef struct Bucket_825BECA0 {
    Node_825BECA0 *first;
    Node_825BECA0 *last;
} Bucket_825BECA0;

typedef struct Map_825BECA0 {
    int f0;
    Node_825BECA0 *head;
    int f8;
    int fc;
    Bucket_825BECA0 *vec;
    int f14;
    int f18;
    int f1c;
    unsigned int mask;
    unsigned int maxidx;
} Map_825BECA0;

typedef struct Obj_825BECA0 {
    char pad0[0x54];
    int f54;
    char pad58[0x1c4 - 0x58];
    Map_825BECA0 map;
} Obj_825BECA0;

struct Alloc_825BECA0;
typedef struct AllocVt_825BECA0 {
    void *s0;
    void *s4;
    void *s8;
    unsigned int *(*Alloc)(struct Alloc_825BECA0 *, int, int);
} AllocVt_825BECA0;
typedef struct Alloc_825BECA0 {
    AllocVt_825BECA0 *vt;
} Alloc_825BECA0;

typedef struct Locals_825BECA0 {
    unsigned int s50;
    unsigned int s54;
    int a;
    int bb;
    int zero;
} Locals_825BECA0;

extern Alloc_825BECA0 *lbl_83156AA0;
extern char lbl_821CAC50[];

extern void fn_8256D798(void *p, int a, int b);
extern unsigned int fn_8256DBA0(Map_825BECA0 *h, unsigned int *key);
extern void fn_827D9630(void *dst, Val_825BECA0 *src);
extern unsigned int fn_827D96A0(void *p);
extern int fn_827D9ED8(int p);
extern int fn_827D9EE0(int p);
extern void fn_827D9FB0(unsigned int *obj, void *t, int *zero, unsigned int *one,
                        unsigned int *k, int *b, int *a);
extern void *fn_827DA090(void *buf, int p);
extern int fn_82811400(void *buf, int n);

unsigned int *fn_825BECA0(Obj_825BECA0 *self, void *param_2)
{
    Map_825BECA0 *h;
    unsigned int mask;
    unsigned int idx;
    unsigned int key;
    Bucket_825BECA0 *b;
    Node_825BECA0 *first;
    Node_825BECA0 *end;
    Node_825BECA0 *last;
    Node_825BECA0 *it;
    Node_825BECA0 *res;
    unsigned int *pp;
    unsigned int *obj;
    Val_825BECA0 *val;
    Info_825BECA0 *info;
    void *t;
    int flag;
    Locals_825BECA0 L;
    unsigned char buf70[32];
    unsigned char buf90[64];

    flag = 0;
    L.zero = 0;
    key = fn_827D96A0(param_2);
    L.s50 = key;
    h = &self->map;
    mask = h->mask;
    idx = fn_8256DBA0(h, &L.s50) & mask;
    if (self->map.maxidx <= idx) {
        idx = idx - (mask >> 1) - 1;
    }
    b = &h->vec[idx];
    end = h->head;
    first = b->first;
    it = first;
    for (;;) {
        L.s50 = (unsigned int)it;
        if (first == end) {
            last = end;
        } else {
            last = b->last->next;
        }
        if (it == last) {
            goto notfound;
        }
        if (key <= it->key) {
            break;
        }
        it = it->next;
    }
    if (key < it->key) {
        L.s54 = (unsigned int)end;
        pp = &L.s54;
    } else {
        pp = &L.s50;
    }
    res = (Node_825BECA0 *)*pp;
    goto found;
notfound:
    res = end;
found:
    if (res != self->map.head) {
        val = &res->val;
        obj = lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x88, fn_82811400(buf70, 4));
        if (obj != 0) {
            L.a = fn_827D9EE0(self->f54);
            info = val->info;
            L.bb = fn_827D9ED8(self->f54) + info->f4;
            flag |= 1;
            info = val->info;
            t = fn_827DA090(buf90, self->f54);
            L.s54 = fn_827D96A0(val);
            L.s50 = 1;
            L.zero = 0;
            fn_827D9FB0(obj, t, &L.zero, &L.s50, &L.s54, &L.bb, &L.a);
            obj[0] = (unsigned int)lbl_821CAC50;
            obj[0x1a] = info->f8;
            fn_827D9630(obj + 0x1c, val);
        } else {
            obj = 0;
        }
        if (flag & 1) {
            fn_8256D798(buf90, 1, 0);
        }
        return obj;
    }
    return 0;
}
