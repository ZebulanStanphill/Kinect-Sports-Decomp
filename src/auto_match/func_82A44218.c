typedef struct Message_82A44218 {
    int f0;
    unsigned int type; /* 0x04 */
} Message_82A44218;

typedef struct List_82A44218 {
    int head;
} List_82A44218;

typedef struct Node_82A44218 Node_82A44218;

typedef struct Obj_82A44218 {
    char pad0[0xe4];
    List_82A44218 messages; /* 0xe4 */
    char pade8[0x1b8 - 0xe8];
    void *active; /* 0x1b8 */
} Obj_82A44218;

extern Message_82A44218 *fn_82A47D50(List_82A44218 *list);
extern Message_82A44218 *fn_82A40AD8(List_82A44218 *list);
extern void fn_82A4F4E0(void *p);
extern Node_82A44218 *fn_82A43380(List_82A44218 *list, unsigned int *key,
                                  int (*compare)(const unsigned int *a, const unsigned int *b), int arg);
extern Message_82A44218 *fn_82A40B38(List_82A44218 *list, Node_82A44218 *node);
extern int fn_82A43368(const unsigned int *a, const unsigned int *b);
extern void fn_82A43C88(Obj_82A44218 *self);
extern void fn_82A43D00(Obj_82A44218 *self, int mode);

static __forceinline void Free_82A44218(void *p)
{
    if (p != 0)
        fn_82A4F4E0(p);
}

void fn_82A44218(Obj_82A44218 *p, unsigned int key)
{
    List_82A44218 *list;
    Message_82A44218 *msg;
    Message_82A44218 *stale;

    if (p->active == 0)
        return;
    list = &p->messages;
    if (key == 0) {
        msg = fn_82A47D50(list);
        while ((stale = fn_82A40AD8(list)) != 0)
            Free_82A44218(stale);
    } else {
        unsigned int k = key;
        Node_82A44218 *node = fn_82A43380(list, &k, fn_82A43368, 0);
        if (node == 0)
            return;
        msg = fn_82A40B38(list, node);
    }
    if (msg == 0)
        return;
    switch (msg->type) {
    case 0:
        fn_82A43C88(p);
        break;
    case 1:
        fn_82A43D00(p, 1);
        break;
    case 2:
        fn_82A43D00(p, 2);
        break;
    }
    fn_82A4F4E0(msg);
}
