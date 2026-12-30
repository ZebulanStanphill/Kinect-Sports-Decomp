typedef struct FreeVT_82A21FC0 {
    int pad;
    void (*freeFn)(void *);
} FreeVT_82A21FC0;

typedef struct Arr_82A21FC0 {
    void **items;
    unsigned int count;
} Arr_82A21FC0;

typedef struct ListNode_82A21FC0 {
    struct ListNode_82A21FC0 *next;
    struct ListNode_82A21FC0 *prev;
} ListNode_82A21FC0;

typedef struct SListNode_82A21FC0 {
    struct SListNode_82A21FC0 *next;
} SListNode_82A21FC0;

typedef struct SList_82A21FC0 {
    int pad[3];
    SListNode_82A21FC0 *head;
} SList_82A21FC0;

typedef struct StateSub_82A21FC0 {
    SList_82A21FC0 *slist; /* 0x00 (0x04) */
    unsigned int f8;       /* 0x04 (0x08) */
    void *fc;              /* 0x08 (0x0c) */
    Arr_82A21FC0 *arr10;   /* 0x0c (0x10) */
    char pad14[0x1c];
    void *f30; /* 0x2c (0x30) */
    int pad34;
    void *f38; /* 0x34 (0x38) */
    char pad3c[0x70];
    void *fac; /* 0xa8 (0xac) */
    char padb0[0x10];
    int fc0; /* 0xbc (0xc0) */
    int fc4; /* 0xc0 (0xc4) */
    int padc8;
    int fcc; /* 0xc8 (0xcc) */
    char padd0[0x30];
    void *f100;                 /* 0xfc (0x100) */
    ListNode_82A21FC0 listHead; /* 0x100 (0x104) */
    char pad10c[0x14];
    Arr_82A21FC0 *arr120; /* 0x11c (0x120) */
    Arr_82A21FC0 *arr124; /* 0x120 (0x124) */
    char pad128[0x24];
} StateSub_82A21FC0;

typedef struct State_82A21FC0 {
    FreeVT_82A21FC0 *vt;
    StateSub_82A21FC0 sub;
} State_82A21FC0;

extern void fn_8265C990(void *, unsigned int);
extern void fn_82A1CFC8(void);
extern void Sleep(int);
extern void SetEvent(void *);
extern void fn_82A1FB60(unsigned int);
extern void fn_82A20BD8(int);
extern void fn_82BA02A8(void);
extern void *memset(void *, int, unsigned int);
extern void (*lbl_83219D38)(void);
extern unsigned int lbl_8315D2EC;
extern void **lbl_8315D3D0;
extern State_82A21FC0 lbl_83219B8C;

static __forceinline void FreeArr_82A21FC0(Arr_82A21FC0 *arr)
{
    unsigned int i;

    for (i = 0; i < arr->count; i++) {
        fn_8265C990(arr->items[i], lbl_8315D2EC);
    }
    if (arr->items != 0) {
        void **items;
        items = arr->items;
        fn_8265C990(items, lbl_8315D2EC);
    }
}

void fn_82A21FC0(void)
{
    StateSub_82A21FC0 *sub = &lbl_83219B8C.sub;
    SList_82A21FC0 *slist;
    void *fc;

    if (sub->f38 != 0 && sub->f30 != 0) {
        sub->fcc = 0;
        sub->fc0 = 1;
        while (sub->fc4 == 0) {
            SetEvent(sub->f38);
            Sleep(100);
        }
        sub->fc0 = 0;
        sub->fc4 = 0;
    }
    if (sub->f30 != 0) {
        lbl_83219B8C.vt->freeFn(sub->f30);
    }
    if (sub->f38 != 0) {
        lbl_83219B8C.vt->freeFn(sub->f38);
    }
    sub->f30 = 0;
    sub->f38 = 0;
    fn_82A20BD8(1);
    while (sub->listHead.next != &sub->listHead) {
        ListNode_82A21FC0 *node = sub->listHead.next;
        ListNode_82A21FC0 *next = node->next;
        ListNode_82A21FC0 *prev = node->prev;
        unsigned int alloc = lbl_8315D2EC;
        prev->next = next;
        next->prev = prev;
        fn_8265C990(node, alloc);
    }
    if (sub->arr10 != 0) {
        Arr_82A21FC0 *arr = sub->arr10;
        FreeArr_82A21FC0(arr);
        fn_8265C990(arr, lbl_8315D2EC);
    }
    if (sub->fac != 0) {
        fn_8265C990(sub->fac, lbl_8315D2EC);
    }
    if (sub->f100 != 0) {
        fn_8265C990(sub->f100, lbl_8315D2EC);
    }
    if (sub->arr120 != 0) {
        FreeArr_82A21FC0(sub->arr120);
        fn_8265C990(sub->arr120, lbl_8315D2EC);
    }
    if (sub->arr124 != 0) {
        FreeArr_82A21FC0(sub->arr124);
        fn_8265C990(sub->arr124, lbl_8315D2EC);
    }
    slist = sub->slist;
    while (slist->head != 0) {
        SListNode_82A21FC0 *n = slist->head;
        unsigned int alloc = lbl_8315D2EC;
        slist->head = n->next;
        fn_8265C990(n, alloc);
    }
    fn_82A1FB60(sub->f8);
    fc = sub->fc;
    if (sub->fc != 0) {
        fn_82A1CFC8();
        fn_8265C990(fc, lbl_8315D2EC);
        lbl_8315D3D0 = (void **)*lbl_8315D3D0;
        lbl_83219D38 = fn_82BA02A8;
        memset(sub, 0, sizeof(*sub));
    } else {
        lbl_8315D3D0 = (void **)*lbl_8315D3D0;
        lbl_83219D38 = fn_82BA02A8;
        memset(sub, 0, sizeof(*sub));
    }
}
