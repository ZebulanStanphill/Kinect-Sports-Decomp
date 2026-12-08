#include "xdk/vectorintrinsics.h"

typedef struct Serializer Serializer;

typedef struct SerializerVTable {
    void *reserved[5];
    void (*Read)(Serializer *self, void *reader, void *value);
} SerializerVTable;

struct Serializer {
    SerializerVTable *vt;
};

typedef struct Owner {
    void *reserved[2];
    Serializer *points;
    Serializer *vector;
    Serializer *last;
} Owner;

typedef struct Data {
    char reserved00[0x10];
    __vector4 first;
    __vector4 second;
    char points[20][0x10];
    unsigned char enabled;
    char reserved171[0xf];
    __vector4 vector;
    unsigned int last;
    unsigned int flags[1];
} Data;

extern unsigned int fn_8223C610(void *reader, unsigned int bits, unsigned char *ok, unsigned int context);
extern __vector4 fn_823BE0B8(void *reader);
struct BitReader_828E5538;
extern float fn_828E5538(struct BitReader_828E5538 *reader, int intBits, int fracBits);
extern __declspec(noreturn) void fn_82F622E0(const char *msg);

void fn_823BD910(Owner *self, void *reader, Data *data)
{
    __vector4 first = fn_823BE0B8(reader);
    float scalar = fn_828E5538((struct BitReader_828E5538 *)reader, 11, 4);
    __vector4 second = fn_823BE0B8(reader);
    __vector4 vector;
    char point[0x10];
    unsigned int i;
    unsigned int mask;
    unsigned int one = 1;
    unsigned int *word;
    unsigned char bit;

    if (data != 0) {
        data->first = first;
        data->first.vector4_f32[3] = scalar;
        data->second = second;
        self->points->vt->Read(self->points, reader, data->points[0]);
        self->points->vt->Read(self->points, reader, data->points[1]);
        self->points->vt->Read(self->points, reader, data->points[2]);
        self->points->vt->Read(self->points, reader, data->points[3]);
        self->points->vt->Read(self->points, reader, data->points[4]);
        self->points->vt->Read(self->points, reader, data->points[5]);
        self->points->vt->Read(self->points, reader, data->points[6]);
        self->points->vt->Read(self->points, reader, data->points[7]);
        self->points->vt->Read(self->points, reader, data->points[8]);
        self->points->vt->Read(self->points, reader, data->points[9]);
        self->points->vt->Read(self->points, reader, data->points[10]);
        self->points->vt->Read(self->points, reader, data->points[11]);
        self->points->vt->Read(self->points, reader, data->points[12]);
        self->points->vt->Read(self->points, reader, data->points[13]);
        self->points->vt->Read(self->points, reader, data->points[14]);
        self->points->vt->Read(self->points, reader, data->points[15]);
        self->points->vt->Read(self->points, reader, data->points[16]);
        self->points->vt->Read(self->points, reader, data->points[17]);
        self->points->vt->Read(self->points, reader, data->points[18]);
        self->points->vt->Read(self->points, reader, data->points[19]);
    } else {
        for (i = 20; i != 0; --i)
            self->points->vt->Read(self->points, reader, point);
    }

    bit = fn_8223C610(reader, 1, 0, 0) != 0;
    if (data != 0)
        data->enabled = bit;
    self->vector->vt->Read(self->vector, reader, &vector);
    if (data != 0)
        data->vector = vector;
    self->last->vt->Read(self->last, reader, data != 0 ? &data->last : 0);

    for (i = 0; i < 20; ++i) {
        bit = fn_8223C610(reader, 1, 0, 0) != 0;
        if (data != 0) {
            if (i >= 20)
                fn_82F622E0("invalid bitset<N> position");
            word = data->flags;
            word += i >> 5;
            mask = one << (i & 31);
            if (bit)
                *word |= mask;
            else
                *word &= ~mask;
        }
    }
}
