typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct Vec3_822A57B8 {
    float x;
    float y;
    float z;
} Vec3_822A57B8;

typedef struct Id_822A57B8 {
    unsigned int value;
} Id_822A57B8;

typedef struct Header_822A57B8 {
    char data[0x108];
} Header_822A57B8;

typedef struct Emitter_822A57B8 {
    Header_822A57B8 header; /* 0x000 */
    int dirty;              /* 0x108 */
    int pending;            /* 0x10c */
    char pad110[0x114 - 0x110];
    Id_822A57B8 id;   /* 0x114 */
    char shape[1000]; /* 0x118 */
    int state;        /* 0x500 */
    int flags;        /* 0x504 */
    char pad508[0x510 - 0x508];
    __vector4 colour;   /* 0x510 */
    float time;         /* 0x520 */
    float age;          /* 0x524 */
    float fade;         /* 0x528 */
    int hasShape;       /* 0x52c */
    int counts[2];      /* 0x530 */
    int visible;        /* 0x538 */
    int stats[5];       /* 0x53c */
    void *system;       /* 0x550 */
    char bounds[0x24];  /* 0x554 */
    char extents[0x24]; /* 0x578 */
    char pad59c[0x5a0 - 0x59c];
    __vector4 tint;        /* 0x5a0 */
    Vec3_822A57B8 gravity; /* 0x5b0 */
    int spawned;           /* 0x5bc */
    int killed;            /* 0x5c0 */
    void *icon;            /* 0x5c4 */
    int enabled;           /* 0x5c8 */
    int layer;             /* 0x5cc */
    int sort;              /* 0x5d0 */
    int slot;              /* 0x5d4 */
} Emitter_822A57B8;

extern const Id_822A57B8 lbl_82196288;

void *memcpy(void *dst, const void *src, unsigned int size);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void fn_822A72B0(Emitter_822A57B8 *self, int a, int b);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82523340(void *mem, void *shape, void *bounds, void *extents, int a, int b, int c, int d);
extern void *fn_82549960(void *mem, Id_822A57B8 *id, int a, int b, int c, int d);
extern void *fn_82282360(void *mem, float width, float height, void *source, const Vec3_822A57B8 *offset,
                         float scale, __vector4 colour);

static __forceinline Vec3_822A57B8 MakeVec3(float x, float y, float z)
{
    Vec3_822A57B8 v;

    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

Emitter_822A57B8 *fn_822A57B8(Emitter_822A57B8 *self, const Header_822A57B8 *header, const Id_822A57B8 *id,
                              const void *shape, int a, int b, __vector4 colour, float time, int c)
{
    void *mem;

    memcpy(&self->header, header, sizeof(Header_822A57B8));
    self->time = time;
    self->dirty = 2;
    self->state = 2;
    self->colour = colour;
    self->age = 0.0f;
    self->fade = 0.0f;
    self->pending = 0;
    self->flags = 0;
    self->hasShape = shape != 0;
    self->counts[0] = 0;
    self->tint = colour;
    self->counts[1] = 0;
    self->visible = 1;
    self->stats[0] = 0;
    self->stats[1] = 0;
    self->stats[2] = 0;
    self->stats[3] = 0;
    self->stats[4] = 0;
    self->system = 0;
    self->spawned = 0;
    self->killed = 0;
    self->gravity = MakeVec3(0.0f, time, 0.0f);
    if (id == 0) {
        id = &lbl_82196288;
    }
    self->id = *id;
    if (shape != 0) {
        XMemCpy(self->shape, shape, sizeof(self->shape));
    } else {
        XMemSet(self->shape, 0, sizeof(self->shape));
    }
    if (self->hasShape != 0) {
        fn_822A72B0(self, a, b);
        mem = fn_8265C9E0(0x319c0);
        self->system = mem != 0 ? fn_82523340(mem, self->shape, self->bounds, self->extents, 0, c, 1, 0) : 0;
    } else {
        XMemSet(self->bounds, 0, 0x48);
        mem = fn_8265C9E0(0x200);
        self->system = mem != 0 ? fn_82549960(mem, &self->id, 0, 0, 0, 0) : 0;
    }
    if (self->dirty != 0) {
        self->dirty = 0;
    }
    {
        Vec3_822A57B8 offset;

        offset = MakeVec3(0.0f, 0.0f, 0.0f);
        mem = fn_8265C9E0(0xe0);
        self->icon = mem != 0 ? fn_82282360(mem, 192.0f, 192.0f, self->system, &offset, 0.32f,
                                            VectorSet(0.0f, 1.2f, 0.0f, 0.0f))
                              : 0;
    }
    self->enabled = 1;
    self->layer = 0;
    self->sort = 0;
    self->slot = -1;
    return self;
}
