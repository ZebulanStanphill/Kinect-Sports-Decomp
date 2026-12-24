#define __sync() __emit(0x7C0004AC)

typedef struct Item_82813038 Item_82813038;

typedef struct ItemVt_82813038 {
    void (*Destroy)(Item_82813038 *self, int flags);
} ItemVt_82813038;

struct Item_82813038 {
    ItemVt_82813038 *vt;           /* 0x00 */
    char pad04[0x10];              /* 0x04 */
    unsigned char owned;           /* 0x14 */
    volatile unsigned char active; /* 0x15; cross-thread wait flag polled in fn_82812B80 */
};

typedef struct Queue_82813038 {
    char pad00[0x30];
    unsigned char signaled; /* 0x30 */
    char pad31[0x0f];
} Queue_82813038; /* 0x40 */

typedef struct Worker_82813038 {
    void *pad00;                 /* 0x00 */
    void *handle;                /* 0x04 */
    char pad08[0x24];            /* 0x08 */
    volatile unsigned char done; /* 0x2c; spin-waited in worker shutdown loop */
    char pad2d[3];
} Worker_82813038; /* 0x30 */

typedef struct Obj_82813038 {
    void *vt;                  /* 0x00 */
    int pad04;                 /* 0x04 */
    Queue_82813038 a;          /* 0x08 */
    Queue_82813038 b;          /* 0x48 */
    Queue_82813038 c;          /* 0x88 */
    struct Obj_82813038 *next; /* 0xc8 */
    Worker_82813038 *workers;  /* 0xcc */
    unsigned int count;        /* 0xd0 */
    unsigned int idx;          /* 0xd4 */
    unsigned int tls;          /* 0xd8 */
} Obj_82813038;

typedef struct Mgr_82813038 {
    char pad00[0x24];
    Obj_82813038 *head; /* 0x24 */
} Mgr_82813038;

typedef struct Guard_82813038 {
    Mgr_82813038 *mgr;
    Obj_82813038 **head;
} Guard_82813038;

extern void fn_8265CAA0(void *p);
extern void fn_82813538(Guard_82813038 *g);
extern void fn_82813A10(Mgr_82813038 *m);
extern unsigned char fn_82813AE0(Queue_82813038 *q, Item_82813038 **out);
extern void fn_828140F0(Queue_82813038 *q);
extern void fn_82A1E2C0(void *h);
extern unsigned int fn_82A1E650(void *h, int timeout);
extern int KeTlsFree(unsigned int index);

extern char lbl_8201E080[];
extern char lbl_821B4200[];
extern Mgr_82813038 lbl_8320A3FC;

/* Clears cross-thread wait flag polled in fn_82812B80 */
static __forceinline void ClearActiveFlag(volatile unsigned char *flag)
{
    *flag = 0;
}

void fn_82813038(Obj_82813038 *self)
{
    Queue_82813038 *a;
    Queue_82813038 *b;
    Queue_82813038 *c;
    int i;

    self->vt = lbl_8201E080;
    fn_82813A10(&lbl_8320A3FC);
    {
        Guard_82813038 g;
        g.mgr = &lbl_8320A3FC;
        g.head = &lbl_8320A3FC.head;
        if (lbl_8320A3FC.head == self) {
            lbl_8320A3FC.head = self->next;
        } else {
            Obj_82813038 **pp = &lbl_8320A3FC.head->next;
            while (*pp != 0) {
                Obj_82813038 *p = *pp;
                if (p == self) {
                    *pp = self->next;
                    break;
                }
                pp = &p->next;
            }
        }
        fn_82813538(&g);
    }

    a = &self->a;
    if (!a->signaled) {
        a->signaled = 1;
        __sync();
    }
    b = &self->b;
    if (!b->signaled) {
        b->signaled = 1;
        __sync();
    }
    c = &self->c;
    if (!c->signaled) {
        c->signaled = 1;
        __sync();
    }

    {
        Item_82813038 *item;
        while (fn_82813AE0(a, &item)) {
            if (item->owned)
                item->vt->Destroy(item, 1);
        }
        while (fn_82813AE0(b, &item)) {
            if (item->owned)
                item->vt->Destroy(item, 1);
        }
        while (fn_82813AE0(c, &item)) {
            Item_82813038 *it = item;
            ClearActiveFlag(&it->active);
            if (it->owned)
                it->vt->Destroy(it, 1);
        }
    }

    if (self->workers != 0) {
        while (self->idx < self->count) {
            fn_82A1E2C0(self->workers[self->idx].handle);
            while (self->workers[self->idx].done == 0)
                ;
            self->idx++;
        }
        for (i = (int)self->count - 1; i >= 0; i--) {
            while (fn_82A1E650(self->workers[i].handle, -1) != 0)
                ;
        }
        fn_8265CAA0(self->workers);
    }
    KeTlsFree(self->tls);
    fn_828140F0(c);
    fn_828140F0(b);
    fn_828140F0(a);
    self->vt = lbl_821B4200;
}
