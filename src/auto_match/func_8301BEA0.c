typedef unsigned __int64 U64;

typedef union Key_8301BEA0 {
    U64 q;
    struct { int a; int b; } w;
} Key_8301BEA0;

typedef struct KeySrc_8301BEA0 {
    char pad0[0x20];
    Key_8301BEA0 key;
} KeySrc_8301BEA0;

typedef struct Entry_8301BEA0 {
    int id;
    int pad[3];
} Entry_8301BEA0;

typedef struct Desc_8301BEA0 {
    char pad0[0x6c];
    KeySrc_8301BEA0 *src;
    char pad70[0xe8 - 0x70];
    Entry_8301BEA0 entries[4];
} Desc_8301BEA0;

typedef struct Holder_8301BEA0 {
    char pad0[8];
    Desc_8301BEA0 *desc;
} Holder_8301BEA0;

typedef struct Owner_8301BEA0 {
    char pad0[0xc0];
    char subc0[0x3c];
    Holder_8301BEA0 *holder;
    void *slots[4];
} Owner_8301BEA0;

typedef struct Param_8301BEA0 {
    int a0;
    unsigned short h4;
    char pad6[0x160 - 6];
    char sub160[0x38];
    char sub198[8];
    unsigned int f1a0;
} Param_8301BEA0;

struct Obj_8301BEA0;
typedef struct ObjVt_8301BEA0 {
    void (*dtor)(struct Obj_8301BEA0 *self, int flags);
} ObjVt_8301BEA0;

typedef struct Obj_8301BEA0 {
    ObjVt_8301BEA0 *vt;
    int f4;
} Obj_8301BEA0;

struct Node_8301BEA0;
typedef struct NodeVt_8301BEA0 {
    void *s[7];
    void (*link)(struct Node_8301BEA0 *self, void *prev);
} NodeVt_8301BEA0;

typedef struct Node_8301BEA0 {
    NodeVt_8301BEA0 *vt;
} Node_8301BEA0;

extern void *fn_82FA5060(void *heap, int size);
extern void fn_82FA5190(void *heap, void *p);
extern int fn_830223C8(void *a, void *b, Key_8301BEA0 *key);
extern int fn_83026420(Obj_8301BEA0 *o, Entry_8301BEA0 *e, unsigned int i, Desc_8301BEA0 *d, Key_8301BEA0 *key);
extern void fn_830265E0(Obj_8301BEA0 *o);
extern int fn_83026A78(Owner_8301BEA0 *o, void *sub, Key_8301BEA0 *key, Desc_8301BEA0 *d, unsigned short h, int a);
extern char lbl_8217C390[];
extern void *lbl_831BC770;

int fn_8301BEA0(Param_8301BEA0 *p1, Owner_8301BEA0 *p2)
{
    Key_8301BEA0 key;
    void *arr[8];
    Holder_8301BEA0 *h;
    Desc_8301BEA0 *d;
    unsigned char n;
    unsigned int i;
    int r;
    int r2;

    h = p2->holder;
    d = h->desc;
    arr[0] = h;
    key.q = d->src->key.q;
    r = fn_83026A78(p2, p1->sub160, &key, d, p1->h4, p1->a0);
    if (r != 1) {
        return r;
    }
    key.w.a = p1->a0;
    arr[1] = p2;
    n = 2;
    for (i = 0; i < 4; i++) {
        if (d->entries[i].id != -1) {
            Obj_8301BEA0 *o = (Obj_8301BEA0 *)fn_82FA5060(lbl_831BC770, 0x24);
            if (o == 0) {
                return 2;
            }
            o->vt = (ObjVt_8301BEA0 *)lbl_8217C390;
            o->f4 = 0;
            if (fn_83026420(o, &d->entries[i], i, d, &key) != 1) {
                void *heap;
                fn_830265E0(o);
                heap = lbl_831BC770;
                o->vt->dtor(o, 0);
                fn_82FA5190(heap, o);
            } else {
                p2->slots[i] = o;
                arr[n] = o;
                n++;
            }
        }
    }
    r2 = fn_830223C8(p2->subc0, p1->sub160, &key);
    if (r2 == 1) {
        arr[n] = p2->subc0;
        n++;
        if (p1->f1a0 != 0 || (r2 = fn_830223C8(p1->sub198, p1->sub160, &key)) == 1) {
            while (--n != 0) {
                Node_8301BEA0 *p = (Node_8301BEA0 *)arr[n];
                p->vt->link(p, arr[n - 1]);
            }
        }
    }
    return r2;
}
