typedef struct Node_82FF6128 Node_82FF6128;

typedef struct {
    int (*Visit)(Node_82FF6128 *node, int arg, unsigned char flag);
} NodeVt_82FF6128;

struct Node_82FF6128 {
    NodeVt_82FF6128 *vt;
    Node_82FF6128 *next;
};

typedef struct {
    char pad[0x14];
    Node_82FF6128 *head;
} List_82FF6128;

int fn_82FF6128(List_82FF6128 *self, int arg, unsigned char flag)
{
    Node_82FF6128 *p;
    Node_82FF6128 *q;
    int result = 1;

    for (p = self->head; p != 0; p = p->next) {
        result = p->vt->Visit(p, arg, flag);
        if (result != 1) {
            if (flag) {
                for (q = self->head; p != q; q = q->next) {
                    q->vt->Visit(q, arg, 0);
                }
            }
            break;
        }
    }
    return result;
}
