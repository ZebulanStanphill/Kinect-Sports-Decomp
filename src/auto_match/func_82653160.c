typedef struct Params_82653160 {
    unsigned width, height;
    int colorFormat;
    unsigned count, samples;
    unsigned pad14[4];
    int useDepth, depthFormat;
    unsigned pad2c[3];
    int externalColor, externalFront, frontFormat;
    unsigned pad44[7];
    unsigned display[7];
} Params_82653160;

typedef struct Device_82653160 {
    char pad0[0x35bc];
    Params_82653160 params;
    char pad3638[0x3abc - 0x3638];
    void *depth, *front, *color;
    char pad3ac8[0x421c - 0x3ac8];
    int mask;
    char pad4220[0x5500 - 0x4220];
    unsigned width, height, pitch, refresh;
} Device_82653160;

typedef struct Mode_82653160 {
    unsigned width, height, flags[3];
    float refresh;
    unsigned reserved[6];
} Mode_82653160;

typedef struct Ramp_82653160 {
    unsigned short red[256], green[256], blue[256];
} Ramp_82653160;

extern void VdQueryVideoMode(Mode_82653160 *);
extern void *fn_8263C7F0(unsigned, unsigned, unsigned, unsigned, unsigned, int, int, int);
extern void *fn_8263C910(unsigned, unsigned, int, unsigned, unsigned);
extern void fn_8263A1B8(Device_82653160 *, unsigned, void *);
extern void fn_8263A508(Device_82653160 *, void *);
extern void fn_82655F40(Device_82653160 *, unsigned *);
extern void fn_8263A8C8(Device_82653160 *, Ramp_82653160 *);
extern void fn_8263A998(Device_82653160 *, Ramp_82653160 *);

int fn_82653160(Device_82653160 *self, Params_82653160 *params)
{
    unsigned width = params->width, height = params->height;
    unsigned samples = params->samples;
    int depth = params->depthFormat, color = params->colorFormat, format = params->frontFormat;
    unsigned index, type, i;
    Mode_82653160 mode;
    Ramp_82653160 ramp;
    if (!format) {
        /* Both cases resolve to the same default format. The original still
           extracts the color format when no front format was supplied. */
        type = color & 63;
        if (type == 7 || type == 54)
            format = 0x28280106;
        else
            format = 0x28280106;
    } else if (format == 0x28280186)
        format = 0x28280106;
    else if (format == 0x18280186)
        format = 0x18280106;
    else if (format == 0x282801b6)
        format = 0x28280136;
    else if (format == 0x182801b6)
        format = 0x18280136;
    index = format & 63;
    type = format & 63;
    if (type == 0x32)
        type = 6;
    else if (type == 7)
        type = 0x36;
    VdQueryVideoMode(&mode);
    self->width = mode.width;
    self->pitch = mode.width;
    self->refresh = (unsigned)(mode.refresh + 0.5f);
    self->height = mode.height;
    if (!params->externalFront) {
        void *front = fn_8263C7F0(width, height, 1, 1, 0, format, 0, 3);
        if (!front)
            return 0;
        self->front = front;
    }
    if (!params->externalColor) {
        void *surface = fn_8263C910(width, height, color, samples, 0);
        if (!surface)
            return 0;
        self->color = surface;
        fn_8263A1B8(self, 0, surface);
    }
    if (params->useDepth) {
        void *surface = fn_8263C910(width, height, depth, samples, 0);
        if (!surface)
            return 0;
        self->depth = surface;
        fn_8263A508(self, surface);
    }
    self->params = *params;
    if ((format & 0x3ffc0000) != 0x24900000)
        self->params.frontFormat = index | 0x28280100;
    fn_82655F40(self, params->display);
    if (type == 7 || type == 0x36) {
        for (i = 0; i < 128; i++) {
            unsigned short value = (unsigned short)(i * 65535 / 127);
            unsigned short delta = (unsigned short)((i + 1) * 65535 / 127 - value);
            ramp.red[2 * i] = value;
            ramp.green[2 * i] = value;
            ramp.blue[2 * i] = value;
            ramp.red[2 * i + 1] = delta;
            ramp.green[2 * i + 1] = delta;
            ramp.blue[2 * i + 1] = delta;
        }
        fn_8263A998(self, &ramp);
    } else {
        for (i = 0; i < 256; i++) {
            unsigned short value = (unsigned short)((i * 1023 / 255) << 6);
            ramp.red[i] = value;
            ramp.green[i] = value;
            ramp.blue[i] = value;
        }
        fn_8263A8C8(self, &ramp);
    }
    self->mask = -1;
    return 1;
}
