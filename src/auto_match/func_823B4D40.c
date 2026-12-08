long _InterlockedCompareExchange(long *, long, long);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Node_823B4D40 Node_823B4D40;
typedef struct Group_823B4D40 Group_823B4D40;

typedef struct List_823B4D40 {
    Node_823B4D40 *next; /* 0x0 */
    Node_823B4D40 *prev; /* 0x4 */
    long lock;           /* 0x8 */
} List_823B4D40;

struct Node_823B4D40 {
    Node_823B4D40 *next;   /* 0x0 */
    Node_823B4D40 *prev;   /* 0x4 */
    Group_823B4D40 *group; /* 0x8 */
};

struct Group_823B4D40 {
    int pad0;           /* 0x0 */
    List_823B4D40 list; /* 0x4 */
};

typedef struct FunctionImpl_823B4D40 FunctionImpl_823B4D40;

typedef struct FunctionImplVtbl_823B4D40 {
    void *slots[3];
    void (*DeleteThis)(FunctionImpl_823B4D40 *self, unsigned char deallocate); /* 0x0c */
} FunctionImplVtbl_823B4D40;

struct FunctionImpl_823B4D40 {
    FunctionImplVtbl_823B4D40 *vtbl;
};

typedef struct Function_823B4D40 {
    char space[0x10];            /* 0x00 */
    FunctionImpl_823B4D40 *impl; /* 0x10 */
    int pad14;                   /* 0x14 */
} Function_823B4D40;

typedef struct HandleNode_823B4D40 {
    struct HandleNode_823B4D40 *left;   /* 0x00 */
    struct HandleNode_823B4D40 *parent; /* 0x04 */
    struct HandleNode_823B4D40 *right;  /* 0x08 */
    int key;                            /* 0x0c */
    int pad10;                          /* 0x10 */
    void *resource;                     /* 0x14 */
    unsigned char color;                /* 0x18 */
    unsigned char isNil;                /* 0x19 */
} HandleNode_823B4D40;

typedef struct HandleTree_823B4D40 {
    int allocator;             /* 0x00 */
    HandleNode_823B4D40 *head; /* 0x04 */
    unsigned int size;         /* 0x08 */
} HandleTree_823B4D40;

typedef struct Vector_823B4D40 {
    void *first;
    void *last;
    void *end;
} Vector_823B4D40;

typedef struct ListNode_823B4D40 {
    struct ListNode_823B4D40 *left;   /* 0x00 */
    struct ListNode_823B4D40 *parent; /* 0x04 */
    struct ListNode_823B4D40 *right;  /* 0x08 */
    char padC[0x18 - 0xc];
    Vector_823B4D40 items; /* 0x18 */
    char pad24[0x34 - 0x24];
    unsigned char color; /* 0x34 */
    unsigned char isNil; /* 0x35 */
} ListNode_823B4D40;

typedef struct ListTree_823B4D40 {
    int allocator;           /* 0x00 */
    ListNode_823B4D40 *head; /* 0x04 */
    unsigned int size;       /* 0x08 */
} ListTree_823B4D40;

typedef struct Slot_823B4D40 {
    int pad0;
    int pad4;
    int pad8;
    void *resource; /* 0x0c */
} Slot_823B4D40;

typedef struct Container_823B4D40 {
    void *data; /* 0x00 */
    char pad4[0x18 - 0x4];
} Container_823B4D40;

typedef struct Manager_823B4D40 {
    int pad0;           /* 0x00 */
    Node_823B4D40 node; /* 0x04 */
    char pad10[0x38 - 0x10];
    Function_823B4D40 callback; /* 0x38 */
    char pad50[0x5c - 0x50];
    ListTree_823B4D40 lists;     /* 0x5c */
    int pad68;                   /* 0x68 */
    Container_823B4D40 pending;  /* 0x6c */
    HandleTree_823B4D40 handles; /* 0x84 */
    char pad90[0x94 - 0x90];
    Container_823B4D40 queue;  /* 0x94 */
    Slot_823B4D40 *slotsFirst; /* 0xac */
    Slot_823B4D40 *slotsLast;  /* 0xb0 */
    Slot_823B4D40 *slotsEnd;   /* 0xb4 */
} Manager_823B4D40;

