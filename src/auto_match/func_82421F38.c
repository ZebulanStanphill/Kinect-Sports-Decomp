#include "xdk/vectorintrinsics.h"

typedef struct Desc_82421F38 {
    char pad00[0x4b];
    char name[0x39];
    int owner; /* 0x84 */
    char pad88[0x10];
    float position[3];  /* 0x98 */
    float direction[3]; /* 0xa4 */
    char padb0[0x24];
    int first; /* 0xd4 */
    char padd8[4];
    int second; /* 0xdc */
    char pade0[0x41c];
    int flags; /* 0x4fc */
    char pad500[0xbc];
} Desc_82421F38;

typedef struct Part_82421F38 {
    char pad00[0x110];
    void *control;
    char pad114[4];
    int enabled;
} Part_82421F38;

typedef struct Layer_82421F38 {
    char pad00[0x190];
    Part_82421F38 **parts;
} Layer_82421F38;

typedef struct Model_82421F38 {
    char pad00[0x190];
    Layer_82421F38 *layer;
    char pad194[0xbc];

    struct Geometry_82421F38 {
        char pad00[0xa0];
        float scale;
    } geometry;
} Model_82421F38;

typedef struct Environment_82421F38 {
    void *first;
    char pad04[0xd10];
    int modelFirst;
    int modelSecond;
} Environment_82421F38;

typedef struct Object_82421F38 {
    Environment_82421F38 **environment;
    Model_82421F38 *model;
    int first;
    int second;
    int third;
    int fourth;
    float time;
    float elapsed;
} Object_82421F38;

extern void fn_82529508(Desc_82421F38 *);
extern void fn_82558210(Desc_82421F38 *, int);
extern void *fn_82587AC0(const char *);
extern Model_82421F38 *fn_82529A38(void *, Desc_82421F38 *, int);
extern void fn_827F6308(void *, int);

static __forceinline void StoreFloat3_82421F38(float *dst, __vector4 value)
{
    __vector4 x = __vspltw(value, 0);
    __vector4 y = __vspltw(value, 1);
    __vector4 z = __vspltw(value, 2);
    __stvewx(x, dst, 0);
    __stvewx(y, dst, 4);
    __stvewx(z, dst, 8);
}

static __forceinline void Scale_82421F38(struct Geometry_82421F38 *geometry, float scale)
{
    geometry->scale *= scale;
}

void fn_82421F38(Object_82421F38 *self, Environment_82421F38 **environment, int owner, const float *direction,
                 __vector4 position)
{
    Desc_82421F38 desc;
    void *source;
    void *control;

    self->environment = environment;
    fn_82529508(&desc);
    desc.owner = owner;
    desc.first = (*self->environment)->modelFirst;
    desc.second = (*self->environment)->modelSecond;
    StoreFloat3_82421F38(desc.position, position);
    desc.flags = 0;
    {
        float z = direction[2];
        float y = direction[1];
        float x = direction[0];
        desc.direction[0] = x;
        desc.direction[1] = y;
        desc.direction[2] = z;
    }
    fn_82558210(&desc, 0x19);
    source = fn_82587AC0(desc.name);
    self->model = fn_82529A38(source, &desc, 0);
    if (self->model->layer != 0) {
        control = (*self->model->layer->parts)->control;
        if (control != 0) {
            fn_827F6308(control, 1);
        }
    }
    if (self->model->layer != 0) {
        (*self->model->layer->parts)->enabled = 1;
    }
    {
        Model_82421F38 *model = self->model;
        float zero = 0.0f;
        Scale_82421F38(&model->geometry, 2.0f);
        self->time = zero;
        self->first = 0;
        self->elapsed = zero;
    }
    self->second = 0;
    self->third = 0;
    self->fourth = 0;
}
