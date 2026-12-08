typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Matrix_82441D38 {
    __vector4 r[4];
} Matrix_82441D38;

typedef struct Frame_82441D38 {
    char pad0[0x50];
    Matrix_82441D38 world; /* 0x50 */
} Frame_82441D38;

typedef struct Vec3_82441D38 {
    float x;
    float y;
    float z;
} Vec3_82441D38;

typedef struct Mover_82441D38 {
    char pad0[0x60];
    __vector4 previous; /* 0x60 */
    __vector4 target;   /* 0x70 */
    char pad80[0xf0];
    int moving; /* 0x170 */
    char pad174[0x44];
    Frame_82441D38 *frame; /* 0x1b8 */
    char pad1BC[0x14];
    int users; /* 0x1d0 */
    char pad1D4[0xc];
    int flags[2]; /* 0x1e0 */
} Mover_82441D38;

typedef struct Name_82441D38 {
    const char *text; /* 0x00 */
} Name_82441D38;

typedef struct Entry_82441D38 {
    Mover_82441D38 *mover; /* 0x00 */
    Name_82441D38 name;    /* 0x04 */
    char pad8[0x24];
    int used; /* 0x2c */
} Entry_82441D38;

typedef struct Self_82441D38 {
    char pad0[0x4];
    Entry_82441D38 *entry; /* 0x04 */
} Self_82441D38;

extern Mover_82441D38 *fn_82528FA8(void *scene, Name_82441D38 *name, const float *orientation,
                                   Vec3_82441D38 *position, float scale, int flags);
extern int fn_825279F8(Mover_82441D38 *self);
extern void fn_82528948(Mover_82441D38 *self);
extern void fn_8252A1B0(Mover_82441D38 *self, const void *v, int flag);

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix_82441D38 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

void fn_82441D38(Self_82441D38 *self, void *scene, __vector4 position, Vec3_82441D38 velocity)
{
    Mover_82441D38 *mover;
    int i;

    if (self->entry->name.text == 0) {
        return;
    }
    mover = self->entry->mover;
    if (mover == 0) {
        Entry_82441D38 *entry = self->entry;

        entry->mover = fn_82528FA8(scene, &entry->name, (const float *)&position, &velocity, 1.0f, 0);
        for (i = 0; i < 2; i++) {
            self->entry->mover->flags[i] |= 2;
        }
    } else {
        int state = fn_825279F8(mover);

        if (state != 0 && state != 3) {
            __vector4 t, zero, mask;
            t = Vector3Transform(position, mover->frame->world);
            mask = __VMXGetReg(67);
            zero = __VMXGetReg(77);
            mover->target = __vsel(t, zero, mask);
        } else {
            mover->target = position;
        }
        mover->previous = mover->target;
        mover->moving = 0;
        fn_82528948(mover);
        fn_8252A1B0(self->entry->mover, &velocity, 0);
    }
    {
        Entry_82441D38 *entry = self->entry;
        int used = entry->used;

        if ((int)entry->mover != 0 && entry->mover->users == used) {
            if (used == 0) {
                entry->mover->users++;
            } else {
                entry->mover->users--;
            }
        }
        self->entry->used = used;
    }
}
