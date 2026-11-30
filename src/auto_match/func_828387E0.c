typedef struct Voice_828387E0 {
    char pad0[0x18];
    int configuration; /* 0x18 */
    unsigned int kind; /* 0x1c */
    char pad20[4];
    unsigned short first;  /* 0x24 */
    unsigned short second; /* 0x26 */
    int source;            /* 0x28 */
    int destination;       /* 0x2c */
    unsigned char enabled; /* 0x30 */
    char pad31[3];
    int *channels;        /* 0x34 */
    unsigned int count;   /* 0x38 */
    int *sizes;           /* 0x3c */
    int *offsets;         /* 0x40 */
    unsigned int *input;  /* 0x44 */
    unsigned int *output; /* 0x48 */
    int *indices;         /* 0x4c */
} Voice_828387E0;

extern void fn_82A93C18(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int);
extern void fn_82A93D70(unsigned int, unsigned int, unsigned int, int, int, int, int, int, int, int);
extern void fn_82A93DE0(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int, int);

static __forceinline int Channel(Voice_828387E0 *self, unsigned int kind)
{
    int selected;

    if (kind != 6) {
        if (kind == 4) {
            selected = self->channels[0];
        } else {
            selected = (int)self->channels;
        }
    }
    return selected;
}

void fn_828387E0(Voice_828387E0 *self, Voice_828387E0 *other)
{
    Voice_828387E0 *otherCopy = other;
    int source = self->source;
    int destination = otherCopy->destination;
    unsigned int i;

    if (!self->enabled) {
        return;
    }

    switch (self->kind) {
    case 5:
        fn_82A93DE0(self->first, self->second, self->count, otherCopy->enabled, 0, self->configuration, 0,
                    source, destination, 0, Channel(self, self->kind), 0, 0);
        break;
    case 4:
        for (i = 0; i < self->count; ++i) {
            fn_82A93C18(self->input[i], self->output[i], otherCopy->indices[i], 0, self->configuration, 0,
                        self->sizes[i], otherCopy->offsets[i], 0, self->channels[i], 0, 0);
            self->indices[i] = otherCopy->indices[i];
        }
        break;
    case 2: {
        int channel;
        if (self->kind == 6) {
        } else if (self->kind != 4) {
            channel = (int)self->channels;
        } else {
            channel = self->channels[0];
        }
        fn_82A93D70(self->first, otherCopy->enabled, 0, self->configuration, 0, source, destination, channel,
                    0, 0);
        break;
    }
    case 0:
        fn_82A93C18(self->first, self->second, otherCopy->enabled, 0, self->configuration, 0, source,
                    destination, 0, Channel(self, self->kind), 0, 0);
        break;
    default:
        return;
    }
    self->enabled = otherCopy->enabled;
}
