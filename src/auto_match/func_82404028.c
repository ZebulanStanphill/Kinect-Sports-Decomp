#include "xdk/vectorintrinsics.h"

typedef struct Obj_82404028 Obj_82404028;

typedef struct VTable_82404028 {
    void *pad[19];
    char *(*getOwner)(Obj_82404028 *self);
} VTable_82404028;

struct Obj_82404028 {
    VTable_82404028 *vtable;
};

extern unsigned char fn_8288B760(Obj_82404028 *self);
extern void fn_823F0828(void *target, int index, __vector4 value);

void fn_82404028(Obj_82404028 *self, int index, __vector4 value)
{
    if (fn_8288B760(self)) {
        fn_823F0828(self->vtable->getOwner(self) + 0x30, index, value);
    }
}
