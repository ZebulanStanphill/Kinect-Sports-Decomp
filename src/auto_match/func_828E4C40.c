struct Item_828E4C40;

typedef struct {
    char pad[8];
    void (*Begin)(struct Item_828E4C40 *);
    void (*End)(struct Item_828E4C40 *);
} ItemVt_828E4C40;

typedef struct {
    int pad;
    int ready;
} Child_828E4C40;

typedef struct Item_828E4C40 {
    ItemVt_828E4C40 *vt;
    unsigned char needsChild;
    char pad[7];
    Child_828E4C40 *child;
} Item_828E4C40;

typedef struct Node_828E4C40 {
    struct Node_828E4C40 *next;
    int pad;
    Item_828E4C40 *item;
} Node_828E4C40;

typedef struct {
    char pad[0x58];
    unsigned pending;
} Queue_828E4C40;

typedef struct {
    int pad0;
    Queue_828E4C40 queue;
    char pad1[8];
    int withChild;
    int withoutChild;
} Owner_828E4C40;

typedef struct {
    Node_828E4C40 *cur;
    Node_828E4C40 *end;
    Owner_828E4C40 *owner;
    Node_828E4C40 *stop;
} Runner_828E4C40;

extern void fn_8289F270(Queue_828E4C40 *, unsigned, char *);
extern void fn_828E4B88(Item_828E4C40 *, Queue_828E4C40 *);

void fn_828E4C40(Runner_828E4C40 *r)
{
    Item_828E4C40 *item;
    unsigned pending;
    unsigned char ok;
    Queue_828E4C40 *q;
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
