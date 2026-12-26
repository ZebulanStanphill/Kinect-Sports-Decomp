#include "xdk/vectorintrinsics.h"

typedef struct Shared_82398DA0 {
    void *object;
    void *count;
} Shared_82398DA0;

typedef struct Target_82398DA0 {
    char pad0[0xa8];
    int id; /* 0xa8 */
} Target_82398DA0;

typedef struct Slot_82398DA0 {
    unsigned int id;      /* 0x00 */
    int state;            /* 0x04 */
    unsigned short flags; /* 0x08 */
    char pad0a[0x16];
    __vector4 vec;       /* 0x20 */
    unsigned char flag0; /* 0x30 */
    unsigned char flag1; /* 0x31 */
    unsigned char flag2; /* 0x32 */
    char pad33;
    int extra0; /* 0x34 */
    int extra1; /* 0x38 */
    char pad3c[4];
} Slot_82398DA0;

typedef struct Holder_82398DA0 {
    char pad0[0x10];
    Slot_82398DA0 slots[2]; /* 0x10 */
} Holder_82398DA0;

typedef struct Item_82398DA0 {
    char pad0[0x24];
    int hasHolder; /* 0x24 */
    char pad28[0xf4];
    Holder_82398DA0 *holder; /* 0x11c */
} Item_82398DA0;

typedef struct Table_82398DA0 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
} Table_82398DA0;

typedef struct Group_82398DA0 {
    Table_82398DA0 **tables; /* 0x00 */
    char pad4[0xc];
    int activeIndex; /* 0x10 */
} Group_82398DA0;

typedef struct GroupVec_82398DA0 {
    Group_82398DA0 **begin; /* 0x00 */
    Group_82398DA0 **end;   /* 0x04 */
} GroupVec_82398DA0;

typedef struct Listener_82398DA0 {
    char pad0[0x2d8];
    int target; /* 0x2d8 */
} Listener_82398DA0;

typedef struct ListenerEntry_82398DA0 {
    void *a;
    void *b;
} ListenerEntry_82398DA0;

typedef struct Manager_82398DA0 {
    char pad0[0x8];
    GroupVec_82398DA0 *groups; /* 0x08 */
    char padc[0x24];
    ListenerEntry_82398DA0 *begin; /* 0x30 */
    ListenerEntry_82398DA0 *end;   /* 0x34 */
} Manager_82398DA0;

extern void fn_822315A0(void *count);
extern Item_82398DA0 *fn_822ABA88(Table_82398DA0 *table, unsigned int index);
extern int fn_822B6FF0(Item_82398DA0 *item, unsigned int id);
extern void fn_822B7068(Item_82398DA0 *item, unsigned int id);
extern Shared_82398DA0 *fn_82522588(Shared_82398DA0 *out, ListenerEntry_82398DA0 *entry);
extern void fn_825275B0(unsigned int id);

void fn_82398DA0(Manager_82398DA0 *self, Target_82398DA0 *target)
{
    if (target != 0) {
        if (target->id != 0) {
            GroupVec_82398DA0 *groups = self->groups;
            int groupIndex = 0;

            if (groups->end - groups->begin > 0) {
                do {
                    unsigned int itemIndex = 0;
                    Group_82398DA0 *group = groups->begin[groupIndex];
                    Table_82398DA0 *table = group->tables[group->activeIndex];

                    if (table->count > 0) {
                        do {
                            Item_82398DA0 *item = fn_822ABA88(table, itemIndex);

                            if (fn_822B6FF0(item, target->id) != 0) {
                                if (item->hasHolder != 0) {
                                    unsigned int id;
                                    int remaining;
                                    Slot_82398DA0 *slot;

                                    fn_822B7068(item, target->id);
                                    id = target->id;
                                    remaining = 2;
                                    slot = item->holder->slots;
                                    do {
                                        if (slot->id == id) {
                                            slot->id = 0;
                                            slot->flag0 = 0;
                                            slot->flag1 = 0;
                                            slot->state = -1;
                                            slot->flags = 0x5b;
                                            slot->vec = __VMXGetReg(77);
                                            slot->flag2 = 0;
                                            slot->extra0 = 0;
                                            slot->extra1 = 0;
                                        }
                                        slot++;
                                        remaining--;
                                    } while (remaining != 0);
                                } else {
                                    fn_825275B0(target->id);
                                }
                            }
                            itemIndex++;
                            table = group->tables[group->activeIndex];
                        } while (itemIndex < table->count);
                    }
                    groups = self->groups;
                    groupIndex++;
                } while (groupIndex < (groups->end - groups->begin));
            }
        }
        {
            ListenerEntry_82398DA0 *entry;

            for (entry = self->begin; entry != self->end; entry++) {
                Shared_82398DA0 shared;
                Listener_82398DA0 *listener = (Listener_82398DA0 *)fn_82522588(&shared, entry)->object;
                int cur = listener->target;

                if (cur != 0 && (unsigned int)cur == (unsigned int)target) {
                    listener->target = 0;
                }
                if (shared.count != 0) {
                    fn_822315A0(shared.count);
                }
            }
        }
    }
}
