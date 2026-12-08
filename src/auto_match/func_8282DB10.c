typedef struct Group_8282DB10 {
    void *unk0;
    struct Group_8282DB10 *next;
    int unk8;
    unsigned int end;
    unsigned int padding;
    unsigned char type;
    char pad15[0x3];
    unsigned int maxAlignment;
    unsigned int totalSize;
} Group_8282DB10;

typedef struct Item_8282DB10 {
    void *unk0;
    struct Item_8282DB10 *next;
    char pad8[0x8];
    unsigned int id;
    unsigned int size;
    char pad18[0xC];
    unsigned int offset;
    unsigned char type;
    char pad29[0x3];
    unsigned int alignment;
    unsigned int padding;
} Item_8282DB10;

typedef struct List_8282DB10 {
    void *unk0;
    void *first;
} List_8282DB10;

#pragma pack(push, 2)
typedef struct Record_8282DB10 {
    unsigned int id;
    unsigned int offset;
    unsigned int size;
    unsigned char type;
    unsigned char alignShift;
} Record_8282DB10;
#pragma pack(pop)

typedef struct Obj_8282DB10 {
    char pad0[0x58];
    int bytesWritten;
    char pad5C[0x27C];
    unsigned int recordPos;
    char pad2DC[0x8];
    char *records;
    char pad2E8[0xC];
    List_8282DB10 groups;
    List_8282DB10 items;
} Obj_8282DB10;

extern void fn_828223C8(void *node, void *next);
extern int fn_82811680(unsigned int value);
extern unsigned char fn_82827750(Obj_8282DB10 *obj);
extern void fn_82820EF8(void *p, unsigned int size);

void fn_8282DB10(Obj_8282DB10 *obj)
{
    Group_8282DB10 *groupIt;
    Item_8282DB10 *itemIt;
    Group_8282DB10 *group;
    Item_8282DB10 *item = 0;
    unsigned int offset;
    unsigned int padding;
    Record_8282DB10 *record;

    fn_828223C8(&obj->groups, &groupIt);
    if (groupIt != 0) { do {
        group = groupIt;
        group->maxAlignment = 0;
        offset = 0;
        for (fn_828223C8(&obj->items, &itemIt); itemIt != 0; fn_828223C8(itemIt, &itemIt)) {
            item = itemIt;
            if (item->type == group->type) {
                if (item->alignment > group->maxAlignment) {
                    group->maxAlignment = item->alignment;
                }
                padding = (item->alignment - offset % item->alignment) % item->alignment;
                item->padding = padding;
                item->offset = padding + offset;
                offset = item->size + item->offset;
            }
        }
        if (item == 0) {
            return;
        }
        padding = -offset & 3;
        group->padding = padding;
        group->totalSize = padding + offset;
        group->end = padding + offset;
        fn_828223C8(groupIt, &groupIt);
    } while (groupIt != 0); }
    for (fn_828223C8(&obj->items, &itemIt); itemIt != 0; fn_828223C8(itemIt, &itemIt)) {
        item = itemIt;
        record = (Record_8282DB10 *)(obj->records + obj->recordPos);
        obj->recordPos += sizeof(Record_8282DB10);
        record->type = item->type;
        obj->bytesWritten += sizeof(Record_8282DB10);
        record->id = item->id;
        record->offset = item->offset;
        record->size = item->size;
        record->alignShift = fn_82811680(item->alignment);
        if (fn_82827750(obj)) {
            fn_82820EF8(&record->id, 4);
            fn_82820EF8(&record->offset, 4);
            fn_82820EF8(&record->size, 4);
        }
    }
}
