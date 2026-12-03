typedef struct ListNode_82E7A5B0 {
    unsigned short value;
    void *data;
    struct ListNode_82E7A5B0 *next;
} ListNode_82E7A5B0;

typedef struct List_82E7A5B0 {
    ListNode_82E7A5B0 *head; /* 0x08 */
    ListNode_82E7A5B0 *tail; /* 0x0c */
    int f10;                 /* 0x10 */
    unsigned int count;      /* 0x14 */
    ListNode_82E7A5B0 *free; /* 0x18 */
} List_82E7A5B0;

typedef struct Table_82E7A5B0 {
    void *vt;
    void *ready;
} Table_82E7A5B0;

typedef struct Parser_82E7A5B0 {
    void *vt; /* 0x00 */
    int f04;
    List_82E7A5B0 list; /* 0x08 */
    char pad1c[0x178 - 0x1c];
    Table_82E7A5B0 nodes; /* 0x178 */
    char pad180[0x1e4 - 0x180];
    char f1e4[0x34];   /* 0x1e4 */
    char reader[0x24]; /* 0x218 */
    void *buffer;      /* 0x23c */
    int pad240;
    Table_82E7A5B0 queue; /* 0x244 */
} Parser_82E7A5B0;

extern char lbl_8215F020[];
extern char lbl_8215F018[];
extern char lbl_82154D80[];

extern void fn_82E78ED8(Parser_82E7A5B0 *self);
extern int fn_82E77000(List_82E7A5B0 *list, unsigned int index, unsigned short *value, void **data);
extern void fn_82E77398(void *data);
extern void fn_82E4FE40(void *memory);
extern int fn_82E77258(void *queue, int keep);
extern void fn_82E57CA0(void *reader);
extern void fn_82EEB538(void *p);
extern int fn_82E569B0(void *nodes, int keep);
extern void fn_82E2D9C0(void *pool);

static __forceinline void QueueDestroy(Table_82E7A5B0 *queue)
{
    queue->vt = lbl_8215F018;
    if (queue->ready == 0)
        fn_82E77258(queue, 0);
}

static __forceinline void NodesDestroy(Table_82E7A5B0 *nodes)
{
    nodes->vt = lbl_82154D80;
    if (nodes->ready == 0)
        fn_82E569B0(nodes, 0);
}

static __forceinline void ListRemoveAll(List_82E7A5B0 *list)
{
    ListNode_82E7A5B0 *node;
    ListNode_82E7A5B0 *next;

    while (list->head != 0) {
        node = list->head;
        next = node->next;
        node->next = list->free;
        list->free = node;
        list->head = next;
    }
    list->count = 0;
    list->f10 = 0;
    list->tail = 0;
}

void fn_82E7A5B0(Parser_82E7A5B0 *self)
{
    unsigned int i;
    self->vt = lbl_8215F020;
    fn_82E78ED8(self);
    for (i = 0; i < self->list.count; i++) {
        unsigned short value;
        void *data = 0;
        fn_82E77000(&self->list, i, &value, &data);
        if (data != 0) {
            fn_82E77398(data);
            fn_82E4FE40(data);
        }
    }
    ListRemoveAll(&self->list);
    if (self->buffer != 0)
        fn_82E4FE40(self->buffer);
    self->buffer = 0;
    QueueDestroy(&self->queue);
    fn_82E57CA0(self->reader);
    fn_82EEB538(self->f1e4);
    NodesDestroy(&self->nodes);
    fn_82E2D9C0(&self->list.free);
}
