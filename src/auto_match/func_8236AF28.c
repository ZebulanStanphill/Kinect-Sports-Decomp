#include "xdk/vectorintrinsics.h"

typedef struct Object_8236AF28 {
    char pad0[0x80];
    __vector4 position; /* 0x80 */
} Object_8236AF28;

typedef struct Group_8236AF28 Group_8236AF28;

typedef struct List_8236AF28 {
    Group_8236AF28 **groups; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_8236AF28;

typedef struct ListVector_8236AF28 {
    List_8236AF28 **begin; /* 0x00 */
    List_8236AF28 **end;   /* 0x04 */
} ListVector_8236AF28;

typedef struct Self_8236AF28 {
    char pad0[0x8];
    ListVector_8236AF28 *lists; /* 0x08 */
} Self_8236AF28;

typedef struct Tuning_8236AF28 {
    char pad0[0x224];
    float blockRadius; /* 0x224 */
} Tuning_8236AF28;

typedef int (*Filter_8236AF28)(Object_8236AF28 *obj);

extern Tuning_8236AF28 lbl_831D18A8;

extern Object_8236AF28 *fn_822ABA88(Group_8236AF28 *group, unsigned int index);
extern int fn_822C3FA8(Object_8236AF28 *self, List_8236AF28 *list, float radius, Filter_8236AF28 filter,
                       __vector4 target);
extern int fn_8236C228(Object_8236AF28 *obj);

/* Returns 1 when no list blocks the line from the first object to the second. */
int fn_8236AF28(Self_8236AF28 *self, unsigned int fromId, int fromList, unsigned int toId, int toList)
{
    int i;
    ListVector_8236AF28 *lists;
    List_8236AF28 *list;
    Object_8236AF28 *from;
    Object_8236AF28 *to;

    list = self->lists->begin[fromList];
    from = fn_822ABA88(list->groups[list->current], fromId);
    list = self->lists->begin[toList];
    to = fn_822ABA88(list->groups[list->current], toId);
    i = 0;
    lists = self->lists;
    if (0 < lists->end - lists->begin) {
        do {
            if (fn_822C3FA8(from, lists->begin[i], lbl_831D18A8.blockRadius, fn_8236C228, to->position) !=
                0) {
                return 0;
            }
            lists = self->lists;
            i++;
        } while (i < lists->end - lists->begin);
    }
    return 1;
}
