typedef struct Node_82552DA0 {
    int prev;                       /* Node_82552DA0 *, tested as int */
    int next;                       /* 0x04, Node_82552DA0 * */
    int priority;                   /* 0x08 */
    int fc;                         /* 0x0c */
    int name;                       /* 0x10 */
} Node_82552DA0;

typedef struct List_82552DA0 {
    int f0;
    Node_82552DA0 anchor;           /* 0x04: prev = first node, next = unused */
} List_82552DA0;

typedef struct Obj_82552DA0 {
    char pad0[0x84c];
    List_82552DA0 list;             /* 0x84c */
} Obj_82552DA0;

extern Node_82552DA0 *fn_82522D98(unsigned int size);
extern void fn_82526A70(int *dst, const char *src);

int fn_82552DA0(Obj_82552DA0 *self, int priority, const char *name)
{
    List_82552DA0 *list = &self->list;
    int result = 0;
    Node_82552DA0 *node = fn_82522D98(0x14);
    Node_82552DA0 *cur;
    Node_82552DA0 *next;
    int n;

    if (node != 0) {
        node->prev = 0;
        node->next = 0;
        node->priority = priority;
        node->fc = 0;
        node->name = 0;
        if (name != 0)
            fn_82526A70(&node->name, name);
        result = 1;
        cur = &list->anchor;
        while (cur->prev != 0)
            cur = (Node_82552DA0 *)cur->prev;
        if (cur->next != 0) {
            for (;;) {
                cur = (Node_82552DA0 *)cur->next;
                if (node->priority < cur->priority) {
                } else if (node->priority > cur->priority) {
                    cur = (Node_82552DA0 *)cur->prev;
                    break;
                }
                if (cur->next == 0)
                    break;
            }
        }
        next = (Node_82552DA0 *)cur->next;
        cur->next = (int)node;
        node->prev = (int)cur;
        node->next = (int)next;
        if (next != 0)
            next->prev = (int)node;
    }
    return result;
}
