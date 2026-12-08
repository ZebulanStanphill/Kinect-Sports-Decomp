typedef struct Entry_82A24198 {
    unsigned char group;
    unsigned char length;
    unsigned short offset;
} Entry_82A24198;

typedef struct Block_82A24198 {
    int pad00;

    union {
        unsigned int layout;

        struct {
            unsigned short tableOffset;
            unsigned short groupStride;
        } fields;
    } table;

    unsigned short end;
    unsigned short pad0a;
    unsigned short begin;
    char pad0e[6];
    unsigned char groups[1]; /* 0x14 */
} Block_82A24198;

typedef struct Node_82A24198 {
    struct Node_82A24198 *next;
    struct Node_82A24198 *prev;
    Block_82A24198 *block;
} Node_82A24198;

typedef struct Queue_82A24198 {
    char pad00[0x10];
    char lock[0xf0];        /* 0x10 */
    Node_82A24198 head;     /* 0x100 */
    unsigned int nextEntry; /* 0x10c */
} Queue_82A24198;

extern Queue_82A24198 lbl_83219B90;
extern int lbl_8315D2EC;
extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void fn_8265C990(int node, int heap);
extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int length);
extern unsigned int fn_82A23EE8(unsigned int flags, char *name);

int fn_82A24198(void)
{
    Queue_82A24198 *queue = &lbl_83219B90;
    Node_82A24198 *node;
    const unsigned int *group;
    const char *name;
    unsigned int length;
    char buffer[0x104];

    RtlEnterCriticalSection(queue->lock);
    while ((node = queue->head.next) != &queue->head) {
        unsigned int index = queue->nextEntry;

        if (index < node->block->end) {
            Block_82A24198 *block = node->block;
            unsigned int localIndex = index - block->begin;
            unsigned int tableOffset = block->table.fields.tableOffset;
            unsigned int stride = block->table.layout & 0xffff;
            unsigned char *encoded = (unsigned char *)block + tableOffset;
            Entry_82A24198 *entry = (Entry_82A24198 *)(encoded + localIndex * 4);

            length = entry->length - 1;
            group = (const unsigned int *)(block->groups + encoded[localIndex * 4] * stride);
            name = (const char *)block + (*(unsigned int *)entry & 0xffff) + 1;
            queue->nextEntry = index + 1;
            goto found;
        }
        {
            int heap = lbl_8315D2EC;
            Node_82A24198 *next;
            Node_82A24198 *prev;

            queue->nextEntry = 0;
            next = node->next;
            prev = node->prev;
            prev->next = next;
            next->prev = prev;
            fn_8265C990((int)node, heap);
        }
    }
    group = 0;

found:
    RtlLeaveCriticalSection(queue->lock);
    if (group == 0) {
        return 0;
    }
    if (length + 1 <= 0x104) {
        fn_82A1DDC0(buffer, name, length);
        buffer[length] = '\0';
        fn_82A23EE8(*group, buffer);
    }
    return 1;
}
