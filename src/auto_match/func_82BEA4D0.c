typedef struct ListNode_82BEA4D0 {
    struct ListNode_82BEA4D0 *next; /* 0x0 */
    int unk4;                       /* 0x4 */
    void *data;                     /* 0x8 */
} ListNode_82BEA4D0;

typedef struct List_82BEA4D0 {
    ListNode_82BEA4D0 *head; /* 0x0 */
    int unk4;                /* 0x4 */
    int pos;                 /* 0x8: current node, tested as a signed int */
} List_82BEA4D0;

typedef struct Handler_82BEA4D0 Handler_82BEA4D0;

typedef struct Handler_82BEA4D0_vtbl {
    void *slot0;
    void (*Handle)(Handler_82BEA4D0 *self, void *arg);
} Handler_82BEA4D0_vtbl;

struct Handler_82BEA4D0 {
    Handler_82BEA4D0_vtbl *vt;
};

typedef struct Owner_82BEA4D0 {
    char pad[0x3c];
    List_82BEA4D0 *items;    /* 0x3c */
    List_82BEA4D0 *handlers; /* 0x40 */
} Owner_82BEA4D0;

extern ListNode_82BEA4D0 *fn_82BE5340(List_82BEA4D0 *list);
extern void *fn_82BE5378(List_82BEA4D0 *list);
extern ListNode_82BEA4D0 *fn_82BE5350(List_82BEA4D0 *list);
extern void fn_82BE5240(void *self, int line, const char *file);
extern void fn_82BF4628(void *item, void *arg);
extern char lbl_82196582[];

int fn_82BEA4D0(Owner_82BEA4D0 *self, void *arg)
{
    ListNode_82BEA4D0 *node;
    Handler_82BEA4D0 *handler;

    if (self->items == 0 || self->handlers == 0) {
        fn_82BE5240(self, 0x130, lbl_82196582);
        return 0;
    }
    for (node = fn_82BE5340(self->items); node != 0; node = node->next) {
        if (node->data != 0) {
            fn_82BF4628(node->data, arg);
        }
    }
    for (fn_82BE5340(self->handlers); self->handlers->pos != 0; fn_82BE5350(self->handlers)) {
        handler = (Handler_82BEA4D0 *)fn_82BE5378(self->handlers);
        handler->vt->Handle(handler, arg);
    }
    return 1;
}
