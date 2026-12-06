// Updates the camera for its mode, keeps its looping sound playing and moves it toward its view.

#include "xdk/vectorintrinsics.h"

struct Vec3_8239F4A8 {
    float x;
    float y;
    float z;

    Vec3_8239F4A8 &operator=(const Vec3_8239F4A8 &other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Shake_8239F4A8 {
    Vec3_8239F4A8 a, b, c, d, e;
};

typedef struct CameraConfig_8239F4A8 {
    char pad000[0x10];
    char follow[0x20];    /* 0x010 */
    char overhead[0x110]; /* 0x030 */
    Shake_8239F4A8 shake; /* 0x140 */
} CameraConfig_8239F4A8;

typedef struct Camera_8239F4A8 {
    char pad000[0x20];
    char position[0x244 - 0x20]; /* 0x020 */
    Shake_8239F4A8 shake;        /* 0x244 */
    char pad280[4];
    CameraConfig_8239F4A8 *config; /* 0x284 */
    char pad288[4];
    int mode; /* 0x28c */
    char pad290[0x29c - 0x290];
    void *sounds; /* 0x29c */
    char pad2a0[0x2b0 - 0x2a0];
    void *sound; /* 0x2b0 */
    char pad2b4[0x2c4 - 0x2b4];
    int handle; /* 0x2c4 */
} Camera_8239F4A8;

extern "C" CameraConfig_8239F4A8 lbl_831D2980;

extern "C" void fn_8239FAD8(Camera_8239F4A8 *self);
extern "C" void fn_8239F668(Camera_8239F4A8 *self);
extern "C" void fn_8239F7A8(Camera_8239F4A8 *self);
extern "C" void fn_8239FA00(Camera_8239F4A8 *self);
extern "C" void fn_8239E318(Camera_8239F4A8 *self);
extern "C" void fn_8239E540(Camera_8239F4A8 *self);
extern "C" int fn_82570840(void *sounds, void **sound, int loop, void *position);
extern "C" void fn_825709D8(void *sounds, int handle, __vector4 *volume, float level, float pitch);
extern "C" void fn_8239EAF8(Camera_8239F4A8 *self, void *view, float dt);

extern "C" void fn_8239F4A8(Camera_8239F4A8 *self, float dt)
{
    CameraConfig_8239F4A8 *config;
    float level;
    __vector4 volume;

    fn_8239FAD8(self);
    config = &lbl_831D2980;
    switch (self->mode) {
    case 1:
        fn_8239F668(self);
        break;
    case 2:
        self->shake = config->shake;
        self->config = config;
        fn_8239E540(self);
        break;
    case 3:
        fn_8239F7A8(self);
        break;
    case 4:
        fn_8239FA00(self);
        break;
    default:
        fn_8239E318(self);
        fn_8239E540(self);
        break;
    }
    if (self->handle == -1) {
        if (self->sound != 0 && self->sounds != 0) {
            self->handle = fn_82570840(self->sounds, &self->sound, 1, self->position);
        }
    } else {
        level = 1.0f;
        if (self->mode == 0) {
            level = 0.0f;
        }
        volume = __vspltw(__lvlx(&level, 0), 0);
        fn_825709D8(self->sounds, self->handle, &volume, level, 1.0f);
    }
    if (self->mode == 4) {
        fn_8239EAF8(self, config->overhead, dt);
    } else {
        fn_8239EAF8(self, config->follow, dt);
    }
}
