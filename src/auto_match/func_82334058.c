#include "xdk/vectorintrinsics.h"

typedef struct Item_82334058 Item_82334058;

typedef struct ItemVt_82334058 {
    void *f0[5];
    int (*isReady)(Item_82334058 *self); /* 0x14 */
} ItemVt_82334058;

struct Item_82334058 {
    ItemVt_82334058 *vt;
};

typedef struct Target_82334058 {
    char pad0[0x24];
    Item_82334058 *item; /* 0x24 */
    char pad28[0x58];
    __vector4 position; /* 0x80 */
} Target_82334058;

typedef struct Obj_82334058 Obj_82334058;

typedef struct ObjVt_82334058 {
    void *f0;
    void *f4;
    char *(*getState)(Obj_82334058 *self); /* 0x8 */
} ObjVt_82334058;

struct Obj_82334058 {
    ObjVt_82334058 *vt;
    char pad[0xb8];
    Target_82334058 *target; /* 0xbc */
};

extern unsigned char fn_8288B760(Obj_82334058 *self);
extern void fn_822CB140(void *dst, __vector4 *value);

void fn_82334058(Obj_82334058 *self)
{
    Target_82334058 *target = self->target;
    if (target != 0) {
        if (fn_8288B760(self)) {
            Item_82334058 *item = target->item;
            /* the original tests the pointer with a signed compare */
            if ((int)item != 0 && item->vt->isReady(item)) {
                __vector4 v;
                char *(*get)(Obj_82334058 *) = self->vt->getState;
                v = target->position;
                fn_822CB140(get(self) + 0x144, &v);
            }
        }
    }
}
