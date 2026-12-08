extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);

#pragma pack(push, 1)
typedef struct Node_82E79690 {
    char pad0[0x17];
    unsigned int size;          /* 0x17 */
    char pad1b[0x12c - 0x1b];
    int hasSequence;            /* 0x12c */
    unsigned char sequence;     /* 0x130 */
    char pad131[3];
    unsigned int sequenceTime;  /* 0x134 */
    char pad138[4];
    unsigned char kind;         /* 0x13c */
} Node_82E79690;
#pragma pack(pop)

typedef struct Header_82E79690 {
    unsigned char bytes[0x3c];
} Header_82E79690;

typedef struct Info_82E79690 {
    Header_82E79690 header;
    unsigned int size;          /* 0x3c */
    unsigned short sequence;    /* 0x40 */
    unsigned int sequenceTime;  /* 0x44 */
    unsigned char kind;         /* 0x48 */
} Info_82E79690;

typedef struct Parser_82E79690 {
    char pad0[0x13c];
    Header_82E79690 header;     /* 0x13c */
    char nodes[0x68];           /* 0x178 */
} Parser_82E79690;

extern int fn_82E78690(void *list, unsigned int index, Node_82E79690 **node);

static __forceinline Node_82E79690 *GetNode(void *list, unsigned int index)
{
    Node_82E79690 *node;

    return fn_82E78690(list, index, &node) ? node : 0;
}

long fn_82E79690(Parser_82E79690 *self, Info_82E79690 *info)
{
    long hr;
    unsigned short count;
    Node_82E79690 *node;

    if (info == 0)
        return 0x80070057;
    hr = 0;
    info->header = self->header;
    info->sequence = 0;
    info->sequenceTime = 0;
    count = *(unsigned short *)(self->header.bytes + 0xa);
    if (count != 0) {
        node = GetNode(self->nodes, count - 1);
        if (node == 0) {
            hr = 0x8000ffff;
            memset(info, 0, 0x4c);
            goto done;
        }
        info->size = node->size;
        if (node->hasSequence != 0) {
            info->sequenceTime = node->sequenceTime;
            info->sequence = node->sequence + 1;
            info->kind = node->kind;
        }
    }
done:
    return hr;
}
