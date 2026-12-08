typedef struct Device_82A440C8 Device_82A440C8;
typedef struct DeviceVt_82A440C8 {
    void *f0[0x48 / 4];
    long (*Commit)(Device_82A440C8 *self, unsigned int key);    /* 0x48 */
} DeviceVt_82A440C8;
struct Device_82A440C8 {
    DeviceVt_82A440C8 *vt;
};

typedef struct Context_82A440C8 {
    char pad0[0xb0];
    Device_82A440C8 *device;    /* 0xb0 */
    char padb4[0x210 - 0xb4];
    float gain;                 /* 0x210 */
} Context_82A440C8;

typedef struct Item_82A440C8 {
    int f0;
    int f4;
    void *target;               /* 0x08 */
} Item_82A440C8;

typedef struct Node_82A440C8 {
    Item_82A440C8 *item;
    struct Node_82A440C8 *next;
} Node_82A440C8;

typedef struct Obj_82A440C8 {
    char pad0[0x20];
    Node_82A440C8 *items;       /* 0x20 */
    char pad24[0x30 - 0x24];
    Context_82A440C8 *context;  /* 0x30 */
    unsigned int *count;        /* 0x34 */
    unsigned int flags;         /* 0x38 */
    unsigned int defaultCount;  /* 0x3c */
    char pad40[0x48 - 0x40];
    float scale;                /* 0x48 */
} Obj_82A440C8;

extern void *_alloca(unsigned int size);
extern int fn_82A43F70(void *target, unsigned int count, const float *values, unsigned int key);

static __forceinline unsigned int Count_82A440C8(Obj_82A440C8 *p)
{
    return p->count != 0 ? *p->count : p->defaultCount;
}

static __forceinline Item_82A440C8 *Next_82A440C8(Node_82A440C8 **pos)
{
    Node_82A440C8 *node = *pos;
    Item_82A440C8 *item;
    if (node != 0) {
        *pos = node->next;
        item = node->item;
    } else {
        item = 0;
    }
    return item;
}

long fn_82A440C8(Obj_82A440C8 *p, unsigned int count, const float *src, unsigned int key)
{
    unsigned int k = key == 0 ? 0x1337f001 : key;
    float *values = (float *)_alloca(Count_82A440C8(p) * 4);
    long hr = values != 0 ? 0 : (long)0x8007000E;

    if (hr >= 0) {
        unsigned int i;
        Node_82A440C8 *node;
        for (i = 0; i < Count_82A440C8(p); i++) {
            float s = p->scale;
            if (p->flags & 0x10)
                s = p->context->gain * s;
            values[i] = src[i] * s;
        }
        node = p->items;
        while (node != 0) {
            Item_82A440C8 *item = Next_82A440C8(&node);
            fn_82A43F70(item->target, count, values, k);
        }
        if (key == 0)
            hr = p->context->device->vt->Commit(p->context->device, k);
    }
    return hr;
}
