/*
 * Destructor of the match object with vtable lbl_821B50B0, written in C. It reports the pending
 * result, stops the match, deletes the objects the match owns, and then destroys the members in
 * reverse order before the base destructor (fn_82358058) runs. The members are standard
 * containers: four pointer vectors, a vector of 32-byte entries, a list of shared pointers and
 * two more shared pointers. fn_822315A0 drops a shared reference and fn_8265CA20 is operator
 * delete. The classes keep placeholder names.
 *
 * The three zero stores that end a vector's teardown are written in the order that makes the
 * compiler emit the original's order, which differs between the vectors.
 */
typedef struct Entry_82395588 {
    unsigned __int64 words[4];
} Entry_82395588;

typedef struct EntryVector_82395588 {
    Entry_82395588 *first;
    Entry_82395588 *last;
    Entry_82395588 *end;
    int allocator;
} EntryVector_82395588;

typedef struct PointerVector_82395588 {
    void *first;
    void *last;
    void *end;
    int allocator;
} PointerVector_82395588;

typedef struct SharedPointer_82395588 {
    void *object;
    void *refCount;
} SharedPointer_82395588;

typedef struct Clock_82395588 Clock_82395588;

typedef struct ClockVtable_82395588 {
    void (*destroy)(Clock_82395588 *self, int flags);
} ClockVtable_82395588;

struct Clock_82395588 {
    ClockVtable_82395588 *vtable;
};

typedef struct Link_82395588 {
    SharedPointer_82395588 target; /* 0x0 */
    void *owner;                   /* 0x8 */
} Link_82395588;

typedef struct ListNode_82395588 {
    struct ListNode_82395588 *next;
    struct ListNode_82395588 *prev;
    SharedPointer_82395588 value;
} ListNode_82395588;

typedef struct List_82395588 {
    ListNode_82395588 *head;
    int size;
    int allocators;
} List_82395588;

typedef struct Panel_82395588 {
    char base[0x40];               /* 0x00, destroyed by fn_824C5630 */
    SharedPointer_82395588 shared; /* 0x40 */
    char pad48[0x54 - 0x48];
    void *listenerVtable; /* 0x54 */
} Panel_82395588;

typedef struct Match_82395588 {
    void *vtable; /* 0x000 */
    char pad004[0x178 - 0x4];
    int opponents; /* 0x178 */
    char pad17c[0x19c - 0x17c];
    void *resource; /* 0x19c */
    int unk1a0;
    PointerVector_82395588 vector1a4; /* 0x1a4 */
    PointerVector_82395588 vector1b4; /* 0x1b4 */
    PointerVector_82395588 vector1c4; /* 0x1c4 */
    PointerVector_82395588 vector1d4; /* 0x1d4 */
    int unk1e4;
    EntryVector_82395588 entries; /* 0x1e8 */
    char pad1f8[0x20c - 0x1f8];
    int unk20c; /* 0x20c */
    int pad210;
    int unk214; /* 0x214 */
    char pad218[0x244 - 0x218];
    char handle[0x64]; /* 0x244 */
    int unk2a8;        /* 0x2a8 */
    char pad2ac[0x2dc - 0x2ac];
    int *counter;          /* 0x2dc */
    Clock_82395588 *clock; /* 0x2e0 */
    Link_82395588 *link;   /* 0x2e4 */
    char pad2e8[0x830 - 0x2e8];
    List_82395588 list;            /* 0x830 */
    SharedPointer_82395588 shared; /* 0x83c */
    char pad844[0x880 - 0x844];
    Panel_82395588 panel; /* 0x880 */
    char pad8d8[0xbb4 - 0x8d8];
    PointerVector_82395588 vectorbb4; /* 0xbb4 */
} Match_82395588;

typedef struct Fade_82395588 {
    char pad00[0x8];
    float current; /* 0x08 */
    char pad0c[0x18 - 0xc];
    int active;         /* 0x18 */
    unsigned int color; /* 0x1c */
} Fade_82395588;

extern void fn_822315A0(void *refCount);
extern void fn_82358058(Match_82395588 *match);
extern void fn_82397BA8(Match_82395588 *match);
extern void fn_82399990(Match_82395588 *match);
extern void fn_82399AD0(Match_82395588 *match);
extern void fn_8239C468(Match_82395588 *match, int which);
extern void fn_824C5630(Panel_82395588 *panel);
extern void fn_8251FA58(void *resource);
extern void fn_82529320(void *owner, int flag);
extern void fn_82552B50(char *handle, unsigned char destroy);
extern void fn_8265CA20(void *block);
extern char lbl_821B4200[];
extern char lbl_821B50B0[];
extern Fade_82395588 lbl_831D44F0;

