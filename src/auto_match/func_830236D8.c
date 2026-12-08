typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Buffers_830236D8 {
    char pad0[0x24];
    unsigned int frames;    /* 0x24 */
    char pad28[0x3c - 0x28];
    unsigned short current; /* 0x3c */
    unsigned short pad3e;
    float *buffers[2];      /* 0x40 */
    unsigned short count;   /* 0x48 */
    unsigned short stride;  /* 0x4a */
} Buffers_830236D8;

typedef struct Packet_830236D8 {
    float *data;             /* 0x0 */
    char pad4[0xe - 0x4];
    unsigned short channels; /* 0xe */
} Packet_830236D8;

extern __vector4 lbl_8217C5B0[2];
extern __vector4 __vminfp(__vector4 a, __vector4 b);
extern __vector4 __vmaxfp(__vector4 a, __vector4 b);

void fn_830236D8(Buffers_830236D8 *self, Packet_830236D8 *packet)
{
    unsigned int channels = packet->channels;
    float *out = self->buffers[self->current];
    float *in;
    float *end;

    self->current++;
    if (self->current == 2)
        self->current = 0;
    self->count++;
    in = packet->data;
    if (in != 0) {
        end = in + self->frames * channels;
        for (; in < end; in += 4, out += 4) {
            *(__vector4 *)out = __vmaxfp(lbl_8217C5B0[0], __vminfp(lbl_8217C5B0[1], *(__vector4 *)in));
        }
    }
}
