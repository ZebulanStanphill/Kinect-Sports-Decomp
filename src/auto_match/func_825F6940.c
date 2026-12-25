typedef struct Slot_825F6940 {
    int a;
    int b;
    int c;
} Slot_825F6940;

typedef struct Stack_825F6940 {
    Slot_825F6940 slots[4];
    int count;
} Stack_825F6940;

typedef struct Context_825F6940 {
    char pad[0x85c];
    Stack_825F6940 stack;
} Context_825F6940;

typedef struct Entry_825F6940 {
    int kind;
    unsigned int val;
    int rest[5];
} Entry_825F6940;

typedef struct List_825F6940 {
    unsigned short stride;
    unsigned short pad;
    Entry_825F6940 *begin;
    Entry_825F6940 *end;
} List_825F6940;

typedef struct Handler_825F6940 {
    int (*fn)(Context_825F6940 *, Entry_825F6940 *);
    int x;
} Handler_825F6940;

extern Handler_825F6940 lbl_831BF280[];
extern unsigned int *fn_825A2410(Slot_825F6940 *);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);

static Slot_825F6940 *Top(Stack_825F6940 *s)
{
    return s->slots + s->count;
}

void fn_825F6940(List_825F6940 *list, Context_825F6940 *ctx)
{
    Entry_825F6940 *p = list->begin;
    Entry_825F6940 *e = list->end;

    if (p < e) {
        do {
            int r = lbl_831BF280[p->kind].fn(ctx, p);
            if (r != 0) {
                unsigned int v = p->val;
                if (v != 0) {
                    unsigned int *q = fn_825A2410(Top(&ctx->stack));
                    q[0] = v;
                    q[1] = 0;
                }
                if (r == 1) {
                    Entry_825F6940 *last = (Entry_825F6940 *)((char *)list->end - list->stride);
                    if (p < last) {
                        XMemCpy(p, last, list->stride);
                    }
                    p = p - 1;
                    e = e - 1;
                    list->end = (Entry_825F6940 *)((char *)list->end - list->stride);
                }
            }
            p = p + 1;
        } while (p < e);
    }
}
