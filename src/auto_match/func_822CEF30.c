#include "xdk/vectorintrinsics.h"

typedef struct Object_822CEF30 {
    char pad[0x80];
    __vector4 position;
} Object_822CEF30;

extern int fn_822CEEC8(int);

int fn_822CEF30(Object_822CEF30 *self, float threshold)
{
    __vector4 position = self->position;
    return (fn_822CEEC8((int)self) && position.z > -threshold) ||
           (!fn_822CEEC8((int)self) && position.z < threshold);
}
