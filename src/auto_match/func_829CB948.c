typedef struct Device_829CB948 {
    char pad00[0x68];
    void *format; /* 0x68 */
} Device_829CB948;

typedef struct Port_829CB948 {
    char pad00[0x3c];
    void *format;        /* 0x3c */
    char data[0x34];     /* 0x40 */
    void *defaultFormat; /* 0x74 */
} Port_829CB948;

typedef struct Fallback_829CB948 {
    char pad00[0x30];
    char data[0x34]; /* 0x30 */
    void *format;    /* 0x64 */
} Fallback_829CB948;

typedef struct System_829CB948 {
    unsigned int flags; /* 0x0000 */
    char pad0004[0x4];
    int useDirect; /* 0x0008 */
    char pad000C[0x58];
    unsigned int extended; /* 0x0064 */
    char pad0068[0x9d8];
    int override; /* 0x0a40 */
    char pad0A44[0x16e4];
    Port_829CB948 *primary;   /* 0x2128 */
    Port_829CB948 *secondary; /* 0x212c */
    Port_829CB948 *aux;       /* 0x2130 */
    Port_829CB948 *mixed;     /* 0x2134 */
    char pad2138[0x4];
    Port_829CB948 *extra; /* 0x213c */
    char pad2140[0x8];
    int mode; /* 0x2148 */
    char pad214C[0x24];
    Fallback_829CB948 *fallback; /* 0x2170 */
} System_829CB948;

typedef struct Outputs_829CB948 {
    void *data[5];    /* 0x00 */
    void *formats[5]; /* 0x14 */
} Outputs_829CB948;

typedef struct Router_829CB948 {
    Device_829CB948 *mixed;     /* 0x00 */
    Device_829CB948 *aux;       /* 0x04 */
    Device_829CB948 *extra;     /* 0x08 */
    Device_829CB948 *secondary; /* 0x0c */
    Device_829CB948 *primary;   /* 0x10 */
    Device_829CB948 *direct;    /* 0x14 */
    unsigned int flags;         /* 0x18 */
    unsigned int usesFallback;  /* 0x1c */
    void *primaryFormat;        /* 0x20 */
    void *auxFormat;            /* 0x24 */
    void *extraFormat;          /* 0x28 */
    void *secondaryFormat;      /* 0x2c */
    void *mixedFormat;          /* 0x30 */
} Router_829CB948;

extern System_829CB948 lbl_83215000;
extern Device_829CB948 *fn_829CFAB0(int index);
extern Device_829CB948 *fn_829CFBC0(int index);

int fn_829CB948(Router_829CB948 *self, Outputs_829CB948 *out)
{
    int i;

    self->flags = 0;
    for (i = 0; i < 10; i++) {
        out->data[i] = 0;
    }
    if (lbl_83215000.useDirect != 0) {
        self->direct = fn_829CFAB0(0);
        if (self->direct != 0) {
            out->data[0] = lbl_83215000.primary->data;
            out->formats[0] = lbl_83215000.primary->format;
            self->flags |= 0x20;
            self->primaryFormat = self->direct->format;
        } else {
            return 0;
        }
    } else {
        self->primary = fn_829CFBC0(0);
        if (self->primary != 0) {
            out->data[0] = lbl_83215000.primary->data;
            out->formats[0] = lbl_83215000.primary->format;
            self->flags |= 0x80;
            self->primaryFormat = self->primary->format;
        }
    }
    self->secondary = fn_829CFBC0(1);
    if (self->secondary != 0) {
        out->data[3] = lbl_83215000.secondary->data;
        out->formats[3] = lbl_83215000.secondary->format;
        self->flags |= 8;
        self->secondaryFormat = self->secondary->format;
        if (self->direct == 0) {
            out->data[0] = lbl_83215000.secondary->data;
            self->primaryFormat = lbl_83215000.secondary->defaultFormat;
            out->formats[0] = &lbl_83215000.secondary->format;
            self->flags |= 0x80;
        }
    }
    if (lbl_83215000.extended != 0) {
        self->mixed = fn_829CFBC0(3);
        self->aux = fn_829CFBC0(2);
        self->extra = fn_829CFBC0(5);
        self->usesFallback = 0;
        if (self->aux != 0) {
            out->data[1] = lbl_83215000.aux->data;
            out->formats[1] = lbl_83215000.aux->format;
            self->flags |= 2;
            self->auxFormat = self->aux->format;
        }
        if (self->extra != 0) {
            out->data[2] = lbl_83215000.extra->data;
            out->formats[2] = lbl_83215000.extra->format;
            self->flags |= 0x100;
            self->extraFormat = self->extra->format;
        }
        if (self->mixed != 0) {
            out->data[4] = lbl_83215000.mixed->data;
            out->formats[4] = &lbl_83215000.mixed->format;
            if (out->data[1] == 0) {
                out->data[1] = lbl_83215000.mixed->data;
                out->formats[1] = lbl_83215000.mixed->format;
                self->auxFormat = lbl_83215000.mixed->defaultFormat;
            }
            self->flags |= 6;
            self->mixedFormat = self->mixed->format;
        }
        if (self->aux == 0 && self->mixed == 0 &&
            (lbl_83215000.override != 0 || (lbl_83215000.flags & 0x80000000) == 0) &&
            lbl_83215000.mode == 1) {
            out->data[1] = lbl_83215000.fallback->data;
            out->formats[1] = lbl_83215000.fallback->format;
            self->usesFallback = 1;
            self->auxFormat = 0;
            self->flags |= 2;
        }
    }
    return self->flags != 0;
}
