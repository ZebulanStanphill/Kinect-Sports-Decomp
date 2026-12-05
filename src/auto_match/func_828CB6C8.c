typedef struct Node_828CB6C8 {
    struct Node_828CB6C8 *p;
    struct Node_828CB6C8 *a;
    struct Node_828CB6C8 *b;
} Node_828CB6C8;

typedef struct Tree_828CB6C8 {
    Node_828CB6C8 *root;
    Node_828CB6C8 *first;
    Node_828CB6C8 *last;
} Tree_828CB6C8;

void fn_828CB6C8(Tree_828CB6C8 *h)
{
    Node_828CB6C8 *p = h->root;
    if (p != 0) {
        while (p != 0) {
            Node_828CB6C8 *a = p->a;
            if (a != 0) {
                p->a = a->b;
                a->b = p;
            } else {
                a = p->b;
                p->p = 0;
                p->a = 0;
                p->b = 0;
            }
            p = a;
        }
        h->first = (Node_828CB6C8 *)h;
        h->last = (Node_828CB6C8 *)h;
        h->root = 0;
    }
}
