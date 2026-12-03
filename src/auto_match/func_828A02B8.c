struct Item_828A02B8;

typedef struct {
    char pad[8];
    void (*Begin)(struct Item_828A02B8 *);
    void (*End)(struct Item_828A02B8 *);
} ItemVt_828A02B8;

typedef struct {
    int pad;
    int ready;
} Child_828A02B8;

typedef struct Item_828A02B8 {
    ItemVt_828A02B8 *vt;
    unsigned char needsChild;
    char pad[7];
    Child_828A02B8 *child;
} Item_828A02B8;

typedef struct Node_828A02B8 {
    struct Node_828A02B8 *next;
    int pad;
    Item_828A02B8 *item;
} Node_828A02B8;

typedef struct {
    char pad[0x58];
    unsigned pending;
} Queue_828A02B8;

typedef struct {
    int pad0;
    Queue_828A02B8 queue;
    char pad1[4];
    int withChild;
    int withoutChild;
} Owner_828A02B8;

typedef struct {
    Node_828A02B8 *cur;
    Node_828A02B8 *end;
    Owner_828A02B8 *owner;
    Node_828A02B8 *stop;
} Runner_828A02B8;

extern void fn_8289F270(Queue_828A02B8 *, unsigned, char *);
extern void fn_828E4B88(Item_828A02B8 *, Queue_828A02B8 *);

void fn_828A02B8(Runner_828A02B8 *r)
{
    Item_828A02B8 *item;
    unsigned pending;
    unsigned char ok;
    Queue_828A02B8 *q;
    char scratch;
    if (r->cur != r->stop) {
        while (r->cur != r->end) {
            item = r->cur->item;
            item->vt->Begin(item);
            q = &r->owner->queue;
            pending = q->pending;
            if (pending != 0) {
                fn_8289F270(q, pending, &scratch);
                q->pending = q->pending - pending;
            }
            fn_828E4B88(r->cur->item, &r->owner->queue);
            if (r->cur->item->needsChild != 0)
                r->owner->withChild = r->owner->withChild + 1;
            else
                r->owner->withoutChild = r->owner->withoutChild + 1;
            if (r->cur->item->needsChild == 0 ||
                (r->cur->item->child != 0 && r->cur->item->child->ready != 0))
                ok = 1;
            else
                ok = 0;
            if (!ok) {
                r->stop = r->cur;
                item->vt->End(item);
                break;
            }
            item->vt->End(item);
            r->cur = r->cur->next;
        }
        if (r->cur == r->end)
            r->stop = r->end;
    }
}
