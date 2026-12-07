/* Releases a rectangle: its slot's tree is freed, a pending size from its source is merged in,
   the slot is reset to the rectangle's span and the rectangle joins the free list again. */
typedef __declspec(align(8)) struct Span_827B7AE0 {
    unsigned short start;
    unsigned short sourceA;
    unsigned short size;
    unsigned short sourceB;
} Span_827B7AE0;

typedef struct Slot_827B7AE0 {
    void *next; /* 0x00 */
    char unk04[0x10 - 0x04];
    void *left;         /* 0x10 */
    void *right;        /* 0x14 */
    Span_827B7AE0 span; /* 0x18 */
} Slot_827B7AE0;

typedef struct Source_827B7AE0 {
    unsigned short unk00;
    unsigned short a;       /* 0x02 */
    unsigned short b;       /* 0x04 */
    unsigned short pending; /* 0x06 */
    char unk08[0x14 - 0x08];
    struct Rect_827B7AE0 *owner; /* 0x14 */
} Source_827B7AE0;

typedef struct Rect_827B7AE0 {
    struct Rect_827B7AE0 *next;     /* 0x00 */
    struct Rect_827B7AE0 *prev;     /* 0x04 */
    Slot_827B7AE0 *slot;            /* 0x08 */
    struct Rect_827B7AE0 *left;     /* 0x0C */
    struct Rect_827B7AE0 *right;    /* 0x10 */
    struct Rect_827B7AE0 *freeNext; /* 0x14 */
    struct Rect_827B7AE0 *freePrev; /* 0x18 */
    Source_827B7AE0 *source;        /* 0x1C */
    unsigned short flags;           /* 0x20 */
    unsigned short start;           /* 0x22 */
    unsigned short size;            /* 0x24 */
    unsigned short used;            /* 0x26 */
} Rect_827B7AE0;

typedef struct Allocator_827B7AE0 {
    char unk00[0x3C];
    Rect_827B7AE0 freeHead; /* 0x3C */
    char unk64[0x84 - 0x64];
    char tree[4]; /* 0x84 */
} Allocator_827B7AE0;

extern void fn_827B6CF8(void *tree, Slot_827B7AE0 *slot);
extern void fn_827B7A60(Allocator_827B7AE0 *self, void *node);

static __forceinline void PushFree_827B7AE0(Rect_827B7AE0 *head, Rect_827B7AE0 *rect)
{
    rect->freePrev = head->freePrev;
    rect->freeNext = head;
    head->freePrev->freeNext = rect;
    head->freePrev = rect;
}

void fn_827B7AE0(Allocator_827B7AE0 *self, Rect_827B7AE0 *rect)
{
    Source_827B7AE0 *source;
    Span_827B7AE0 span;

    fn_827B7A60(self, rect->slot->left);
    fn_827B7A60(self, rect->slot->right);
    if (rect->slot->next != 0) {
        fn_827B6CF8(self->tree, rect->slot);
    }
    source = rect->source;
    if (source->pending != 0 && rect == source->owner) {
        rect->size += source->pending;
        source->pending = 0;
    }
    rect->slot->next = 0;
    span.start = rect->start;
    span.sourceA = rect->source->a;
    span.size = rect->size;
    span.sourceB = rect->source->b;
    rect->slot->span = span;
    rect->slot->left = 0;
    rect->slot->right = 0;
    rect->used = 0;
    if (rect->flags & 0x4000) {
        rect->flags &= ~0x4000;
        PushFree_827B7AE0(&self->freeHead, rect);
    }
}