/* Erases [first, last). The entries need no destructor, which leaves the second loop empty. */
static __forceinline void EraseEntries_82395588(EntryVector_82395588 *vector, Entry_82395588 *first,
                                                Entry_82395588 *last)
{
    if (first != last) {
        Entry_82395588 *dst = first;
        Entry_82395588 *src = last;
        Entry_82395588 *end = vector->last;
        Entry_82395588 *entry;
        while (src != end) {
            *dst = *src;
            dst++;
            src++;
        }
        for (entry = dst; entry != vector->last; entry++) {
        }
        vector->last = dst;
    }
}

static __forceinline void ClearEntries_82395588(EntryVector_82395588 *vector)
{
    EraseEntries_82395588(vector, vector->first, vector->last);
}

static __forceinline void TidyVector_82395588(PointerVector_82395588 *vector)
{
    if (vector->first != 0) {
        fn_8265CA20(vector->first);
    }
    vector->first = 0;
    vector->last = 0;
    vector->end = 0;
}

static __forceinline void TidyLastVector_82395588(PointerVector_82395588 *vector)
{
    if (vector->first != 0) {
        fn_8265CA20(vector->first);
    }
    vector->end = 0;
    vector->first = 0;
    vector->last = 0;
}

static __forceinline void TidyEntries_82395588(EntryVector_82395588 *vector)
{
    if (vector->first != 0) {
        Entry_82395588 *entry;
        for (entry = vector->first; entry != vector->last; entry++) {
        }
        fn_8265CA20(vector->first);
    }
    vector->end = 0;
    vector->last = 0;
    vector->first = 0;
}

static __forceinline void ReleaseShared_82395588(void **refCount)
{
    if (*refCount != 0) {
        fn_822315A0(*refCount);
    }
}

static __forceinline void DestroyPanel_82395588(Panel_82395588 *panel)
{
    panel->listenerVtable = lbl_821B4200;
    ReleaseShared_82395588(&panel->shared.refCount);
    fn_824C5630(panel);
}

/* Empties the list and returns its first node, which still starts the chain of old nodes. */
static __forceinline ListNode_82395588 *DetachNodes_82395588(List_82395588 *list)
{
    ListNode_82395588 *node;

    node = list->head->next;
    list->head->next = list->head;
    list->head->prev = list->head;
    list->size = 0;
    return node;
}

static __forceinline void DestroyList_82395588(List_82395588 *list)
{
    ListNode_82395588 *node;
    ListNode_82395588 *next;

    node = DetachNodes_82395588(list);
    for (; node != list->head; node = next) {
        next = node->next;
        if (node->value.refCount != 0) {
            fn_822315A0(node->value.refCount);
        }
        fn_8265CA20(node);
    }
    fn_8265CA20(list->head);
}

void fn_82395588(Match_82395588 *match)
{
    Link_82395588 *link;
    int *counter;

    match->vtable = lbl_821B50B0;
    if (match->opponents == 0) {
        fn_82399990(match);
    } else {
        fn_82399AD0(match);
    }
    fn_8239C468(match, 1);
    link = match->link;
    if (link != 0) {
        if (link->owner != 0) {
            fn_82529320(link->owner, 0);
        }
        if (link->target.refCount != 0) {
            fn_822315A0(link->target.refCount);
        }
        fn_8265CA20(link);
    }
    fn_82552B50(match->handle, 1);
    *match->counter = 0;
    ClearEntries_82395588(&match->entries);
    if (match->resource != 0) {
        fn_8251FA58(match->resource);
        match->resource = 0;
    }
    fn_82397BA8(match);
    if (match->clock != 0) {
        match->clock->vtable->destroy(match->clock, 1);
    }
    match->clock = 0;
    match->unk214 = 0;
    match->unk20c = match->unk2a8;
    counter = match->counter;
    if (counter != 0) {
        *counter = 0;
        fn_8265CA20(counter);
    }
    TidyLastVector_82395588(&match->vectorbb4);
    if (lbl_831D44F0.active == 0) {
        lbl_831D44F0.color = 0xff;
        lbl_831D44F0.active = 0;
        lbl_831D44F0.current = 0.0f;
    }
    DestroyPanel_82395588(&match->panel);
    if (match->shared.refCount != 0) {
        fn_822315A0(match->shared.refCount);
    }
    DestroyList_82395588(&match->list);
    TidyEntries_82395588(&match->entries);
    TidyVector_82395588(&match->vector1d4);
    TidyVector_82395588(&match->vector1c4);
    TidyVector_82395588(&match->vector1b4);
    TidyVector_82395588(&match->vector1a4);
    fn_82358058(match);
}
