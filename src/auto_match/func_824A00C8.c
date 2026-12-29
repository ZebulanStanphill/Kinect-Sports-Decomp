#include "xdk/vectorintrinsics.h"

typedef struct Selection_824A00C8 {
    int selected;
    int previous;
    char pad8[8];
    float left, right, nearTime, farTime;
    float cooldown;
} Selection_824A00C8;

typedef struct Owner_824A00C8 {
    int pad0;
    Selection_824A00C8 states[2];
} Owner_824A00C8;

typedef struct Input_824A00C8 {
    int index;
    char pad4[0x1c];
    int handle;
} Input_824A00C8;

typedef struct Device_824A00C8 Device_824A00C8;

typedef struct DeviceVt_824A00C8 {
    void *pad0;
    int (*ready)(Device_824A00C8 *);
} DeviceVt_824A00C8;

struct Device_824A00C8 {
    DeviceVt_824A00C8 *vt;
};

typedef struct Rect_824A00C8 {
    float minX, minZ, maxX, maxZ;
} Rect_824A00C8;

typedef struct Entry_824A00C8 {
    Rect_824A00C8 bounds;
    int pad10;
} Entry_824A00C8;

typedef struct Range_824A00C8 {
    Entry_824A00C8 *begin, *end;
} Range_824A00C8;

typedef struct Bounds_824A00C8 {
    char pad0[0x10];
    Rect_824A00C8 defaults;
    char pad20[0x10];
    Range_824A00C8 range;
} Bounds_824A00C8;

typedef struct Context_824A00C8 {
    char pad0[0xec];
    Bounds_824A00C8 *bounds;
} Context_824A00C8;

extern Device_824A00C8 *fn_82F4EBE8(int);
extern __vector4 *fn_82F52188(__vector4 *, Device_824A00C8 *, int);
extern Context_824A00C8 *fn_8249ABC0(void);
extern void fn_824A0358(Owner_824A00C8 *, Selection_824A00C8 *, int);
extern float lbl_8327F880[];

int fn_824A00C8(Owner_824A00C8 *self, Input_824A00C8 *input)
{
    Selection_824A00C8 *state = &self->states[input->index];
    Device_824A00C8 *device;
    Bounds_824A00C8 *bounds;
    Range_824A00C8 *range;
    Rect_824A00C8 rect;
    __vector4 point;
    int left, right, nearSide, farSide;
    float delta;

    state->selected = 0;
    device = input->handle >= 0 ? fn_82F4EBE8(input->handle) : 0;
    if (device == 0) {
        return state->selected;
    }
    if (device->vt->ready(device)) {
        fn_82F52188(&point, device, 1);
        bounds = fn_8249ABC0()->bounds;
        range = &bounds->range;
        if (bounds->range.begin != bounds->range.end) {
            Entry_824A00C8 *end = range->end;
            rect = (--end)->bounds;
        } else {
            rect = bounds->defaults;
        }
        left = point.x < rect.minX;
        right = point.x > rect.maxX;
        nearSide = point.z < rect.minZ;
        farSide = point.z > rect.maxZ;
        delta = lbl_8327F880[5];
        if (!left) {
            state->left = 0.0f;
        } else {
            state->left += delta;
        }
        if (!right) {
            state->right = 0.0f;
        } else {
            state->right += delta;
        }
        if (!nearSide) {
            state->nearTime = 0.0f;
        } else {
            state->nearTime += delta;
        }
        if (!farSide) {
            state->farTime = 0.0f;
        } else {
            state->farTime += delta;
        }
        if (nearSide) {
            fn_824A0358(self, state, 3);
        }
        if (farSide) {
            fn_824A0358(self, state, 4);
        }
        if (left) {
            fn_824A0358(self, state, 1);
        }
        if (right) {
            fn_824A0358(self, state, 2);
        }
        if (state->cooldown > 0.0f) {
            state->cooldown -= lbl_8327F880[5];
        }
        if (state->selected != state->previous) {
            if (state->cooldown > 0.0f) {
                state->selected = state->previous;
            } else {
                state->previous = state->selected;
                if (state->previous) {
                    state->cooldown = 0.25f;
                }
            }
        }
    }
    return state->selected;
}
