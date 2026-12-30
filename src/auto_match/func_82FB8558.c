typedef struct Entry_82FB8558 {
    char pad0[0xe];
    unsigned short weight; /* 0x0e */
} Entry_82FB8558;

typedef struct EntryVec_82FB8558 {
    Entry_82FB8558 **begin;
    Entry_82FB8558 **end;
} EntryVec_82FB8558;

typedef struct IndexVec_82FB8558 {
    unsigned short *begin;
    unsigned short *end;
} IndexVec_82FB8558;

typedef struct Item_82FB8558 {
    int pad0[4];
    unsigned int remaining; /* 0x10 */
    unsigned short room;    /* 0x14 */
    unsigned short count;   /* 0x16 */
    IndexVec_82FB8558 used; /* 0x18 */
} Item_82FB8558;

typedef struct Group_82FB8558 {
    char pad0[0x20];
    Item_82FB8558 *lastItem; /* 0x20 */
    unsigned char pad24;
    unsigned char weighted; /* 0x25 */
    unsigned short pad26;
    unsigned short avoidRepeatCount; /* 0x28 */
} Group_82FB8558;

typedef struct Context_82FB8558 {
    char pad0[0x28];
    unsigned short flags; /* 0x28 */
} Context_82FB8558;

extern void fn_82FB8288(Context_82FB8558 *ctx, Group_82FB8558 *group, Item_82FB8558 *item);
extern void fn_82FB9358(IndexVec_82FB8558 *used, unsigned int pos);
extern unsigned short *fn_82FB95B0(IndexVec_82FB8558 *used);
extern void fn_8300CBD0(Item_82FB8558 *item, unsigned short index);
extern unsigned char fn_8300CC40(Item_82FB8558 *item, unsigned short index);
extern void fn_8300CCD0(Item_82FB8558 *item, unsigned short index);
extern void fn_8300CD08(Item_82FB8558 *item, unsigned short index);

void fn_82FB8558(Context_82FB8558 *ctx, Group_82FB8558 *group, unsigned short index,
                 EntryVec_82FB8558 *entries, Item_82FB8558 *item)
{
    IndexVec_82FB8558 *used;
    unsigned short *slot;
    unsigned short maxAvoid;
    unsigned short avoid;
    unsigned short oldest;
    unsigned short weight;

    if ((ctx->flags & 0x8000) != 0 && item == group->lastItem) {
        fn_82FB8288(ctx, group, item);
    }

    if (!group->weighted) {
        if (!fn_8300CC40(item, index)) {
            fn_8300CBD0(item, index);
            item->count--;
        }
        if (group->avoidRepeatCount != 0) {
            item->room--;
            used = &item->used;
            slot = fn_82FB95B0(used);
            if (slot != 0) {
                *slot = index;
                fn_8300CCD0(item, index);
                item->remaining -= entries->begin[index]->weight;
                maxAvoid = (unsigned short)(entries->end - entries->begin) - 1;
                avoid = group->avoidRepeatCount;
                if (avoid >= maxAvoid) {
                    avoid = maxAvoid;
                }
                if ((unsigned int)(used->end - used->begin) > avoid) {
                    oldest = *item->used.begin;
                    fn_8300CD08(item, oldest);
                    item->remaining += entries->begin[oldest]->weight;
                    item->room++;
                    fn_82FB9358(used, 0);
                }
                return;
            }
            item->count = 0;
            return;
        }
        return;
    }
    {
        avoid = group->avoidRepeatCount ? group->avoidRepeatCount : 1;
        item->remaining -= entries->begin[index]->weight;
        item->room--;
        item->count--;
        fn_8300CBD0(item, index);
        used = &item->used;
        slot = fn_82FB95B0(used);
        if (slot == 0) {
            item->count = 0;
            return;
        }
        *slot = index;
        fn_8300CCD0(item, index);
        maxAvoid = (unsigned short)(entries->end - entries->begin) - 1;
        if (avoid < maxAvoid) {
            maxAvoid = avoid;
        }
        if ((unsigned int)(used->end - used->begin) > maxAvoid) {
            oldest = *item->used.begin;
            fn_82FB9358(used, 0);
            fn_8300CD08(item, oldest);
            if (!fn_8300CC40(item, oldest)) {
                item->remaining += entries->begin[oldest]->weight;
                item->room++;
            }
        }
    }
}
