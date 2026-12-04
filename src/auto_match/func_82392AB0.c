#include "xdk/vectorintrinsics.h"

typedef struct Part_82392AB0 Part_82392AB0;

typedef struct PartVt_82392AB0 {
    void *slots[5];
    void (*Get)(Part_82392AB0 *self, int key, void *out);
} PartVt_82392AB0;

struct Part_82392AB0 {
    PartVt_82392AB0 *vt;
};

typedef struct Ref_82392AB0 {
    Part_82392AB0 *ptr;
    void *rep;
} Ref_82392AB0;

typedef struct Block_82392AB0 {
    int words[4];
} Block_82392AB0;

typedef struct Matrix_82392AB0 {
    unsigned char bytes[0x40];
} Matrix_82392AB0;

typedef struct Self_82392AB0 {
    char pad[8];
    unsigned char *matrix;
    unsigned char *block;
    unsigned char *index;
    unsigned char *vector;
    unsigned char *group;
    unsigned char *flags;
    unsigned char *weight;
    unsigned char *scale;
    unsigned char *enabled;
    Ref_82392AB0 parts[9];
} Self_82392AB0;

void fn_82392AB0(Self_82392AB0 *self, int key, unsigned int offset)
{
    struct {
        unsigned char enabled;
        int index, group, flags;
        float weight, scale;
        char pad[8];
        Block_82392AB0 block;
        __vector4 vector;
        Matrix_82392AB0 matrix;
    } values;

    self->parts[0].ptr->vt->Get(self->parts[0].ptr, key, &values.matrix);
    self->parts[1].ptr->vt->Get(self->parts[1].ptr, key, &values.block);
    self->parts[2].ptr->vt->Get(self->parts[2].ptr, key, &values.index);
    self->parts[3].ptr->vt->Get(self->parts[3].ptr, key, &values.vector);
    self->parts[4].ptr->vt->Get(self->parts[4].ptr, key, &values.group);
    self->parts[5].ptr->vt->Get(self->parts[5].ptr, key, &values.flags);
    self->parts[6].ptr->vt->Get(self->parts[6].ptr, key, &values.weight);
    self->parts[7].ptr->vt->Get(self->parts[7].ptr, key, &values.scale);
    self->parts[8].ptr->vt->Get(self->parts[8].ptr, key, &values.enabled);
    if (offset != 0) {
        *(Matrix_82392AB0 *)(self->matrix + offset) = values.matrix;
        *(Block_82392AB0 *)(self->block + offset) = values.block;
        *(int *)(self->index + offset) = values.index;
        *(__vector4 *)(self->vector + offset) = values.vector;
        *(int *)(self->group + offset) = values.group;
        *(int *)(self->flags + offset) = values.flags;
        *(float *)(self->weight + offset) = values.weight;
        *(float *)(self->scale + offset) = values.scale;
        self->enabled[offset] = values.enabled;
    }
}
