typedef struct Node_829672F8 {
    char pad0[0x14];
    unsigned int numChildren;   /* 0x14 */
    int *children;              /* 0x18 */
    unsigned int numParents;    /* 0x1c */
    int *parents;               /* 0x20 */
    unsigned int visited;       /* 0x24 */
    char pad28[8];
    int value;                  /* 0x30 */
} Node_829672F8;

typedef struct Graph_829672F8 {
    char pad0[0x18];
    Node_829672F8 **nodes;      /* 0x18 */
} Graph_829672F8;

extern void fn_82964E10(void);
extern void fn_82965280(void *cmp, int *base, unsigned int count, Graph_829672F8 *g);
extern void fn_82967218(Graph_829672F8 *g, Node_829672F8 *n, int *b, int *a, int idx);

int fn_829672F8(Graph_829672F8 *g, int idx, int *out, int *outCount)
{
    Node_829672F8 *node;
    Node_829672F8 *child;
    Node_829672F8 **nodes;
    Node_829672F8 *p;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int n;
    unsigned int m;
    int found;
    int pidx;
    int *ch;
    int hr;
    int a;
    int b;

    node = g->nodes[idx];
    if (node->visited != 0)
        return 0;

    for (i = 0; i < node->numChildren; i++) {
        ch = node->children;
        a = 0;
        child = g->nodes[ch[i]];
        b = 0;
        fn_82967218(g, child, &b, &a, ch[i]);
        child->value = a / (b + 1);
    }

    fn_82965280((void *)fn_82964E10, node->children, node->numChildren, g);

    for (i = 0; i < node->numChildren; i++) {
        hr = fn_829672F8(g, node->children[i], out, outCount);
        if (hr < 0)
            return hr;
    }

    if (node->visited != 0)
        return 0;

    node->visited = 1;
    out[*outCount] = idx;
    (*outCount)++;

    for (i = 0; i < node->numChildren; i++) {
        found = -1;
        nodes = g->nodes;
        j = 0;
        child = nodes[node->children[i]];
        n = child->numParents;
        if (n != 0) {
            for (; j < n; j++) {
                if (nodes[child->parents[j]]->visited == 0) {
                    if (found != -1)
                        break;
                    found = j;
                }
            }
            if (found != -1 && j == n) {
                k = 0;
                pidx = child->parents[found];
                p = nodes[pidx];
                m = p->numChildren;
                if (m != 0) {
                    for (; k < m; k++) {
                        if (nodes[p->children[k]]->visited == 0)
                            break;
                    }
                }
                if (k >= m) {
                    hr = fn_829672F8(g, pidx, out, outCount);
                    if (hr < 0)
                        return hr;
                }
            }
        }
    }
    return 0;
}
