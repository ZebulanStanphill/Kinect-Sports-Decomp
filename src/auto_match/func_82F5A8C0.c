#include "xdk/vectorintrinsics.h"

typedef struct Weights_82F5A8C0 {
    float values[20];
} Weights_82F5A8C0;

typedef struct Slot_82F5A8C0 {
    int mode;
    char pad4[0x1C];
    __vector4 positions[20];
    int states[20];
    char pad1B0[0x10];
} Slot_82F5A8C0;

typedef struct Object_82F5A8C0 {
    char pad0[0x10];
    __vector4 floor;
    char pad20[0x10];
    Slot_82F5A8C0 slots[1];
} Object_82F5A8C0;

extern float lbl_820288E4;
extern unsigned char lbl_83263010;
extern float lbl_831BAFD0;
extern unsigned char fn_82F5A598(__vector4 joint, __vector4 floor, float limit);
extern unsigned char fn_82F5A628(Slot_82F5A8C0 *slot, float threshold);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern float fn_82F535C8(__vector4 v);

void fn_82F5A8C0(void *self, Object_82F5A8C0 *object, int index, Weights_82F5A8C0 *out)
{
    int i;
    Slot_82F5A8C0 *slot;
    unsigned char airborne;
    unsigned char still;
    unsigned char apply;
    __vector4 leftFoot;
    __vector4 rightFoot;

    for (i = 0; i < 20; i++) {
        out->values[i] = 1.0f;
    }
    slot = &object->slots[index];
    leftFoot = slot->positions[15];
    rightFoot = slot->positions[19];
    airborne = !(fn_82F5A598(leftFoot, object->floor, 0.2f) || fn_82F5A598(rightFoot, object->floor, 0.2f));
    still = fn_82F5A628(slot, lbl_820288E4);
    apply = lbl_83263010 ? (airborne || still) : still;
    if (apply) {
        __vector4 left = slot->positions[13];
        __vector4 hip = slot->positions[0];
        __vector4 right = slot->positions[17];
        unsigned char useLeft = 0;
        float weight;

        left.y = 0.0f;
        hip.y = 0.0f;
        right.y = 0.0f;
        if (left.x - hip.x < 0.0f) {
            useLeft = 1;
        } else if (right.x - hip.x > 0.0f) {
            useLeft = 0;
        }
        if (useLeft) {
            weight = lbl_831BAFD0 / (fn_82F535C8(fn_8306ED30(left, hip)) + lbl_831BAFD0);
        } else {
            weight = lbl_831BAFD0 / (fn_82F535C8(fn_8306ED30(right, hip)) + lbl_831BAFD0);
        }
        if (useLeft) {
            out->values[15] = weight;
            out->values[14] = weight;
            out->values[13] = weight;
            out->values[12] = weight;
        } else {
            out->values[19] = weight;
            out->values[18] = weight;
            out->values[17] = weight;
            out->values[16] = weight;
        }
    }
}
