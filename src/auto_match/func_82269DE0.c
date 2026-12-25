typedef struct VirtualObj_82269DE0 {
    void **vtable;
} VirtualObj_82269DE0;

typedef struct Entry_82269DE0 {
    char pad00[0x40];
    unsigned int id; /* 0x40 */
    char pad44[0xd0 - 0x44];
    unsigned int playerId; /* 0xd0 */
    char padd4[0xdc - 0xd4];
    struct Entry_82269DE0 *owner; /* 0xdc */
} Entry_82269DE0;

typedef struct Node_82269DE0 {
    struct Node_82269DE0 *next; /* 0x00 */
    int pad04;
    Entry_82269DE0 *entry; /* 0x08 */
} Node_82269DE0;

typedef struct Sentinel_82269DE0 {
    Node_82269DE0 *next;
} Sentinel_82269DE0;

typedef struct List_82269DE0 {
    Sentinel_82269DE0 *sentinel;
} List_82269DE0;

typedef struct Record_82269DE0 {
    int first;
    int second;
    int pad08;
    char data[1000];
    char pad3f4[0xc];
    char name[0x20];
} Record_82269DE0;

typedef struct Controller_82269DE0 {
    Entry_82269DE0 *begin; /* 0x000 */
    Entry_82269DE0 *end;   /* 0x004 */
    char pad008[0x2cc - 0x008];
    List_82269DE0 *entries; /* 0x2cc */
    char pad2d0[0x38c - 0x2d0];
    char *records; /* 0x38c */
} Controller_82269DE0;

typedef struct OwnerData_82269DE0 {
    char pad000[0x8c0];
    VirtualObj_82269DE0 *source; /* 0x8c0 */
} OwnerData_82269DE0;

extern void fn_82230300(char *str, int built, unsigned int newSize);
extern int fn_8225C590(void);
extern int fn_8225DA18(int ctx, unsigned int playerId);
extern void fn_82486B08(Record_82269DE0 *record);
extern void fn_82829120(int *iter, int map, int *key);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);

static __forceinline Entry_82269DE0 *FindEntry(List_82269DE0 *list, unsigned int id)
{
    Sentinel_82269DE0 *sentinel = list->sentinel;
    Node_82269DE0 *node;

    for (node = sentinel->next; (Sentinel_82269DE0 *)node != sentinel; node = node->next) {
        if (node->entry->id == id) {
            return node->entry;
        }
    }
    return 0;
}

void fn_82269DE0(Controller_82269DE0 *controller, unsigned int skipId)
{
    int ctx;
    Entry_82269DE0 *entry;
    int offset;

    struct {
        int iter;
        int key;
        int pad08[2];
        Record_82269DE0 record;
    } locals;

    char *sourceData;
    int *destSlot;

    ctx = fn_8225C590();
    entry = controller->begin;
    if (entry != controller->end) {
        offset = 0x420;
        do {
            if (entry->id != skipId) {
                Entry_82269DE0 *matched = FindEntry(controller->entries, entry->id);
                OwnerData_82269DE0 *ownerData = (OwnerData_82269DE0 *)matched->owner;

                fn_82486B08(&locals.record);
                locals.record.first = 0;
                locals.record.second = entry->playerId;
                sourceData = ((char *(*)(void *))ownerData->source->vtable[0x64 / 4])(ownerData->source);
                XMemCpy(locals.record.data, sourceData, 1000);
                XMemCpy(controller->records + offset + 0x838, &locals.record, 0x420);
                locals.key = fn_8225DA18(ctx, entry->playerId);
                fn_82829120(&locals.iter, ctx + 0x48, &locals.key);
                destSlot = *(int **)(locals.iter + 0x10);
                XMemCpy(destSlot, sourceData, 1000);
                destSlot[0x404 / 4] = 1;
                destSlot[0x408 / 4] = 1;
                offset += 0x420;
                fn_82230300(locals.record.name, 1, 0);
            }
            entry = (Entry_82269DE0 *)((char *)entry + 0xe0);
        } while (entry != controller->end);
    }
}
