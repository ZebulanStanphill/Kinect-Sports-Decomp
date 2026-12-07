#pragma pack(push, 1)

typedef struct PackedFloat_83002C08 {
    float value;
} PackedFloat_83002C08;

#pragma pack(pop)

typedef struct Extents_83002C08 {
    char pad0[0x4];
    float position[2]; /* 0x04 */
    float scale[2];    /* 0x0c */
    float pivot[2];    /* 0x14 */
    float offset[2];   /* 0x1c */
} Extents_83002C08;

typedef struct Widget_83002C08 {
    char pad0[0x2c];
    short width;  /* 0x2c */
    short height; /* 0x2e */
    short angle;  /* 0x30 */
    char pad32[0xa];
    unsigned char alpha; /* 0x3c */
    unsigned char flags; /* 0x3d */
    char pad3e[0x2a];
    Extents_83002C08 *extents; /* 0x68 */
} Widget_83002C08;

extern void fn_83004190(short *out, float value);
extern unsigned char fn_83001FE8(Widget_83002C08 *self);
extern void fn_83007940(Widget_83002C08 *self, unsigned int id);

static __forceinline float ReadFloat_83002C08(unsigned char **stream)
{
    PackedFloat_83002C08 *p = (PackedFloat_83002C08 *)*stream;

    *stream += sizeof(PackedFloat_83002C08);
    return p->value;
}

static __forceinline unsigned int ReadU32_83002C08(unsigned char **stream)
{
    unsigned int value = *(unsigned int *)*stream;

    *stream += sizeof(unsigned int);
    return value;
}

void fn_83002C08(Widget_83002C08 *self, unsigned char **stream)
{
    float x;
    float y;

    fn_83004190(&self->width, ReadFloat_83002C08(stream));
    x = ReadFloat_83002C08(stream);
    y = ReadFloat_83002C08(stream);
    if ((x != 0.0f || y != 0.0f) && fn_83001FE8(self)) {
        self->extents->position[0] = x;
        self->extents->position[1] = y;
    }
    fn_83004190(&self->height, ReadFloat_83002C08(stream));
    x = ReadFloat_83002C08(stream);
    y = ReadFloat_83002C08(stream);
    if ((x != 0.0f || y != 0.0f) && fn_83001FE8(self)) {
        self->extents->scale[0] = x;
        self->extents->scale[1] = y;
    }
    self->angle = (short)ReadFloat_83002C08(stream);
    x = ReadFloat_83002C08(stream);
    y = ReadFloat_83002C08(stream);
    if ((x != 0.0f || y != 0.0f) && fn_83001FE8(self)) {
        self->extents->pivot[0] = x;
        self->extents->pivot[1] = y;
    }
    self->alpha = (unsigned char)ReadFloat_83002C08(stream);
    x = ReadFloat_83002C08(stream);
    y = ReadFloat_83002C08(stream);
    if ((x != 0.0f || y != 0.0f) && fn_83001FE8(self)) {
        self->extents->offset[0] = x;
        self->extents->offset[1] = y;
    }
    self->flags |= 4;
    fn_83007940(self, ReadU32_83002C08(stream));
}
