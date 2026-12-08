typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);
__vector4 __VMXGetReg(int n);

typedef struct Buffer_823ABE98 {
    __vector4 *buff;
    __vector4 *end;
    __vector4 *first;
    __vector4 *last;
    unsigned int size;
} Buffer_823ABE98;

typedef struct Tracker_823ABE98 {
    void *object;           /* 0x00 */
    int pad4[3];
    __vector4 position;     /* 0x10 */
    __vector4 velocity;     /* 0x20 */
    __vector4 target;       /* 0x30 */
    unsigned short id;      /* 0x40 */
    short pad42;
    int type;               /* 0x44 */
    float time;             /* 0x48 */
    float elapsed;          /* 0x4c */
    int mode;               /* 0x50 */
    int flags;              /* 0x54 */
    int user;               /* 0x58 */
    Buffer_823ABE98 history;    /* 0x5c */
} Tracker_823ABE98;

typedef struct Desc_823ABE98 {
    char pad0[0x4b];
    char name[0x39];        /* 0x4b */
    int owner;              /* 0x84 */
    char pad88[0x10];
    float offset[3];        /* 0x98 */
    char pada4[0xc];
    float scale;            /* 0xb0 */
    char padb4[0x20];
    int parent;             /* 0xd4 */
    char padd8[0x424];
    int extra;              /* 0x4fc */
    char pad500[0xc0];
} Desc_823ABE98;

extern void fn_823AD5D8(Buffer_823ABE98 *buffer);
extern void fn_82529508(Desc_823ABE98 *desc);
extern int fn_82587AC0(const char *name);
extern void *fn_82529A38(int type, Desc_823ABE98 *desc, int flags);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline void StoreFloat3(float *dst, __vector4 v)
{
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    v = __vspltw(v, 0);
    __stvewx(v, dst, 0);
    __stvewx(y, dst, 4);
    __stvewx(z, dst, 8);
}

Tracker_823ABE98 *fn_823ABE98(Tracker_823ABE98 *self, int *parent, int owner, float scale,
                              const unsigned short *id, int type, int mode, int flags, int user)
{
    Desc_823ABE98 desc;
    __vector4 zero;
    int t;
    unsigned short n = *id;

    self->type = type;
    self->time = 0.0f;
    self->elapsed = 0.0f;
    self->mode = mode;
    self->id = n;
    zero = __VMXGetReg(77);
    self->position = zero;
    self->object = 0;
    zero = __VMXGetReg(77);
    self->velocity = zero;
    self->target = __VMXGetReg(77);
    self->flags = flags;
    self->user = user;
    self->history.buff = 0;
    self->history.end = 0;
    self->history.first = 0;
    self->history.last = 0;
    self->history.size = 0;
    fn_823AD5D8(&self->history);
    fn_82529508(&desc);
    desc.scale = scale;
    desc.owner = owner;
    desc.extra = 0;
    desc.parent = *parent;
    StoreFloat3(desc.offset, VectorSet(0.0f, -10.0f, 0.0f, 0.0f));
    t = fn_82587AC0(desc.name);
    self->object = fn_82529A38(t, &desc, 0);
    return self;
}
