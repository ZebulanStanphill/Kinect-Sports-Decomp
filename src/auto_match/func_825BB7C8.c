typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Float3_825BB7C8 {
    float x;
    float y;
    float z;
} Float3_825BB7C8;

typedef struct Source_825BB7C8 {
    char pad0[6];
    unsigned short id; /* 0x06 */
    char pad8[4];
    unsigned int disabled; /* 0x0c */
    char pad10[4];
    Float3_825BB7C8 position; /* 0x14 */
    char pad20[4];
    float w; /* 0x24 */
    char pad28[0x34 - 0x28];
    unsigned int flags; /* 0x34 */
    float x;            /* 0x38 */
    float y;            /* 0x3c */
    float z;            /* 0x40 */
    char name[0x40];    /* 0x44 */
    unsigned char kind; /* 0x84 */
    unsigned char b85;  /* 0x85 */
    unsigned char b86;  /* 0x86 */
    unsigned char b87;  /* 0x87 */
    unsigned char b88;  /* 0x88 */
    unsigned char b89;  /* 0x89 */
    unsigned short w8a; /* 0x8a */
} Source_825BB7C8;

typedef struct Event_825BB7C8 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
    float x;            /* 0x30 */
    float y;            /* 0x34 */
    float z;            /* 0x38 */
    float w;            /* 0x3c */
} Event_825BB7C8;

typedef struct Target_825BB7C8 {
    char pad0[0x774];
    char queue[4]; /* 0x774 */
} Target_825BB7C8;

extern int fn_82586B60(void *value);
extern Event_825BB7C8 *fn_8255CB48(void *queue, int type, int kind, unsigned int flags, int id,
                                   unsigned char a, unsigned char b, unsigned char c, unsigned char d,
                                   int handle, int e, int f);

static __forceinline __vector4 LoadFloat3_825BB7C8(const Float3_825BB7C8 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

void fn_825BB7C8(Source_825BB7C8 *self, Target_825BB7C8 *target)
{
    if (self->disabled == 0) {
        int handle = fn_82586B60(self->name);
        __vector4 position;
        __vector4 zero;
        __vector4 mask;
        float w;
        float z;
        float y;
        float x;
        Event_825BB7C8 *event;

        position = __vor(__lvlx(&self->position, 0),
                         __vsldoi(__lvrx(&self->position, 12), __lvrx(&self->position, 12), 4));
        zero = __VMXGetReg(77);
        mask = __VMXGetReg(67);
        w = self->w;
        z = self->z;
        y = self->y;
        x = self->x;
        event = fn_8255CB48(target->queue, 1, self->kind, self->flags, self->id, self->b85, self->b86,
                            self->b87, self->b88, handle, self->b89, self->w8a);
        event->x = x;
        event->y = y;
        event->z = z;
        event->w = w;
        event->position = __vsel(position, zero, mask);
    }
}
