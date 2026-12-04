typedef struct Link_82A46ED8 {
    struct Link_82A46ED8 *prev;
    struct Link_82A46ED8 *next;
} Link_82A46ED8;

typedef struct Node_82A46ED8 {
    int a;
    Link_82A46ED8 link;
    int d;
} Node_82A46ED8;

typedef struct Pool_82A46ED8 {
    Link_82A46ED8 *head;    /* 0x00 */
    Node_82A46ED8 *cur;     /* 0x04 */
    Node_82A46ED8 sentinel; /* 0x08 */
    int x18;
    int x1c;
    int x20;
    int count; /* 0x24 */
} Pool_82A46ED8;

typedef struct Obj_82A46ED8 {
    void *vt0; /* 0x000 */
    void *vt4; /* 0x004 */
    char pad8[0x8c - 0x8];
    void *vt8c; /* 0x08c */
    char pad90[0x1d4 - 0x90];
    int x1d4;
    int x1d8;
    int x1dc;
    int x1e0;
    int x1e4;
    int x1e8;
    int pad1ec;
    __int64 x1f0;
    int x1f8;
    Pool_82A46ED8 pool1; /* 0x1fc */
    Pool_82A46ED8 pool2; /* 0x224 */
    int x24c;
    int x250;
    int x254;
    int x258;
    int x25c;
    int x260;
    int x264;
    int x268;
    int x26c;
    Pool_82A46ED8 pool3; /* 0x270 */
    Pool_82A46ED8 pool4; /* 0x298 */
} Obj_82A46ED8;

extern void fn_82A44520(Obj_82A46ED8 *self);
extern char lbl_82089874[];
extern char lbl_820898A0[];
extern char lbl_82089910[];

static __forceinline void Pool_Push_82A46ED8(Pool_82A46ED8 *l)
{
    Link_82A46ED8 *link = &l->cur->link;
    link->next = l->head;
    l->head = link;
}

static __forceinline void Pool_Init_82A46ED8(Pool_82A46ED8 *l)
{
    l->head = 0;
    l->x18 = 0;
    l->x1c = 0;
    l->x20 = 0;
    l->cur = &l->sentinel;
    l->count = 1;
    l->cur->a = 0;
    Pool_Push_82A46ED8(l);
}

Obj_82A46ED8 *fn_82A46ED8(Obj_82A46ED8 *p)
{
    fn_82A44520(p);
    p->vt0 = lbl_82089910;
    p->vt4 = lbl_820898A0;
    p->vt8c = lbl_82089874;
    p->x1d4 = 0;
    p->x1d8 = 0;
    p->x1dc = 0;
    p->x1e0 = 0;
    p->x1e4 = 0;
    p->x1e8 = 0;
    p->x1f0 = 0;
    p->x1f8 = 0;
    Pool_Init_82A46ED8(&p->pool1);
    Pool_Init_82A46ED8(&p->pool2);
    p->x24c = 0;
    p->x250 = 0;
    p->x254 = 0;
    p->x258 = 0;
    p->x25c = 0;
    p->x264 = 1;
    p->x260 = 0;
    p->x268 = 0;
    p->x26c = 0;
    Pool_Init_82A46ED8(&p->pool3);
    Pool_Init_82A46ED8(&p->pool4);
    return p;
}
