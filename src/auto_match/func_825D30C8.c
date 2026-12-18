/* Notifies the handlers of a variable-length entry list that a position moved by more than a
   small epsilon (otherwise the previous position is updated and nothing is notified); when a
   handler reacted, both the motion's origin and the previous position advance by its velocity. */

#include "xdk/vectorintrinsics.h"

typedef struct Entry_825D30C8 {
    unsigned char type; /* 0x00 */
    unsigned char size; /* 0x01 */
    short flagIndex;    /* 0x02 */
    unsigned int mask;  /* 0x04 */
} Entry_825D30C8;

typedef struct EntryList_825D30C8 {
    int count;            /* 0x00 */
    int unk04;            /* 0x04 */
    Entry_825D30C8 first; /* 0x08 */
} EntryList_825D30C8;

typedef struct Motion_825D30C8 {
    __vector4 origin;   /* 0x00 */
    __vector4 velocity; /* 0x10 */
} Motion_825D30C8;

typedef int (*Handler_825D30C8)(Entry_825D30C8 *entry, void *a, void *b, void *c, __vector4 *position,
                                __vector4 *previous, float value, Motion_825D30C8 *motion);

typedef struct HandlerInfo_825D30C8 {
    int unk00;              /* 0x00 */
    int unk04;              /* 0x04 */
    Handler_825D30C8 moved; /* 0x08 */
    int unk0c;              /* 0x0C */
    int unk10;              /* 0x10 */
} HandlerInfo_825D30C8;

extern const float lbl_821954B0[];
extern HandlerInfo_825D30C8 lbl_8218E3D8[];

int fn_825D30C8(EntryList_825D30C8 *list, void *a, void *b, void *c, __vector4 *position, __vector4 *previous,
                float value, unsigned int mask, const unsigned int *flags, Motion_825D30C8 *motion)
{
    __vector4 delta = __vsubfp(*position, *previous);
    __vector4 distanceSquared = __vmsum3fp(delta, delta);
    Entry_825D30C8 *entry;
    int result;
    int i;
    Handler_825D30C8 handler;

    if (!(distanceSquared.vector4_f32[0] > lbl_821954B0[0x74])) {
        *previous = *position;
        return 0;
    }
    entry = &list->first;
    result = 0;
    i = 0;
    while (i < list->count) {
        if (entry == 0) {
            break;
        }
        if ((flags[entry->flagIndex] & entry->mask & mask) != 0) {
            handler = lbl_8218E3D8[entry->type].moved;
            if (handler != 0 && handler(entry, a, b, c, position, previous, value, motion) != 0) {
                result = 1;
            }
        }
        i++;
        if (entry->size != 0) {
            entry = (Entry_825D30C8 *)((unsigned char *)entry + entry->size);
        } else {
            entry = 0;
        }
    }
    if (result != 0 && motion != 0) {
        __vector4 step = __vspltw(__lvlx(&lbl_821954B0[0xf0], 0), 0);
        motion->origin = __vmaddfp(motion->velocity, step, motion->origin);
        *previous = __vmaddfp(motion->velocity, step, *previous);
    }
    return result;
}