extern Function_823B4D40 lbl_8328A678;

extern void fn_8288B638(void *owner);
extern void fn_823B93C0(Node_823B4D40 *self, char *owner);
extern void fn_822315A0(void *resource);
extern void fn_823B8DA0(Container_823B4D40 *queue);
extern void fn_823B9360(HandleTree_823B4D40 *tree, HandleNode_823B4D40 *root);
extern void fn_825AD4B8(Container_823B4D40 *pending);
extern void fn_823B92F8(ListTree_823B4D40 *tree, ListNode_823B4D40 *root);
extern void fn_823B9060(Vector_823B4D40 *items);
extern void fn_82359C18(Function_823B4D40 *function);
extern void fn_8265CA20(void *block);

static __forceinline void DestroySlot(Slot_823B4D40 *slot)
{
    if (slot->resource != 0) {
        fn_822315A0(slot->resource);
    }
}

static __forceinline int HandleIsNil(HandleNode_823B4D40 *node)
{
    if (node->isNil) {
        return 1;
    }
    return 0;
}

static __forceinline int ListIsNil(ListNode_823B4D40 *node)
{
    if (node->isNil) {
        return 1;
    }
    return 0;
}

void fn_823B4D40(Manager_823B4D40 *self)
{
    Slot_823B4D40 *slot;
    Slot_823B4D40 *last;
    HandleTree_823B4D40 *handles;
    ListTree_823B4D40 *lists;
    HandleNode_823B4D40 *handle;
    HandleNode_823B4D40 *handleRoot;
    ListNode_823B4D40 *list;
    ListNode_823B4D40 *listRoot;
    List_823B4D40 *group;
    void **resource;

    if (lbl_8328A678.impl != 0) {
        lbl_8328A678.impl->vtbl->DeleteThis(lbl_8328A678.impl,
                                            lbl_8328A678.impl != (FunctionImpl_823B4D40 *)&lbl_8328A678);
    }
    lbl_8328A678.impl = 0;
    if (self->node.group != 0) {
        fn_8288B638((char *)self->node.group - 0x68);
        fn_823B93C0(&self->node, 0);
    }
    if (self->slotsFirst != 0) {
        last = self->slotsLast;
        for (slot = self->slotsFirst; slot != last; slot++) {
            DestroySlot(slot);
        }
        fn_8265CA20(self->slotsFirst);
    }
    self->slotsFirst = 0;
    self->slotsLast = 0;
    self->slotsEnd = 0;
    fn_823B8DA0(&self->queue);
    fn_8265CA20(self->queue.data);
    self->queue.data = 0;
    handles = &self->handles;
    handleRoot = handles->head->parent;
    for (handle = handleRoot; !handle->isNil; handleRoot = handle) {
        fn_823B9360(handles, handle->right);
        handle = handle->left;
        resource = &handleRoot->resource;
        if (*resource != 0) {
            fn_822315A0(*resource);
        }
        fn_8265CA20(handleRoot);
    }
    handles->head->parent = handles->head;
    handles->head->left = handles->head;
    handles->head->right = handles->head;
    handles->size = 0;
    fn_8265CA20(handles->head);
    fn_825AD4B8(&self->pending);
    fn_8265CA20(self->pending.data);
    self->pending.data = 0;
    lists = &self->lists;
    listRoot = lists->head->parent;
    for (list = listRoot; !list->isNil; listRoot = list) {
        fn_823B92F8(lists, list->right);
        list = list->left;
        fn_823B9060(&listRoot->items);
        fn_8265CA20(listRoot->items.first);
        listRoot->items.first = 0;
        fn_8265CA20(listRoot);
    }
    lists->head->parent = lists->head;
    lists->head->left = lists->head;
    lists->head->right = lists->head;
    lists->size = 0;
    fn_8265CA20(lists->head);
    fn_82359C18(&self->callback);
    if (self->node.group != 0) {
        group = &self->node.group->list;
        while (_InterlockedCompareExchange(&group->lock, 1, 0) != 0) {
        }
        __lwsync();
        self->node.next->prev = self->node.prev;
        self->node.prev->next = self->node.next;
        __lwsync();
        group->lock = 0;
    }
}
