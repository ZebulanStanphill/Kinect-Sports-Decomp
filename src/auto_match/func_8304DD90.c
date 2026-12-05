typedef struct Stream_8304DD90 Stream_8304DD90;

typedef struct StreamVtbl_8304DD90 {
    void *slots[16];
    int (*read)(Stream_8304DD90 *self, int samples, int *position);
} StreamVtbl_8304DD90;

typedef struct Format_8304DD90 {
    char pad0[0x20];
    unsigned int rate;
} Format_8304DD90;

typedef struct Voice_8304DD90 {
    char pad0[0x6c];
    Format_8304DD90 *format;
    char pad70[0x60];
    unsigned int position;
    char padD4[7];
    unsigned char flags;
} Voice_8304DD90;

struct Stream_8304DD90 {
    StreamVtbl_8304DD90 *vtbl;
    int pad4;
    Voice_8304DD90 *voice;
    char padC[0x10];
    int state;
    char pad20[0xc];
    unsigned int length;
    unsigned int start;
    char pad34[0x14];
    int samples;
    char pad4C[0xc];
    unsigned char pending;
};

extern void fn_8304D6F0(Stream_8304DD90 *self, unsigned int frames, int *samples, int *state);

int fn_8304DD90(Stream_8304DD90 *self, unsigned int *cursor)
{
    int samples;
    int position;
    Voice_8304DD90 *voice;

    fn_8304D6F0(self,
                (unsigned int)((unsigned __int64)self->voice->format->rate *
                               (unsigned __int64)self->voice->position / 48000),
                &samples, &self->state);
    self->pending = 0;
    self->samples = samples;
    *cursor = self->vtbl->read(self, samples, &position) + self->start;
    voice = self->voice;
    voice->position = position;
    voice->flags = voice->flags & 0x7f;
    return (*cursor < self->length + self->start) ? 1 : 2;
}
