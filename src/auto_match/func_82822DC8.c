typedef struct Node_82822DC8 {
    struct Node_82822DC8 *f0;
    struct Node_82822DC8 *f4;
    struct Node_82822DC8 *f8;
    int fc;
    struct Node_82822DC8 *f10;
} Node_82822DC8;

extern Node_82822DC8 lbl_8320A768;

void fn_82822DC8(Node_82822DC8 *n)
{
    Node_82822DC8 *g = &lbl_8320A768;

    g->fc = 1;
    g->f4 = g;
    g->f8 = g;
    n->f4 = g;
    g->f10 = g;
    n->f8 = g;
    n->f0 = g;
    n->fc = 1;
    g->f0 = n;
}
