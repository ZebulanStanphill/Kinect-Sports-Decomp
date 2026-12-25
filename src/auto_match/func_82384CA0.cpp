#include "xdk/vectorintrinsics.h"

struct Event_82384CA0 {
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
};

struct Slot_82384CA0 {
    unsigned char pad0[0x7c];
    int moving;
    unsigned char pad80[0x94 - 0x80];
    int playing;
    unsigned char pad98[0x140 - 0x98];
};

struct Ball_82384CA0 {
    unsigned char pad0[0x200];
    Slot_82384CA0 slots[23];
    unsigned char pad1EC0[0x1f60 - 0x1ec0];
    Event_82384CA0 event;
};

extern "C" {
extern const float lbl_8218E8E8;

void XMemCpy(void *dest, const void *src, unsigned int size);
void fn_82384DC0(Ball_82384CA0 *self, __vector4 direction, int from, int to, __vector4 *start, __vector4 *end,
                 int kind);
__vector4 &fn_823863A8(const unsigned int &key);
int fn_823864B8(const unsigned int &key);
short &fn_823865C8(const unsigned int &key);
int fn_823866C0(const unsigned int &key);
}

extern "C" void fn_82384CA0(Ball_82384CA0 *self, Event_82384CA0 *event, int blend)
{
    __vector4 end;
    __vector4 start;
    Slot_82384CA0 *slot;
    int sound;

    XMemCpy(&self->event, event, sizeof(Event_82384CA0));
    if (blend != 0) {
        fn_82384DC0(self, event->direction, event->from, event->to, &start, &end, event->kind);
        self->event.position = __vmaddfp(__vsubfp(end, start), __vspltw(__lvlx(&lbl_8218E8E8, 0), 0), start);
    }
    slot = &self->slots[event->slot];
    if (slot->moving != 0) {
        fn_823863A8((unsigned int)self) = event->position;
        fn_823866C0((unsigned int)self);
    } else if (slot->playing != 0) {
        sound = event->sound == 18 ? 19 : event->sound;
        fn_823865C8((unsigned int)self) = (short)sound;
        fn_823864B8((unsigned int)self);
    } else {
        fn_823864B8((unsigned int)self);
        fn_823866C0((unsigned int)self);
    }
}
