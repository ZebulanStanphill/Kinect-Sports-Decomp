typedef unsigned int U32;

extern unsigned int lbl_821550CC;
extern unsigned int lbl_821631DC;
extern unsigned int lbl_821631F0;

typedef struct IUnkVt_82F48950 IUnkVt_82F48950;
typedef struct IUnk_82F48950 {
    IUnkVt_82F48950 *vt;
} IUnk_82F48950;
struct IUnkVt_82F48950 {
    int (*f0)(IUnk_82F48950 *);
    int (*f4)(IUnk_82F48950 *);
};

typedef struct Node_82F48950 {
    struct Node_82F48950 *next;
    struct Node_82F48950 *prev;
} Node_82F48950;

typedef struct List_82F48950 {
    int count;
    Node_82F48950 head;
} List_82F48950;

typedef struct Obj_82F48950 {
    void *vt0;                  /* 0x00 */
    void *vt1;                  /* 0x04 */
    int f8;                     /* 0x08 */
    int fC;                     /* 0x0c */
    int f10;                    /* 0x10 */
    IUnk_82F48950 *f14;         /* 0x14 */
    short f18;                  /* 0x18 */
    int f1c;                    /* 0x1c */
    int f20;                    /* 0x20 */
    int f24;                    /* 0x24 */
    int f28;                    /* 0x28 */
    int f2c;                    /* 0x2c */
    List_82F48950 lists[2];     /* 0x30 */
    int f48;                    /* 0x48 */
    int f4c;                    /* 0x4c */
    __int64 f50;                /* 0x50 */
    int f58;                    /* 0x58 */
    int f5c;                    /* 0x5c */
} Obj_82F48950;

static __forceinline void List_Init_82F48950(List_82F48950 *l)
{
    l->head.prev = &l->head;
    l->head.next = &l->head;
    l->count = 0;
}

Obj_82F48950 *fn_82F48950(Obj_82F48950 *o, IUnk_82F48950 *p, U32 *out)
{
    U32 hr;
    IUnk_82F48950 *q;

    o->vt1 = &lbl_821550CC;
    o->f14 = p;
    o->fC = 0;
    o->f8 = 1;
    o->vt0 = &lbl_821631F0;
    o->vt1 = &lbl_821631DC;
    o->f10 = 0;
    o->f18 = 0;
    o->f1c = 0;
    hr = 0;
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 1;
    o->f2c = 0;
    List_Init_82F48950(&o->lists[0]);
    List_Init_82F48950(&o->lists[1]);
    o->f48 = 0;
    o->f50 = 0;
    o->f5c = 0;
    q = o->f14;
    if (q == 0) {
        hr = 0x80070057;
    } else {
        q->vt->f4(q);
    }
    if (out != 0) {
        *out = hr;
    }
    return o;
}
