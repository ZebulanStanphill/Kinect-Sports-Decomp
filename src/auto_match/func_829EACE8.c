typedef struct Item_829EACE8 {
    char pad0[0x1c];
    int count; /* 0x1c */
    char pad20[0x4];
} Item_829EACE8;

typedef struct ItemArray_829EACE8 {
    int pad0;
    Item_829EACE8 *first; /* 0x4 */
    Item_829EACE8 *last;  /* 0x8 */
    Item_829EACE8 *end;   /* 0xc */
} ItemArray_829EACE8;

typedef struct ItemList_829EACE8 {
    int pad0;
    ItemArray_829EACE8 items; /* 0x4 */
} ItemList_829EACE8;

typedef struct Array_829EACE8 {
    int pad0;
    void *first;
    void *last;
    void *end;
} Array_829EACE8;

typedef struct Buffer_829EACE8 {
    void *vtable;
    int status; /* 0x4 */
} Buffer_829EACE8;

typedef struct Context_832179FC {
    char pad0[0x8f4cc];
    void *heap; /* 0x8f4cc */
} Context_832179FC;

typedef struct Plane_829EACE8 {
    char data[0x34];
} Plane_829EACE8;

typedef struct Stream_829EACE8 {
    int width; /* 0x0 */
    char pad4[0x14];
    int maxBlocks; /* 0x18 */
    char pad1c[0x4];
    int channels; /* 0x20 */
    char pad24[0x94];
    ItemList_829EACE8 list; /* 0xb8 */
    char padcc[0x80];
    Buffer_829EACE8 *buffer;   /* 0x14c */
    Array_829EACE8 offsets;    /* 0x150 */
    Array_829EACE8 indices;    /* 0x160 */
    Array_829EACE8 lengths;    /* 0x170 */
    Plane_829EACE8 rowPlane;   /* 0x180 */
    Plane_829EACE8 blockPlane; /* 0x1b4 */
} Stream_829EACE8;

extern Context_832179FC *lbl_832179FC;
extern Item_829EACE8 *fn_829EE260(ItemList_829EACE8 *list, unsigned int index);
extern void *fn_82A28568(void *heap, unsigned int flags, unsigned int size);
extern Buffer_829EACE8 *fn_829E9A88(void *memory, int blocks, int count, int channels, int kind);
extern int fn_829E8C48(Plane_829EACE8 *plane, int width, int height, int channels, int bits, int a, int b);
extern int fn_829EA248(Array_829EACE8 *array, unsigned int count);
extern int fn_829EA708(Array_829EACE8 *array, unsigned int count);

#define MAX_829EACE8(a, b) ((a) > (b) ? (a) : (b))

int fn_829EACE8(Stream_829EACE8 *self)
{
    ItemArray_829EACE8 *items;
    int maxCount;
    unsigned int i;
    int blocks;
    void *memory;
    Buffer_829EACE8 *buffer;
    int hr;

    items = &self->list.items;
    maxCount = 0;
    for (i = 0; i < (unsigned int)(items->last - items->first); i++) {
        maxCount = MAX_829EACE8(maxCount, fn_829EE260(&self->list, i)->count);
    }
    blocks = 0x80000 / ((unsigned int)(maxCount * self->channels) << 5);
    if (blocks > self->maxBlocks) {
        blocks = self->maxBlocks;
    } else if (blocks <= 32) {
        blocks = 32;
    }
    memory = fn_82A28568(lbl_832179FC->heap, 0, sizeof(Plane_829EACE8));
    if (memory != 0) {
        buffer = fn_829E9A88(memory, blocks, maxCount, self->channels, 2);
    } else {
        buffer = 0;
    }
    self->buffer = buffer;
    if (buffer == 0) {
        return 0x8007000E;
    }
    hr = buffer->status;
    if (hr < 0) {
        return hr;
    }
    hr = fn_829E8C48(&self->rowPlane, self->width, 1, self->channels, 4, 2, 2);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829E8C48(&self->blockPlane, blocks, 1, self->channels, 4, 2, 2);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829EA248(&self->offsets, maxCount);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829EA708(&self->indices, maxCount);
    if (hr < 0) {
        return hr;
    }
    return fn_829EA248(&self->lengths, maxCount);
}
