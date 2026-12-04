typedef struct Link_82A4FCF0 {
    struct Link_82A4FCF0 *prev;
    struct Link_82A4FCF0 *next;
} Link_82A4FCF0;

typedef struct Node_82A4FCF0 {
    int a;
    Link_82A4FCF0 link;
    int d;
} Node_82A4FCF0;

typedef struct List_82A4FCF0 {
    Link_82A4FCF0 *head;    /* 0x14 */
    Node_82A4FCF0 *cur;     /* 0x18 */
    Node_82A4FCF0 sentinel; /* 0x1c */
    int x2c;                /* 0x2c */
    int x30;                /* 0x30 */
    int x34;                /* 0x34 */
    int count;              /* 0x38 */
} List_82A4FCF0;

typedef struct Obj_82A4FCF0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    List_82A4FCF0 list; /* 0x14 */
} Obj_82A4FCF0;

static __forceinline void List_Push_82A4FCF0(List_82A4FCF0 *l)
{
    Link_82A4FCF0 *link = &l->cur->link;
    link->next = l->head;
    l->head = link;
}

static __forceinline void List_Init_82A4FCF0(List_82A4FCF0 *l)
{
    l->head = 0;
    l->x2c = 0;
    l->x30 = 0;
    l->x34 = 0;
    l->cur = &l->sentinel;
    l->count = 1;
    l->cur->a = 0;
    List_Push_82A4FCF0(l);
}

void fn_82A4FCF0(Obj_82A4FCF0 *p, int a)
{
    p->f10 = a;
    p->f0 = 0;
    p->f4 = 0;
    p->f8 = 0;
    p->fc = 0;
    List_Init_82A4FCF0(&p->list);
}
