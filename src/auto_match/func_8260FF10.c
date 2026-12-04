#include "xdk/vectorintrinsics.h"

typedef union Color_8260FF10 {
    __vector4 v;

    struct {
        float r;
        float g;
        float b;
        float a;
    } c;
} Color_8260FF10;

typedef struct Light_8260FF10 {
    int type;           /* 0x00 */
    float direction[3]; /* 0x04 */
    float params[4];    /* 0x10 */
    __vector4 color;    /* 0x20 */
    __vector4 ambient;  /* 0x30 */
    __vector4 specular; /* 0x40 */
    float position[3];  /* 0x50 */
    char pad5c[4];
} Light_8260FF10;

typedef struct Lighting_8260FF10 {
    char pad0[0xb0];
    Light_8260FF10 lights[2]; /* 0xb0 */
    char pad170[0x60];
    float fadeIn;  /* 0x1d0 */
    float time;    /* 0x1d4 */
    float fadeOut; /* 0x1d8 */
    int fadingIn;  /* 0x1dc */
} Lighting_8260FF10;

typedef struct Scene_8260FF10 {
    char pad0[0x1a8];
    Lighting_8260FF10 *lighting; /* 0x1a8 */
} Scene_8260FF10;

typedef struct Self_8260FF10 {
    char pad0[0x60];
    Scene_8260FF10 **scene; /* 0x60 */
} Self_8260FF10;

typedef struct Msg_8260FF10 {
    char pad0[0x10];
    int type;              /* 0x10 */
    float position[3];     /* 0x14 */
    float direction[3];    /* 0x20 */
    unsigned int color;    /* 0x2c */
    float fadeIn;          /* 0x30 */
    float fadeOut;         /* 0x34 */
    float params[4];       /* 0x38 */
    unsigned int ambient;  /* 0x48 */
    unsigned int specular; /* 0x4c */
    float specularScale;   /* 0x50 */
} Msg_8260FF10;

extern void fn_82552F88(unsigned int packed, Color_8260FF10 *out);

static __forceinline __vector4 ReplicatePtr(const float *p)
{
    __vector4 v = __lvlx(p, 0);
    return __vspltw(v, 0);
}

static __forceinline void SetDirection(Light_8260FF10 *light, int type, float x, float y, float z)
{
    light->type = type;
    light->direction[0] = x;
    light->direction[1] = y;
    light->direction[2] = z;
}

static __forceinline void FadeTo(Lighting_8260FF10 *lighting, float fadeIn, float z, float x, float y,
                                 float dx, float dy, float dz, float p0, float p1, float p2, float p3,
                                 int type, float fadeOut, __vector4 color, __vector4 ambient,
                                 __vector4 specular)
{
    int fadingIn = fadeOut > 0.0f ? 0 : 1;

    lighting->fadeIn = fadeIn;
    lighting->fadeOut = fadeOut;
    lighting->time = 0.0f;
    lighting->lights[1].position[2] = z;
    lighting->lights[1].position[0] = x;
    lighting->fadingIn = fadingIn;
    lighting->lights[1].type = type;
    lighting->lights[1].position[1] = y;
    lighting->lights[1].direction[0] = dx;
    lighting->lights[1].direction[1] = dy;
    lighting->lights[1].direction[2] = dz;
    lighting->lights[1].params[0] = p0;
    lighting->lights[1].params[1] = p1;
    lighting->lights[1].params[2] = p2;
    lighting->lights[1].params[3] = p3;
    lighting->lights[1].color = color;
    lighting->lights[1].ambient = ambient;
    lighting->lights[1].specular = specular;
}

static __forceinline void SetShading(Lighting_8260FF10 *lighting, float p0, float p1, float p2, float p3,
                                     __vector4 ambient, __vector4 specular)
{
    lighting->lights[0].params[0] = p0;
    lighting->lights[0].params[1] = p1;
    lighting->lights[0].params[2] = p2;
    lighting->lights[0].params[3] = p3;
    lighting->lights[0].ambient = ambient;
    lighting->lights[0].specular = specular;
}

void fn_8260FF10(Self_8260FF10 *self, int unused, Msg_8260FF10 *msg, int unused2, int state)
{
    if (state == 0 || state == 3) {
        Lighting_8260FF10 *lighting = (*self->scene)->lighting;
        Color_8260FF10 color;
        Color_8260FF10 ambient;
        Color_8260FF10 specular;
        __vector4 scaledSpecular;

        fn_82552F88(msg->color, &color);
        fn_82552F88(msg->ambient, &ambient);
        fn_82552F88(msg->specular, &specular);
        scaledSpecular = __vmulfp(specular.v, ReplicatePtr(&msg->specularScale));
        if (msg->fadeIn <= 0.0f) {
            lighting->lights[0].color = color.v;
            lighting->lights[0].position[2] = msg->position[2];
            lighting->lights[0].position[0] = msg->position[0];
            lighting->lights[0].position[1] = msg->position[1];
            SetDirection(&lighting->lights[0], msg->type, msg->direction[1], msg->direction[2],
                         msg->direction[0]);
        } else {
            FadeTo(lighting, msg->fadeIn, msg->position[2], msg->position[0], msg->position[1],
                   msg->direction[1], msg->direction[2], msg->direction[0], msg->params[0], msg->params[1],
                   msg->params[2], msg->params[3], msg->type, msg->fadeOut, color.v, ambient.v,
                   scaledSpecular);
        }
        SetShading(lighting, msg->params[0], msg->params[1], msg->params[2], msg->params[3], ambient.v,
                   scaledSpecular);
    }
}
