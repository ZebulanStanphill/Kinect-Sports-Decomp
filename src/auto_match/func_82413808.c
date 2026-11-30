#include "xdk/vectorintrinsics.h"

typedef struct Camera_82413808 {
    char pad0[0x208];
    unsigned int mode;
    char pad20c[4];
    __vector4 nearOffset;
    __vector4 farOffset;
    float limit;
} Camera_82413808;

typedef struct View_82413808 {
    char pad0[0x1d0];
    __vector4 first;
    char pad1e0[16];
    __vector4 second;
} View_82413808;

typedef struct Preset_82413808 {
    float unused;
    float nearOffset[3];
    float farOffset[3];
    float limit;
} Preset_82413808;

typedef struct Presets_82413808 {
    char pad0[0x240];
    Preset_82413808 presets[3];
} Presets_82413808;

extern const Presets_82413808 lbl_82191EA0;

void fn_82413808(Camera_82413808 *self, const View_82413808 *view)
{
    __vector4 first = view->first;
    __vector4 origin = view->second;
    const Preset_82413808 *preset = &lbl_82191EA0.presets[0];
    __vector4 nearOffset;
    __vector4 farOffset;
    __vector4 nearPosition;
    __vector4 farPosition;

    origin.vector4_f32[0] = first.vector4_f32[0];
    switch (self->mode) {
    case 0:
        preset = &lbl_82191EA0.presets[0];
        break;
    case 1:
        preset = &lbl_82191EA0.presets[1];
        break;
    case 2:
        preset = &lbl_82191EA0.presets[2];
        break;
    }

    farOffset.vector4_f32[0] = preset->farOffset[0];
    farOffset.vector4_f32[1] = preset->farOffset[1];
    farOffset.vector4_f32[2] = preset->farOffset[2];
    nearOffset.vector4_f32[0] = preset->nearOffset[0];
    nearOffset.vector4_f32[1] = preset->nearOffset[1];
    nearOffset.vector4_f32[2] = preset->nearOffset[2];
    nearPosition = __vaddfp(origin, nearOffset);
    farPosition = __vaddfp(origin, farOffset);
    self->limit = preset->limit;
    self->farOffset = farPosition;
    self->nearOffset = nearPosition;
}
