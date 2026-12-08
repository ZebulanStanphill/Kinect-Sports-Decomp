#include "xdk/vectorintrinsics.h"

typedef struct Event_82384CA0 {
    int slot;
    int pad4;
    int from;
    int to;
    __vector4 position;
    __vector4 direction;
    unsigned char pad30[4];
    int kind;
    short sound;
    unsigned char pad3A[6];
} Event_82384CA0;

typedef struct Slot_82384CA0 {
    unsigned char pad0[0x7c];
    int moving;
    unsigned char pad80[0x94 - 0x80];
    int playing;
    unsigned char pad98[0x140 - 0x98];
} Slot_82384CA0;

typedef struct Ball_82384CA0 {
    unsigned char pad0[0x200];
    Slot_82384CA0 slots[23];
    unsigned char pad1EC0[0x1f60 - 0x1ec0];
    Event_82384CA0 event;
} Ball_82384CA0;

extern const float lbl_8218E8E8;

extern void XMemCpy(void *dest, const void *src, unsigned int size);
extern void fn_82384DC0(Ball_82384CA0 *self, int from, int to, __vector4 *start, __vector4 *end, int kind,
                        __vector4 direction);
extern __vector4 *fn_823863A8(unsigned int *key);
extern int fn_823864B8(unsigned int *key);
extern short *fn_823865C8(unsigned int *key);
extern int fn_823866C0(unsigned int *key);

static __forceinline __vector4 *Position(Ball_82384CA0 *ball)
{
    unsigned int key = (unsigned int)ball;

    return fn_823863A8(&key);
}

static __forceinline short *Sound(Ball_82384CA0 *ball)
{
    unsigned int key = (unsigned int)ball;

    return fn_823865C8(&key);
}

static __forceinline void Stop(Ball_82384CA0 *ball)
{
    unsigned int key = (unsigned int)ball;

    fn_823864B8(&key);
}

static __forceinline void Release(Ball_82384CA0 *ball)
{
    unsigned int key = (unsigned int)ball;

    fn_823866C0(&key);
}

void fn_82384CA0(Ball_82384CA0 *self, Event_82384CA0 *event, int blend)
{
    __vector4 end;
    __vector4 start;
    Slot_82384CA0 *slot;
    int sound;

    XMemCpy(&self->event, event, sizeof(Event_82384CA0));
    if (blend != 0) {
        fn_82384DC0(self, event->from, event->to, &start, &end, event->kind, event->direction);
        self->event.position =
            __vmaddfp(__vsubfp(end, start), __vspltw(__lvlx(&lbl_8218E8E8, 0), 0), start);
    }
    slot = &self->slots[event->slot];
    if (slot->moving != 0) {
        *Position(self) = event->position;
    } else {
        if (slot->playing != 0) {
            sound = event->sound == 18 ? 19 : event->sound;
            *Sound(self) = (short)sound;
            Stop(self);
            return;
        }
        Stop(self);
    }
    Release(self);
}
