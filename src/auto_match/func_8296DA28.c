extern const char lbl_8201261C[];
extern const char lbl_821CE344[];
extern const char lbl_821CE348[];
extern const char lbl_8200BEFC[];
extern const char lbl_82029A14[];
extern const char lbl_82029A30[];
extern const char lbl_82029A34[];

typedef struct Effect_8296DA28 Effect_8296DA28;

typedef struct EffectVtbl_8296DA28 {
    void *slot00;
    void *slot04;
    void *slot08;
    int (*Reset)(Effect_8296DA28 *self); /* 0x0c */
} EffectVtbl_8296DA28;

struct Effect_8296DA28 {
    EffectVtbl_8296DA28 *vtbl; /* 0x00 */
    unsigned int kind;         /* 0x04 */
    char pad08[0x20];
    char state[0x4c]; /* 0x28 */
    int params[18];   /* 0x74 */
    char padBC[0x4];
    unsigned int width;  /* 0xc0 */
    void *source;        /* 0xc4 */
    unsigned int height; /* 0xc8 */
    unsigned int depth;  /* 0xcc */
    void *buffer;        /* 0xd0 */
    unsigned int count;  /* 0xd4 */
    unsigned int used;   /* 0xd8 */
    unsigned int cursor; /* 0xdc */
};

extern int fn_82964588(Effect_8296DA28 *owner, const char *name, int type, unsigned int index, int size);
extern void fn_8265C990(void *mem, unsigned int tag);
extern void *memset(void *dst, int value, unsigned int size);

int fn_8296DA28(Effect_8296DA28 *self, unsigned int width, void *source, unsigned int height,
                unsigned int depth)
{
    int hr;
    unsigned int anyIndex;

    if (source == 0) {
        return 0x80004005;
    }
    self->width = width;
    self->source = source;
    self->height = height;
    self->depth = depth;
    anyIndex = ~0u;
    self->count = 0;
    self->used = 0;
    self->cursor = 0;
    self->params[0] = fn_82964588(self, "x", 0, anyIndex, 4);
    self->params[1] = fn_82964588(self, "l", 0x311, anyIndex, 4);
    self->params[2] = fn_82964588(self, lbl_8201261C, 0x251, anyIndex, 4);
    self->params[3] = fn_82964588(self, "v", 0x51, anyIndex, 4);
    self->params[4] = fn_82964588(self, lbl_821CE344, 0x62, anyIndex, 4);
    self->params[5] = fn_82964588(self, lbl_821CE348, 3, anyIndex, 4);
    self->params[6] = fn_82964588(self, lbl_8200BEFC, 6, anyIndex, 4);
    self->params[7] = fn_82964588(self, lbl_82029A14, 10, anyIndex, 4);
    self->params[8] = fn_82964588(self, lbl_82029A30, 0x2d1, anyIndex, 4);
    self->params[9] = fn_82964588(self, lbl_82029A34, 0x1003, anyIndex, 4);
    self->params[10] = fn_82964588(self, lbl_8201261C, 0x2251, anyIndex, 4);
    self->params[11] = fn_82964588(self, lbl_82029A14, 0x400a, anyIndex, 4);
    self->params[12] = fn_82964588(self, "q", 0xc00a, anyIndex, 4);
    self->params[13] = fn_82964588(self, "d", 0x10042, 0, 4);
    self->params[14] = fn_82964588(self, "y", 0x20003, anyIndex, 4);
    self->params[15] = fn_82964588(self, lbl_82029A34, 0x40211, anyIndex, 4);
    self->params[16] = fn_82964588(self, "k", 0x2062, anyIndex, 4);
    self->params[17] = fn_82964588(self, "j", 0x40062, anyIndex, 4);
    if (self->kind != 0x12) {
        return 0x8007000e;
    }
    memset(self->state, 0, sizeof(self->state));
    hr = self->vtbl->Reset(self);
    if (hr < 0) {
        return hr;
    }
    fn_8265C990(self->buffer, 0x24810000);
    self->buffer = 0;
    return 0;
}
