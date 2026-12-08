typedef struct Bits_8302B168 {
    int e : 4;
    int f : 4;
    int g : 4;
    int h : 4;
} Bits_8302B168;

typedef struct Params_8302B168 {
    char pad0[0x10];
    float a;            /* 0x10 */
    float b;            /* 0x14 */
    float c;            /* 0x18 */
    float d;            /* 0x1c */
    Bits_8302B168 bits; /* 0x20 */
} Params_8302B168;

static __forceinline float AsFloat(unsigned int v)
{
    return *(float *)&v;
}

int fn_8302B168(Params_8302B168 *self, const unsigned char *data)
{
    Bits_8302B168 bits;

    self->a = AsFloat(*(const unsigned int *)(data += 4));
    self->b = AsFloat(*(const unsigned int *)(data += 4));
    self->c = AsFloat(*(const unsigned int *)(data += 4));
    self->d = AsFloat(*(const unsigned int *)(data += 4));
    bits = self->bits;
    bits.e = *(data += 4);
    self->bits = bits;
    bits.f = *(data += 1);
    self->bits = bits;
    bits.g = *(data += 1);
    self->bits = bits;
    bits.h = *(data += 1);
    self->bits = bits;
    return 1;
}
