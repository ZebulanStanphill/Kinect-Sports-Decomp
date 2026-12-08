typedef struct Sound_82768880 {
    char pad00[0x30];
    unsigned char **data;
    int pad34;
    int offset;
    char pad3c[0x18];
    unsigned int rate;
} Sound_82768880;

extern float lbl_82014C48;
extern float lbl_82014C4C;

typedef struct Buffer_82768880 {
    char pad[8];
    unsigned char **data;
    int pad0c;
    int offset;
} Buffer_82768880;

static __forceinline unsigned int Read_82768880(Buffer_82768880 *buffer, int offset)
{
    unsigned char *sample = *buffer->data + offset;
    return (int)(short)(sample[1] << 8) | (unsigned int)sample[0];
}

float fn_82768880(Sound_82768880 *self, int index)
{
    int offset;
    if (index == -1) {
        return lbl_82014C48;
    }
    offset = self->offset + index * 8 + 2;
    return (float)Read_82768880((Buffer_82768880 *)((char *)self + 0x28), offset) * lbl_82014C4C /
           (float)self->rate;
}
