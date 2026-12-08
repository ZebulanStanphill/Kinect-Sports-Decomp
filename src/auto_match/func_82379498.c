#include "xdk/vectorintrinsics.h"

typedef struct BallObject_82379498 {
    char reserved[0x4c];
    void *effects;
} BallObject_82379498;

typedef struct Ball_82379498 {
    BallObject_82379498 *object;
    char reserved004[0x1c];
    __vector4 position;
    __vector4 velocity;
} Ball_82379498;

typedef struct Effect_82379498 {
    unsigned int id;
} Effect_82379498;

typedef struct Attributes_82379498 {
    void *begin;
    void *end;
    void *capacity;
} Attributes_82379498;

typedef struct Attribute_82379498 {
    unsigned int name[7];
    float value;
} Attribute_82379498;

extern unsigned char fn_82534820(unsigned int id);
extern float fn_82539560(float x, float x0, float x1, float y0, float y1);
extern void fn_82230110(void *name, const char *text);
extern void fn_8236D0D0(Attributes_82379498 *attributes, const Attribute_82379498 *attribute);
extern void fn_82230300(void *name, int release, unsigned int size);
extern void fn_82552BE8(void *effects, Effect_82379498 *effect, const __vector4 *position,
                       Attributes_82379498 *attributes);
extern void fn_822CD140(Attributes_82379498 *attributes);
extern float lbl_831D1BD0[];
extern float ltcg_pool_0_0f;

void fn_82379498(Ball_82379498 *self, Effect_82379498 *effect)
{
    unsigned int id;
    if (effect == 0)
        return;
    id = effect->id;
    if (id != 0 && fn_82534820(id)) {
        __vector4 velocity = self->velocity;
        float strength = fn_82539560(velocity.y, lbl_831D1BD0[0x68 / 4],
                                   lbl_831D1BD0[0x6c / 4], ltcg_pool_0_0f, 100.0f);
        if (strength > ltcg_pool_0_0f) {
            Attributes_82379498 attributes;
            Attribute_82379498 attribute;

            Attributes_82379498 initial = {0, 0, 0};
            attributes = initial;
            fn_82230110(attribute.name, "volleyball_ball_hit_strength");
            attribute.value = strength;
            fn_8236D0D0(&attributes, &attribute);
            fn_82230300(attribute.name, 1, 0);
            fn_82552BE8(self->object->effects, effect, &self->position, &attributes);
            fn_822CD140(&attributes);
        }
    }
}
