typedef struct Format_82C1E4A8 {
    int f0;
    int f4;
    unsigned int blockSize;  /* 0x8 */
    unsigned int blockCount; /* 0xc */
    unsigned int length;     /* 0x10 */
    unsigned int dataOffset; /* 0x14 */
} Format_82C1E4A8;

typedef struct SeekEntry_82C1E4A8 {
    unsigned int block;
    unsigned int f4;
} SeekEntry_82C1E4A8;

typedef struct SeekTable_82C1E4A8 {
    int f0;
    unsigned int interval; /* 0x4 */
    int f8;
    unsigned int count;          /* 0xc */
    SeekEntry_82C1E4A8 *entries; /* 0x10 */
} SeekTable_82C1E4A8;

typedef struct Item_82C1E4A8 {
    int pad0;
    int state; /* 0x4 */
    char pad8[0x28];
    int kind; /* 0x30 */
    char pad34[0x14];
    SeekTable_82C1E4A8 *seekTable; /* 0x48 */
} Item_82C1E4A8;

typedef struct Context_82C1E668 {
    int pad0;
    Format_82C1E4A8 *format; /* 0x4 */
    int pad8;
    int padC;
    __int64 base; /* 0x10 */
    char pad18[0x7c];
    void **items;             /* 0x94 */
    unsigned short itemCount; /* 0x98 */
    char pad9a[0x1e];
    int forward;          /* 0xb8 */
    int backward;         /* 0xbc */
    int position;         /* 0xc0 */
    unsigned char stream; /* 0xc4 */
    int valueC8;          /* 0xc8 */
    int valueCC;          /* 0xcc */
    int valueD0;          /* 0xd0 */
    int valueD4;          /* 0xd4 */
    int valueD8;          /* 0xd8 */
    unsigned int block;   /* 0xdc */
} Context_82C1E668;

typedef struct Owner_82C1E668 {
    char pad0[0x1c];
    Context_82C1E668 *context; /* 0x1c */
} Owner_82C1E668;

extern long fn_82C10F40(void **table, unsigned char index, void **out);
extern int fn_82C1E328(Owner_82C1E668 *owner, __int64 time);

int fn_82C1E668(Owner_82C1E668 *owner, __int64 position, unsigned char stream, int backward)
{
    Context_82C1E668 *context;
    Item_82C1E4A8 *item;
    __int64 offset;
    unsigned int block;
    unsigned int entry;
    int hr;
    int outOfRange;
    int notReady;

    context = owner->context;
    item = 0;
    offset = context->format->dataOffset + position;
    outOfRange = offset > context->format->length || offset < context->format->dataOffset;
    if (outOfRange) {
    invalid:
        return 0x80070057;
    }
    if (context->itemCount != 0) {
        hr = fn_82C10F40(context->items, stream, (void **)&item);
        if (hr < 0)
            return hr;
        notReady = item->state == 0 || item->state == 2;
        if (notReady)
            return 0x805000bc;
        if (item->kind == 2) {
            if (backward != 0) {
                block = (unsigned int)(((unsigned int)(item->seekTable->interval * 999) / 1000 + offset) /
                                       item->seekTable->interval);
            } else {
                block = (unsigned int)(offset / item->seekTable->interval);
            }
            if (block > item->seekTable->count)
                goto invalid;
            entry = item->seekTable->entries[block].block;
            if (entry > context->format->blockCount)
                goto invalid;
            hr = fn_82C1E328(owner, (unsigned int)(context->format->blockSize * entry) + context->base);
            if (hr < 0)
                return hr;
            if (backward != 0) {
                context->forward = 0;
                context->backward = 1;
            } else {
                context->backward = 0;
                context->forward = 1;
            }
            context->stream = stream;
            context->block = block;
            context->position = (int)offset;
            context->valueC8 = 0;
            context->valueD0 = 0;
            context->valueD4 = 0;
            context->valueD8 = 0;
            context->valueCC = 0;
            return hr;
        }
    }
    return 0x805000bb;
}
