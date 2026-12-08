typedef struct Node_82D02518 { struct Node_82D02518 *next; } Node_82D02518;
typedef struct Pool_82D02518 { int pad[2]; Node_82D02518 *cur; Node_82D02518 *head; Node_82D02518 *free; } Pool_82D02518;
extern int fn_82D02398(Pool_82D02518 *, Node_82D02518 *);

unsigned char *fn_82D02518(unsigned char *res, Pool_82D02518 *pool, int n, int *out)
{
    int i;
    Node_82D02518 *node;
    i = 0;
    if (n > 0) {
        do {
            if (pool->cur != 0) {
                node = pool->cur->next;
                if (node == 0) goto done;
                if (fn_82D02398(pool, node) != 0) {
                    pool->cur->next = node->next;
                    node->next = pool->free;
                    pool->free = node;
                } else {
                    pool->cur = node;
                }
            } else {
                node = pool->head;
                if (node == 0) goto done;
                if (fn_82D02398(pool, node) != 0) {
                    pool->head = node->next;
                    node->next = pool->free;
                    pool->free = node;
                } else {
                    pool->cur = node;
                }
            }
            i++;
        } while (i < n);
    }
    *out = i;
    *res = pool->cur == 0;
    return res;
done:
    *out = i;
    pool->cur = 0;
    *res = 1;
    return res;
}
