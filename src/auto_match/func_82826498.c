typedef struct Walker_82826498 Walker_82826498;
typedef int (*Visit_82826498)(Walker_82826498 *walker, void *node, int offset, void *ctx);

extern void fn_828261B0(void *owner, void *node, int offset, Walker_82826498 **walker);
extern void fn_82826230(Walker_82826498 **walker);
extern void fn_82826290(Walker_82826498 *walker, void **node, int *offset, int descend);

void fn_82826498(void *owner, void *node, int offset, Visit_82826498 visit, void *ctx)
{
    Walker_82826498 *walker;
    Walker_82826498 *w;
    int curOffset;
    void *curNode;

    fn_828261B0(owner, node, offset, &walker);
    curOffset = offset;
    curNode = node;
    if (curNode != 0) {
        w = walker;
        do {
            fn_82826290(w, &curNode, &curOffset, visit(w, curNode, curOffset, ctx));
        } while (curNode != 0);
    }
    fn_82826230(&walker);
}
