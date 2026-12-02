#include "xdk/vectorintrinsics.h"

typedef struct Vector_83079A68 {
    float x;
    float y;
    float z;
} Vector_83079A68;

typedef struct Basis_83079A68 {
    Vector_83079A68 origin;
    float pad0c;
    Vector_83079A68 direction;
    float pad1c;
} Basis_83079A68;

typedef union Storage_83079A68 {
    Basis_83079A68 vectors;
    unsigned __int64 words[4];
} Storage_83079A68;

typedef struct State_83079A68 {
    unsigned __int64 header[8];
    __vector4 orientation[2];
    __vector4 bounds[2];
    float weight;
    unsigned char flags[2];
    unsigned char pad86[2];
    Vector_83079A68 minimum;
    Vector_83079A68 maximum;
    __vector4 transform;
    unsigned int mode;
    unsigned int capacity;
    float limits[4];
    Storage_83079A68 basis;
    float range[4];
    unsigned char enabled[2];
} State_83079A68;

extern __vector4 fn_83075E30(void);
extern __vector4 fn_8306ECA8(void);
extern void fn_8307DA20(Vector_83079A68 *out);

State_83079A68 *fn_83079A68(State_83079A68 *self, unsigned int mode, unsigned int capacity)
{
    __vector4 bounds;
    __vector4 transform;

    self->orientation[0] = fn_83075E30();
    self->orientation[1] = fn_83075E30();
    self->bounds[0] = fn_8306ECA8();
    bounds = fn_8306ECA8();
    self->flags[0] = 0;
    self->flags[1] = 0;
    self->weight = 0.0f;
    self->bounds[1] = bounds;
    fn_8307DA20(&self->minimum);
    fn_8307DA20(&self->maximum);
    transform = fn_83075E30();
    self->limits[0] = 0.0f;
    self->mode = mode;
    self->limits[1] = 0.0f;
    self->capacity = capacity;
    self->limits[2] = 0.0f;
    self->limits[3] = 0.0f;
    self->transform = transform;
    fn_8307DA20(&self->basis.vectors.origin);
    fn_8307DA20(&self->basis.vectors.direction);
    self->range[0] = 0.0f;
    self->range[1] = 0.0f;
    self->enabled[0] = 0;
    self->range[2] = 0.0f;
    self->enabled[1] = 0;
    self->range[3] = 0.0f;
    self->header[0] = 0;
    self->header[1] = 0;
    self->header[2] = 0;
    self->header[3] = 0;
    self->header[4] = 0;
    self->header[5] = 0;
    self->header[6] = 0;
    self->header[7] = 0;
    self->basis.words[0] = 0;
    self->basis.words[1] = 0;
    self->basis.words[2] = 0;
    self->basis.words[3] = 0;
    return self;
}
