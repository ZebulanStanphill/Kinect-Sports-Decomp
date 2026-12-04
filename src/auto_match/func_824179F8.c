#include "xdk/vectorintrinsics.h"

typedef struct Player_824179F8 {
    char pad0[0x264];
    float pinSpacing; /* 0x264 */
} Player_824179F8;

typedef struct Pin_824179F8 {
    char data[0x60];
} Pin_824179F8;

typedef struct Control_824179F8 {
    Player_824179F8 *player; /* 0x000 */
    char pad4[0x88 - 0x4];
    char pins[0x10];         /* 0x088 */
    char pad98[0x1d0 - 0x98];
    __vector4 origin;    /* 0x1d0 */
    __vector4 direction; /* 0x1e0 */
} Control_824179F8;

extern const __vector4 lbl_821962E0;
extern void *fn_8265C9E0(unsigned int size);
extern Pin_824179F8 *fn_82420480(Pin_824179F8 *pin, Control_824179F8 *control, int kind,
                                 const __vector4 *position, unsigned int index, int arg);
extern void fn_82536690(void *list, Pin_824179F8 **pin);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 result = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), result);
}

static __forceinline Pin_824179F8 *Construct(Pin_824179F8 *memory, Control_824179F8 *self, int kind,
                                             unsigned int index, int arg)
{
    __vector4 side = __vmulfp(Cross3(self->direction, lbl_821962E0),
                              Replicate(self->player->pinSpacing * 2.0f));
    __vector4 position = __vaddfp(self->origin,
                                  __vmaddfp(self->direction, Replicate((float)index * 0.5f), side));
    return fn_82420480(memory, self, kind, &position, index, arg);
}

static __forceinline void Add(Control_824179F8 *self, Pin_824179F8 *pin)
{
    fn_82536690(self->pins, &pin);
}

void fn_824179F8(Control_824179F8 *self, int kind, unsigned int count, int arg)
{
    unsigned int i;

    for (i = 0; i < count; i++) {
        Pin_824179F8 *memory = (Pin_824179F8 *)fn_8265C9E0(sizeof(Pin_824179F8));
        Add(self, memory != 0 ? Construct(memory, self, kind, i, arg) : 0);
    }
}
