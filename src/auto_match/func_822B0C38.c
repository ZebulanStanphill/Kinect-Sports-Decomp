#include "xdk/vectorintrinsics.h"

typedef struct Map_822B0C38 {
    char pad0[0x8];
    unsigned int size; /* 0x08 */
    int padc;
    int groupIndex; /* 0x10 */
} Map_822B0C38;

typedef struct Team_822B0C38 {
    Map_822B0C38 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_822B0C38;

typedef struct Player_822B0C38 {
    char pad0[0x1c];
    void *sub; /* 0x1c */
    char pad20[0x8];
    unsigned int index; /* 0x28 */
    char pad2c[0x54];
    __vector4 position; /* 0x80 */
    char pad90[0x90];
    int hasBall; /* 0x120 */
} Player_822B0C38;

typedef struct Slot_822B0C38 {
    char pad0[0x10];
    __vector4 targetPos; /* 0x10 */
    unsigned int index;  /* 0x20 */
    unsigned char flag0; /* 0x24 */
    unsigned char flag1; /* 0x25 */
    char pad26[0xa];
} Slot_822B0C38;

typedef struct Group_822B0C38 {
    Slot_822B0C38 slots[7]; /* 7 * 0x30 = 0x150 */
} Group_822B0C38;

typedef struct Field_822B0C38 {
    char pad0[0x1090];
    Group_822B0C38 groups[1]; /* 0x1090 */
} Field_822B0C38;

typedef struct Self_822B0C38 {
    char pad0[0xc];
    Team_822B0C38 *team;   /* 0x0c */
    Field_822B0C38 *field; /* 0x10 */
} Self_822B0C38;

extern const float lbl_821954B0[];
extern unsigned int lbl_821AC7C4[];

extern Player_822B0C38 *fn_822ABA88(Map_822B0C38 *map, unsigned int index);
extern void fn_8236A928(Field_822B0C38 *field, Player_822B0C38 *player, int mode);
extern __vector4 *fn_822AA718(__vector4 *out, void *sub);
extern void fn_822ABBF0(Map_822B0C38 *map, void *visitor);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline Map_822B0C38 *currentMap(Self_822B0C38 *self)
{
    Team_822B0C38 *team = self->team;
    return team->maps[team->current];
}

void fn_822B0C38(Self_822B0C38 *self)
{
    Field_822B0C38 *field = self->field;
    Group_822B0C38 *group = &field->groups[currentMap(self)->groupIndex];
    unsigned int count = currentMap(self)->size;
    Player_822B0C38 *carrier = 0;
    Player_822B0C38 *nearest;
    unsigned int i = 0;
    void *visitor;

    if (count != 0) {
        Map_822B0C38 *map = currentMap(self);
        do {
            Player_822B0C38 *p = fn_822ABA88(map, i);
            if (p->hasBall != 0) {
                carrier = p;
                break;
            }
            i++;
        } while (i < count);
    }

    nearest = 0;
    if (carrier != 0) {
        __vector4 pos = carrier->position;
        float best = lbl_821954B0[32];

        i = 0;
        if (count != 0) {
            Map_822B0C38 *map = currentMap(self);
            do {
                Player_822B0C38 *p = fn_822ABA88(map, i);
                if (p != carrier) {
                    __vector4 len = Length3(__vsubfp(pos, p->position));
                    if (len.vector4_f32[0] < best) {
                        best = len.vector4_f32[0];
                        nearest = p;
                    }
                }
                i++;
            } while (i < count);
            if (nearest != 0) {
                fn_8236A928(field, nearest, 3);
            }
        }
    }

    for (i = 0; i < count; i++) {
        Slot_822B0C38 *slot = &group->slots[i];
        slot->index = i;
        slot->flag0 = 0;
        if (nearest != 0 && nearest->index == i) {
            __vector4 tmp;
            slot->flag1 = 1;
            slot->targetPos = *fn_822AA718(&tmp, nearest->sub);
        } else {
            slot->flag1 = 0;
        }
    }

    visitor = lbl_821AC7C4;
    fn_822ABBF0(currentMap(self), &visitor);
}
