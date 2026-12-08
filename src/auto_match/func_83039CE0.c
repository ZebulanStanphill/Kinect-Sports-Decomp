typedef struct Format_83039CE0 {
    unsigned int sampleRate;
    unsigned int layout; /* channel mask << 14, bits per sample << 8, block shift << 3 */
} Format_83039CE0;

typedef struct Stream_83039CE0 {
    char pad0[0x18];
    unsigned int position;   /* 0x18 */
    unsigned int offset;     /* 0x1c */
    unsigned int pitch;      /* 0x20 */
    unsigned int played;     /* 0x24 */
    unsigned int queued;     /* 0x28 */
    unsigned int loops;      /* 0x2c */
    unsigned int frameRatio; /* 0x30 */
    char pad34[0xc];
    unsigned int pending;   /* 0x40 */
    float rateScale;        /* 0x44 */
    float volume;           /* 0x48 */
    unsigned char format;   /* 0x4c */
    unsigned char channels; /* 0x4d */
    unsigned char shift;    /* 0x4e */
    unsigned char active;   /* 0x4f */
} Stream_83039CE0;

int fn_83039CE0(Stream_83039CE0 *self, Format_83039CE0 *format, unsigned int rate)
{
    int count = 0;
    unsigned int mask;

    self->shift = (format->layout >> 3) & 0x1f;
    self->volume = 0.0f;
    self->offset = 0;
    self->position = 0;
    self->played = 0;
    self->queued = 0;
    self->loops = 0;
    self->active = 1;
    self->frameRatio = 48000 / rate;
    self->rateScale = (float)format->sampleRate / (float)rate;
    for (mask = format->layout >> 14; mask != 0; mask &= mask - 1) {
        count++;
    }
    self->channels = (unsigned char)count;
    self->pitch = 0x10000;
    switch ((format->layout >> 8) & 0x3f) {
    case 32:
        switch (self->channels) {
        case 1:
            self->pending = 0;
            self->format = 8;
            return 1;
        case 2:
            self->pending = 0;
            self->format = 9;
            return 1;
        case 3:
        case 4:
            self->pending = 0;
            self->format = 10;
            return 1;
        case 5:
        case 6:
            self->pending = 0;
            self->format = 11;
            return 1;
        }
        break;
    case 16:
        switch (self->channels) {
        case 1:
            self->format = 0;
            self->pending = 0;
            return 1;
        case 2:
            self->format = 1;
            self->pending = 0;
            return 1;
        case 3:
        case 4:
            self->pending = 0;
            self->format = 2;
            return 1;
        case 5:
        case 6:
            self->pending = 0;
            self->format = 3;
            return 1;
        }
        break;
    case 8:
        switch (self->channels) {
        case 1:
            self->pending = 0;
            self->format = 4;
            return 1;
        case 2:
            self->pending = 0;
            self->format = 5;
            return 1;
        case 3:
        case 4:
            self->pending = 0;
            self->format = 6;
            return 1;
        case 5:
        case 6:
            self->pending = 0;
            self->format = 7;
            return 1;
        }
        break;
    }
    return 2;
}
