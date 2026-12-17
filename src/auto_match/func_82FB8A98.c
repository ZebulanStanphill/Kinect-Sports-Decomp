typedef struct Entry_82FB8A98 {
    char pad0[0xe];
    unsigned short weight; /* 0x0e */
} Entry_82FB8A98;

typedef struct EntryVec_82FB8A98 {
    Entry_82FB8A98 **begin;
    Entry_82FB8A98 **end;
} EntryVec_82FB8A98;

typedef struct IndexVec_82FB8A98 {
    unsigned short *begin;
    unsigned short *end;
} IndexVec_82FB8A98;

typedef struct Item_82FB8A98 {
    int pad0[3];
    int total;              /* 0x0c */
    int remaining;          /* 0x10 */
    unsigned short room;    /* 0x14 */
    short count;            /* 0x16 */
    IndexVec_82FB8A98 used; /* 0x18 */
} Item_82FB8A98;

typedef struct Group_82FB8A98 {
    int pad0[4];
    EntryVec_82FB8A98 entries; /* 0x10 */
    char pad18[0x25 - 0x18];
    unsigned char weighted; /* 0x25 */
} Group_82FB8A98;

typedef struct Owner_82FB8A98 {
    int pad0[7];
    int kind; /* 0x1c */
} Owner_82FB8A98;

typedef struct Command_82FB8A98 {
    int pad0;
    Group_82FB8A98 *group; /* 0x04 */
} Command_82FB8A98;

typedef struct Frame_82FB8A98 {
    Owner_82FB8A98 *owner;
    int ref;
    Item_82FB8A98 *item;
} Frame_82FB8A98;

typedef struct Context_82FB8A98 {
    int pad0;
    Frame_82FB8A98 *begin; /* 0x04 */
    Frame_82FB8A98 *end;   /* 0x08 */
} Context_82FB8A98;

extern Item_82FB8A98 *fn_82FB7980(Owner_82FB8A98 *owner);
extern void fn_82FB8558(Context_82FB8A98 *ctx, Group_82FB8A98 *group, unsigned short index,
                        EntryVec_82FB8A98 *entries, Item_82FB8A98 *item);
extern void fn_82FB9530(IndexVec_82FB8A98 *used, unsigned short index);
extern void fn_8300CC80(Item_82FB8A98 *item, int count);
extern void fn_8300CD08(Item_82FB8A98 *item, unsigned short index);

void fn_82FB8A98(Context_82FB8A98 *ctx, Command_82FB8A98 *cmd)
{
    Group_82FB8A98 *group = cmd->group;
    EntryVec_82FB8A98 *entries;
    Entry_82FB8A98 **e;
    unsigned short index = 0;
    Frame_82FB8A98 *frame;
    Item_82FB8A98 *item;

    for (e = group->entries.begin; e != group->entries.end && *e != (Entry_82FB8A98 *)cmd; e++)
        index++;
    entries = &group->entries;
    frame = ctx->end - 1;
    if (frame->owner->kind == 1 || frame->owner->kind == 3)
        item = fn_82FB7980(frame->owner);
    else
        item = frame->item;
    if (item != 0) {
        IndexVec_82FB8A98 *used;

        fn_8300CD08(item, index);
        used = &item->used;
        fn_82FB9530(used, index);
        item->count = (short)(entries->end - entries->begin);
        fn_8300CC80(item, entries->end - entries->begin);
        if (group->weighted) {
            unsigned short *p;

            p = used->begin;
            item->remaining = item->total;
            for (; p != item->used.end; p++)
                item->remaining -= entries->begin[*p]->weight;
        }
        item->room -= (short)(used->end - used->begin);
        fn_82FB8558(ctx, group, index, entries, item);
    }
}
