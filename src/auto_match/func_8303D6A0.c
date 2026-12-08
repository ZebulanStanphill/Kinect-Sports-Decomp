typedef struct Object_8303D6A0 {
    char padding[0x28];
    float x;          /* 0x28 */
    float y;          /* 0x2c */
    float z;          /* 0x30 */
    unsigned int tag; /* 0x34 */
} Object_8303D6A0;

static __forceinline float FromBits(unsigned int bits)
{
    union {
        unsigned int bits;
        float value;
    } converted;

    converted.bits = bits;
    return converted.value;
}

int fn_8303D6A0(Object_8303D6A0 *self, unsigned int *stream)
{
    unsigned int *input = (unsigned int *)*stream;
    unsigned int x = input[1];
    unsigned int y = input[2];
    unsigned int z = input[3];
    unsigned int tag = input[0];
    float first;
    float second;
    float third;
    *stream = (unsigned int)(input + 1);
    first = FromBits(x);
    second = FromBits(y);
    third = FromBits(z);
    *stream = (unsigned int)(input + 2);
    self->z = third;
    self->y = second;
    *stream = (unsigned int)(input + 4);
    self->x = first;
    self->tag = tag;
    return 1;
}
