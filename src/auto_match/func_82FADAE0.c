typedef struct Node_82FADAE0 {
    void *vt;
    struct Node_82FADAE0 *next;
    int f8;
    int offset;
    unsigned char visible;
} Node_82FADAE0;

typedef struct Walker_82FADAE0 Walker_82FADAE0;
typedef struct WalkerVtbl_82FADAE0 {
    void *slot0;
    void (*Visit)(Walker_82FADAE0 *self, Node_82FADAE0 **node, int arg);
    void *slot8;
    void *slotC;
    void (*Abort)(Walker_82FADAE0 *self);
} WalkerVtbl_82FADAE0;

struct Walker_82FADAE0 {
    WalkerVtbl_82FADAE0 *vt;
    Node_82FADAE0 *head;
    int f8;
    int fc;
    Node_82FADAE0 *current;
};

extern void fn_82FA96C8(Node_82FADAE0 *node, int pos, int *limit, int first);
extern void fn_82FAD670(Walker_82FADAE0 *self);

void fn_82FADAE0(Walker_82FADAE0 *self, int limit)
{
    Node_82FADAE0 *node = self->head;
    int first = 1;
    int base = 0;
    unsigned int count = 0;

    while (node != 0) {
        unsigned char over;
        int pos;

        ++count;
        over = 0;
        if (count > 64) {
            over = 1;
        }
        pos = node->offset + base;
        if (pos > -1 && pos < limit && node->visible) {
            self->current = node;
            if (!over) {
                self->vt->Visit(self, &node, 0);
            }
        }
        fn_82FA96C8(node, pos, &limit, first);
        if (node->offset >= 0 && node->visible) {
            first = 0;
            base = pos;
        }
        if (over) {
            self->vt->Abort(self);
            break;
        }
        node = node->next;
    }
    fn_82FAD670(self);
}
