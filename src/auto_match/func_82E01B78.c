// Convert a wheel cast hit into a suspension contact and relative speed.
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    Vec point, normal;
    float friction;
    char *body;
    unsigned int keys[8];
    float length, closingSpeed, inverseDot;
} Contact_82E01B78;

typedef struct {
    Vec normal;
    float fraction;
    char pad[12];
    unsigned int keys[8];
    char pad40[16];
    char *collidable;
} Hit_82E01B78;

typedef struct {
    Vec pad[5], start, pad60[2], direction, pad90[5];
} Wheel_82E01B78;

typedef struct {
    char pad[32];
    float length;
    char extra[12];
} Suspension_82E01B78;

typedef struct {
    float radius;
    char pad[36];
} WheelParams_82E01B78;

typedef struct {
    char pad[132];
    float clip;
    int extra;
    WheelParams_82E01B78 *params;
} Data_82E01B78;

typedef struct {
    char pad[24];
    char *chassis;
    Data_82E01B78 *data;
    char pad20[20];

    struct {
        char pad[8];
        Suspension_82E01B78 *params;
    } *suspension;

    char pad38[16];
    Wheel_82E01B78 *wheels;
} Vehicle_82E01B78;

static __forceinline Vec velocity(char *body, Vec position)
{
    Vec *motion = (Vec *)(body + 224);
    Vec arm = __vsubfp(position, motion[6]);
    Vec angular = motion[14];
    Vec cross = __vsubfp(__vmulfp(__vpermwi(angular, 99), __vpermwi(arm, 135)),
                         __vmulfp(__vpermwi(angular, 135), __vpermwi(arm, 99)));
    return __vaddfp(cross, motion[13]);
}

static __forceinline float dot(Vec a, Vec b)
{
    float x;
    __stvewx(__vmsum3fp(a, b), &x, 0);
    return x;
}

void fn_82E01B78(void *self, Vehicle_82E01B78 *vehicle, unsigned char index, const Hit_82E01B78 *hit,
                 Contact_82E01B78 *out)
{
    float length = vehicle->suspension->params[index].length;
    Wheel_82E01B78 *wheel = &vehicle->wheels[index];
    char *body;
    float radius, distance, projection;
    int i;
    out->normal = __vrlimi(hit->normal, out->normal, 1, 0);
    for (i = 0; i < 8; ++i)
        out->keys[i] = hit->keys[i];
    body = hit->collidable[24] == 1 ? hit->collidable + *(signed char *)(hit->collidable + 16) : 0;
    out->body = body;
    radius = vehicle->data->params[index].radius;
    distance = (radius + length) * hit->fraction;
    out->length = distance - radius;
    out->point = __vmaddfp(wheel->direction, __vspltw(__lvlx(&distance, 0), 0), wheel->start);
    out->normal.w = out->length;
    out->friction = *(float *)(out->body + 144);
    projection = dot(out->normal, wheel->direction);
    if (projection < -vehicle->data->clip) {
        Vec ground = velocity(body, out->point);
        Vec chassis = velocity(vehicle->chassis, out->point);
        float speed = dot(out->normal, __vsubfp(chassis, ground));
        out->inverseDot = -1.0f / projection;
        out->closingSpeed = speed * out->inverseDot;
    } else {
        out->closingSpeed = 0.0f;
        out->inverseDot = 1.0f / vehicle->data->clip;
    }
}
