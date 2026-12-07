typedef struct Emitter_8302E548 {
    char pad0[0x110];
    float rate;             /* 0x110 */
    float spread;           /* 0x114 */
    float speed;            /* 0x118 */
    unsigned short shape;   /* 0x11c */
    unsigned char mode : 4; /* 0x11e */
    unsigned char blend : 2;
    unsigned char : 2;
    unsigned char : 4; /* 0x11f */
    bool loop : 1;
    bool local : 1;
    bool sorted : 1;
    bool lit : 1;
    unsigned short version; /* 0x120 */
} Emitter_8302E548;

extern "C" int fn_83007AE8(Emitter_8302E548 *self, unsigned char **data, unsigned int *size,
                           unsigned char skip);
extern "C" int fn_8302E148(Emitter_8302E548 *self, int mode);
extern "C" void fn_8302D408(Emitter_8302E548 *self);
extern "C" int fn_82FB04A0(Emitter_8302E548 *self, unsigned char **data, unsigned int *size);
extern "C" void fn_8302E4C0(Emitter_8302E548 *self, unsigned char **data, unsigned int *size);

static __forceinline unsigned char ReadU8_8302E548(unsigned char **cursor)
{
    unsigned char value = **cursor;

    (*cursor)++;
    return value;
}

static __forceinline unsigned short ReadU16_8302E548(unsigned char **cursor)
{
    unsigned short value = *(unsigned short *)*cursor;

    *cursor += 2;
    return value;
}

#pragma pack(push, 1)

typedef struct PackedFloat_8302E548 {
    float value;
} PackedFloat_8302E548;

#pragma pack(pop)

static __forceinline float ReadFloat_8302E548(unsigned char **cursor)
{
    float value = ((PackedFloat_8302E548 *)*cursor)->value;

    *cursor += 4;
    return value;
}

static __forceinline void SetShape_8302E548(unsigned short *field, unsigned short shape,
                                            Emitter_8302E548 *self)
{
    if (*field != shape) {
        *field = shape;
        fn_8302D408(self);
    }
}

static __forceinline void SetMode_8302E548(Emitter_8302E548 *self, int mode)
{
    if (self->mode != mode) {
        self->mode = mode;
        fn_8302D408(self);
    }
}

static __forceinline void SetBlend_8302E548(Emitter_8302E548 *self, int blend)
{
    if (self->blend != blend) {
        self->blend = blend;
        fn_8302D408(self);
    }
}

static __forceinline void SetLoop_8302E548(Emitter_8302E548 *self, bool loop)
{
    if (self->loop != loop) {
        self->loop = loop;
        fn_8302D408(self);
    }
}

static __forceinline void SetSorted_8302E548(Emitter_8302E548 *self, bool sorted)
{
    if (self->sorted != sorted) {
        self->sorted = sorted;
        fn_8302D408(self);
    }
}

static __forceinline void SetLit_8302E548(Emitter_8302E548 *self, bool lit)
{
    if (self->lit != lit) {
        self->lit = lit;
        fn_8302D408(self);
    }
}

extern "C" void fn_8302E548(Emitter_8302E548 *self, unsigned char *data, unsigned int size)
{
    float rate;
    float spread;
    float speed;
    unsigned short shape;
    unsigned short version;
    unsigned char mode;
    unsigned char blend;
    unsigned char texture;
    unsigned char loop;
    unsigned char local;
    unsigned char sorted;
    unsigned char lit;

    data += 4;
    if (fn_83007AE8(self, &data, &size, 0) != 1) {
        return;
    }
    version = ReadU16_8302E548(&data);
    if (version != 0) {
        self->version = version;
    } else {
        self->version = 0;
    }
    rate = ReadFloat_8302E548(&data);
    spread = ReadFloat_8302E548(&data);
    speed = ReadFloat_8302E548(&data);
    shape = ReadU16_8302E548(&data);
    mode = ReadU8_8302E548(&data);
    blend = ReadU8_8302E548(&data);
    texture = ReadU8_8302E548(&data);
    data++;
    loop = ReadU8_8302E548(&data);
    local = ReadU8_8302E548(&data);
    sorted = ReadU8_8302E548(&data);
    lit = ReadU8_8302E548(&data);
    if (fn_8302E148(self, texture) != 1) {
        return;
    }
    self->spread = spread;
    self->speed = speed;
    self->rate = rate;
    SetShape_8302E548(&self->shape, shape, self);
    SetMode_8302E548(self, mode);
    SetBlend_8302E548(self, blend);
    SetLoop_8302E548(self, loop != 0);
    self->local = local != 0;
    SetSorted_8302E548(self, sorted != 0);
    SetLit_8302E548(self, lit != 0);
    if (fn_82FB04A0(self, &data, &size) == 1) {
        fn_8302E4C0(self, &data, &size);
    }
}
