typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct Rep_82398BD8 Rep_82398BD8;

typedef struct Racer_82398BD8 {
    char pad0[0x2D8];
    void *track; /* 0x2d8 */
} Racer_82398BD8;

typedef struct SharedPtr_82398BD8 {
    Racer_82398BD8 *px; /* 0x0 */
    Rep_82398BD8 *rep;  /* 0x4 */
} SharedPtr_82398BD8;

typedef struct Path_82398BD8 {
    char pad0[0x10];
    __vector4 start; /* 0x10 */
    __vector4 end;   /* 0x20 */
} Path_82398BD8;

typedef struct Course_82398BD8 {
    char pad0[0x68];
    int reversed; /* 0x68 */
} Course_82398BD8;

typedef struct Assets_82398BD8 {
    int pad0;
    int theme; /* 0x4 */
} Assets_82398BD8;

typedef struct Level_82398BD8 {
    char pad0[0x2F4];
    Assets_82398BD8 *assets; /* 0x2f4 */
} Level_82398BD8;

typedef struct Self_82398BD8 {
    char pad0[0x30];
    SharedPtr_82398BD8 *racersBegin; /* 0x30 */
    SharedPtr_82398BD8 *racersEnd;   /* 0x34 */
    char pad38[0x174 - 0x38];
    Level_82398BD8 *level; /* 0x174 */
    int mode;              /* 0x178 */
    char pad17C[4];
    char settings[0x14];     /* 0x180 */
    char layout[0x14C];      /* 0x194 */
    Course_82398BD8 *course; /* 0x2e0 */
    Path_82398BD8 *path;     /* 0x2e4 */
    char pad2E8[0x87C - 0x2E8];
    int trackCount; /* 0x87c */
} Self_82398BD8;

extern void *fn_8265C9E0(unsigned int size);
extern int fn_82397FE0(Self_82398BD8 *self, int side);
extern int fn_82398048(Self_82398BD8 *self, int side);
extern void *fn_823AD920(void *mem, void *settings, Level_82398BD8 *level, int reversed, int linked,
                         int single, int dual, __vector4 up, __vector4 start, __vector4 end, float width,
                         float depth, float spacing, float height, int index, int user, void *layout,
                         int theme);
extern SharedPtr_82398BD8 *fn_82522588(SharedPtr_82398BD8 *out, SharedPtr_82398BD8 *weak);
extern void fn_822315A0(Rep_82398BD8 *rep);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx;
    __vector4 vy;
    __vector4 vz;
    __vector4 vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

void *fn_82398BD8(Self_82398BD8 *self, int user)
{
    int reversed;
    int theme;
    void *mem;
    void *track;
    const __vector4 *start;
    const __vector4 *end;
    int mode;
    __vector4 up;
    SharedPtr_82398BD8 *it;
    SharedPtr_82398BD8 racer;

    reversed = 0;
    if (self->mode == 2)
        reversed = self->course->reversed != 0;
    theme = self->level->assets->theme;
    mem = fn_8265C9E0(0x2E0);
    if (mem != 0) {
        start = &self->path->start;
        end = &self->path->end;
        mode = self->mode;
        up = VectorSet(0.0f, -1.0f, 0.0f, 0.0f);
        track = fn_823AD920(mem, self->settings, self->level, reversed,
                            (fn_82397FE0(self, 0) && fn_82397FE0(self, 1)) ||
                                (fn_82398048(self, 0) && fn_82398048(self, 1)),
                            mode == 1, mode == 2, up, *start, *end, start->vector4_f32[1], -5.0f, 0.7f,
                            -0.05f, self->trackCount, user, self->layout, theme);
    } else {
        track = 0;
    }
    self->trackCount++;
    for (it = self->racersBegin; it != self->racersEnd; it++) {
        fn_82522588(&racer, it)->px->track = track;
        if (racer.rep != 0)
            fn_822315A0(racer.rep);
    }
    return track;
}
