typedef struct Node_82EEA360 {
    void *value;                      /* 0x00 */
    int pad04;
    struct Node_82EEA360 *next;       /* 0x08: bucket chain, or left child in the heap */
    struct Node_82EEA360 *right;      /* 0x0c */
    __int64 time;                     /* 0x10 */
    int pad18;
    int hasHandle;                    /* 0x1c */
    __int64 handle;                   /* 0x20 */
} Node_82EEA360;

typedef struct Wheel_82EEA360 {
    char lock[0x1c];                  /* 0x000 */
    Node_82EEA360 *buckets[0x200];    /* 0x01c */
    unsigned int current;             /* 0x81c */
    __int64 currentTime;              /* 0x820 */
    unsigned int count;               /* 0x828 */
    char pool[4];                     /* 0x82c */
    Node_82EEA360 *heap;              /* 0x830 */
    char pad834[0x1018 - 0x834];
    __int64 lastTime;                 /* 0x1018 */
} Wheel_82EEA360;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82EE9CF8(void *pool, Node_82EEA360 *node);
extern void fn_82EE9E20(Wheel_82EEA360 *self, __int64 handle);
extern Node_82EEA360 *fn_82EE9EA8(Wheel_82EEA360 *self, Node_82EEA360 *a, Node_82EEA360 *b);

static __forceinline Node_82EEA360 *MergeChildren_82EEA360(Wheel_82EEA360 *self, Node_82EEA360 *node)
{
    Node_82EEA360 *left = node->next;
    Node_82EEA360 *right = node->right;

    if (left == 0)
        return right;
    if (right == 0)
        return left;
    if (left->time < right->time)
        return fn_82EE9EA8(self, left, right);
    return fn_82EE9EA8(self, right, left);
}

int fn_82EEA360(Wheel_82EEA360 *self, __int64 now, void **out)
{
    int result = 1;
    Node_82EEA360 *node;

    RtlEnterCriticalSection(self->lock);
    for (;;) {
        while (self->currentTime <= now) {
            node = self->buckets[self->current];
            if (node != 0) {
                self->buckets[self->current] = node->next;
                goto found;
            }
            if (++self->current >= 0x200)
                self->current = 0;
            self->currentTime += 0x14;
        }
        node = self->heap;
        if (node == 0 || node->time > now) {
            if (self->count == 0 && self->lastTime + 100000000 < now)
                result = 2;
            break;
        }
        self->heap = MergeChildren_82EEA360(self, node);
found:
        self->count--;
        *out = node->value;
        node->value = 0;
        if (node->hasHandle != 0) {
            fn_82EE9E20(self, node->handle);
            node->handle = 0;
        }
        fn_82EE9CF8(self->pool, node);
        if (*out != 0) {
            result = 0;
            self->lastTime = now;
            break;
        }
    }
    RtlLeaveCriticalSection(self->lock);
    return result;
}
