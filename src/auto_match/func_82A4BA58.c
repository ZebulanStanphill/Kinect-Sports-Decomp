typedef struct Entry_82A4BA58 {
    void *owner;
    struct Entry_82A4BA58 *next;
} Entry_82A4BA58;

typedef struct Node_82A4BA58 {
    int value;
    Entry_82A4BA58 entry;
} Node_82A4BA58;

typedef struct List_82A4BA58 {
    Entry_82A4BA58 *head; /* 0x154 */
    Node_82A4BA58 *cur;   /* 0x158 */
    Node_82A4BA58 node;   /* 0x15c */
    int pad168;
    int a; /* 0x16c */
    int b; /* 0x170 */
    int c; /* 0x174 */
    int d; /* 0x178 */
} List_82A4BA58;

typedef struct Sub10_82A4BA58 {
    void *vt;
    int refs;
    int x18;
} Sub10_82A4BA58;

typedef struct Member_82A4BA58 {
    void *vt;
    int pad4[7];
    int x20;
} Member_82A4BA58;

typedef struct Obj_82A4BA58 {
    void *vt0;
    void *vt4;
    void *vt8;
    void *vtc;
    Sub10_82A4BA58 sub10;
    Member_82A4BA58 m1c;       /* 0x1c */
    int x40[5];                /* 0x40 */
    Member_82A4BA58 m54;       /* 0x54 */
    char member[0x154 - 0x78]; /* 0x78 */
    List_82A4BA58 list;        /* 0x154 */
    int state;                 /* 0x17c */
    int x180;
} Obj_82A4BA58;

extern char lbl_82089688[];
extern char lbl_82089D88[];
extern char lbl_82089D38[];
extern char lbl_82089D34[];
extern char lbl_82089D24[];
extern char lbl_82089D14[];
extern char lbl_82089670[];
extern char lbl_83219D50[];
extern void fn_82A5A1A8(void *member);
extern void fn_82A3FE48(void *lock);

static __forceinline void Sub10_Init(Sub10_82A4BA58 *b)
{
    b->vt = lbl_82089688;
    b->refs = 1;
}

static __forceinline void Member_Init(Member_82A4BA58 *m)
{
    m->vt = lbl_82089670;
    m->x20 = 0;
}

static __forceinline void List_Push(List_82A4BA58 *l, Entry_82A4BA58 *e)
{
    e->next = l->head;
    l->head = e;
}

Obj_82A4BA58 *fn_82A4BA58(Obj_82A4BA58 *self)
{
    Sub10_Init(&self->sub10);
    self->vt0 = lbl_82089D38;
    self->vt4 = lbl_82089D88;
    self->vt8 = lbl_82089D34;
    self->sub10.x18 = 0;
    self->vtc = lbl_82089D24;
    self->sub10.vt = lbl_82089D14;
    Member_Init(&self->m1c);
    self->x40[0] = 0;
    self->x40[1] = 0;
    self->x40[2] = 0;
    self->x40[3] = 0;
    self->x40[4] = 0;
    Member_Init(&self->m54);
    fn_82A5A1A8(self->member);
    {
        List_82A4BA58 *l = &self->list;
        l->head = 0;
        l->a = 0;
        l->b = 0;
        l->cur = &l->node;
        l->c = 0;
        l->d = 1;
        l->cur->value = 0;
        List_Push(l, &l->cur->entry);
    }
    self->state = 1;
    self->x180 = 0;
    fn_82A3FE48(lbl_83219D50);
    self->state = 2;
    return self;
}
