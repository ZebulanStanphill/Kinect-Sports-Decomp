#include "xdk/vectorintrinsics.h"

typedef struct ColorSource_82453CF0 {
    char pad00[0x50];
    __vector4 color;
} ColorSource_82453CF0;

typedef struct Settings_82453CF0 {
    char pad00[4];
    ColorSource_82453CF0 **source;
} Settings_82453CF0;

typedef struct ColorData_82453CF0 {
    char pad00[0x30];
    __vector4 color;
    int dirty;
} ColorData_82453CF0;

typedef struct ColorTarget_82453CF0 {
    char pad00[0x70];
    ColorData_82453CF0 colorData;
} ColorTarget_82453CF0;

typedef struct Player_82453CF0 {
    char pad00[0x14];
    int handle;
    char pad18[0x100];
    ColorTarget_82453CF0 *target;
} Player_82453CF0;

typedef struct Owner_82453CF0 {
    char pad00[0xa8];
    void *group;
} Owner_82453CF0;

typedef struct State_82453CF0 {
    char pad00[0x14];
    int mode;
    char pad18[0x28];
    Owner_82453CF0 **owner;
    Settings_82453CF0 *settings;
} State_82453CF0;

extern Player_82453CF0 *fn_8242C1B8(Owner_82453CF0 *owner);
extern void fn_8255E0B0(int handle, int index, __vector4 *color);
extern void fn_824C8210(void *group, __vector4 color);

static __forceinline __vector4 ReadColor_82453CF0(Settings_82453CF0 *settings)
{
    ColorSource_82453CF0 *source = *settings->source;
    if (source != 0) {
        return source->color;
    }
    return __VMXGetReg(77);
}

void fn_82453CF0(State_82453CF0 *self)
{
    if (self->mode >= 14 && self->mode <= 15) {
        Settings_82453CF0 *settings = self->settings;
        __vector4 color = ReadColor_82453CF0(settings);
        ColorData_82453CF0 *target;
        fn_824C8210((*self->owner)->group, color);
        color = ReadColor_82453CF0(settings);
        target = &fn_8242C1B8(*self->owner)->target->colorData;
        target->color = color;
        target->dirty = 1;
    } else {
        __vector4 color;
        __vector4 *output = &color;
        Player_82453CF0 *player = fn_8242C1B8(*self->owner);
        fn_8255E0B0(player->handle, 4, output);
        fn_824C8210((*self->owner)->group, color);
    }
}
