#include "xdk/vectorintrinsics.h"

typedef struct Camera_829C5D28 {
    char pad[0x170];
    int direction[3];
} Camera_829C5D28;

extern Camera_829C5D28 lbl_83214DB0;
extern const float lbl_820570A8;
extern const float zero_829C5D28;
extern __vector4 fn_829C5C78(const int *);

int fn_829C5D28(const __vector4 *direction)
{
    if (direction->w != zero_829C5D28) {
        __vector4 axis = fn_829C5C78(lbl_83214DB0.direction);
        __vector4 dot = __vmsum3fp(*direction, axis);
        if (dot.x >= lbl_820570A8)
            return 1;
    }
    return 0;
}
