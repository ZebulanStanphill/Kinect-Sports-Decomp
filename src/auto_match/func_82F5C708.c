/* Runs the pose modifiers whose mask matches over one pose of a double-buffered pose set: the input set is copied
   into both buffers, each modifier that reports a change flips the buffers, and the buffer holding the final
   result becomes the current one and is returned. With no modifiers (or when disabled) the input is returned. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);

typedef struct Pose_82F5C708 {
    char data[0x1c0];
} Pose_82F5C708;

typedef struct PoseSet_82F5C708 {
    char header[0x30];
    Pose_82F5C708 poses[6];     /* 0x30 */
} PoseSet_82F5C708;

typedef struct Blender_82F5C708 {
    char data[0x3f0];
} Blender_82F5C708;

typedef struct Context_82F5C708 {
    Blender_82F5C708 *blender;  /* 0x0 */
    void *weights;              /* 0x4 */
    PoseSet_82F5C708 *input;    /* 0x8 */
} Context_82F5C708;

typedef struct Modifier_82F5C708 Modifier_82F5C708;

typedef struct ModifierVtbl_82F5C708 {
    void *slot0[4];
    int (*Apply)(Modifier_82F5C708 *self, Context_82F5C708 *context, Pose_82F5C708 *src, Pose_82F5C708 *dst,
                 float t);  /* 0x10 */
} ModifierVtbl_82F5C708;

struct Modifier_82F5C708 {
    ModifierVtbl_82F5C708 *vt;
};

typedef struct Entry_82F5C708 {
    unsigned int mask;
    Modifier_82F5C708 *modifier;
} Entry_82F5C708;

typedef struct Self_82F5C708 {
    PoseSet_82F5C708 buffers[2];        /* 0x0000 */
    PoseSet_82F5C708 *current;          /* 0x1560 */
    Entry_82F5C708 *entriesBegin;       /* 0x1564 */
    Entry_82F5C708 *entriesEnd;         /* 0x1568 */
    char pad156c[0x14];
    Blender_82F5C708 blender;           /* 0x1580 */
    char weights[0xc];                  /* 0x1970 */
    int enabled;                        /* 0x197c */
} Self_82F5C708;

void fn_82F5BB80(Blender_82F5C708 *blender, Pose_82F5C708 *pose);
void fn_82F5C290(Blender_82F5C708 *blender, __vector4 t);
void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

PoseSet_82F5C708 *fn_82F5C708(Self_82F5C708 *self, PoseSet_82F5C708 *input, int index, float t, unsigned int mask)
{
    unsigned int count = self->entriesEnd - self->entriesBegin;
    Blender_82F5C708 *blender;
    Context_82F5C708 context;
    PoseSet_82F5C708 *src;
    PoseSet_82F5C708 *dst;
    unsigned int cur;
    unsigned int i;

    if (count == 0 || self->enabled == 0) {
        self->current = 0;
        return input;
    }
    blender = &self->blender;
    fn_82F5BB80(blender, &input->poses[index]);
    fn_82F5C290(blender, Replicate(t));
    context.blender = blender;
    context.weights = self->weights;
    context.input = input;
    cur = 0;
    src = &self->buffers[0];
    dst = &self->buffers[1];
    fn_82A1DDC0(src, input, sizeof(PoseSet_82F5C708));
    fn_82A1DDC0(dst, src, sizeof(PoseSet_82F5C708));
    for (i = 0; i < count; i++) {
        Entry_82F5C708 *e = &self->entriesBegin[i];
        if (mask & e->mask) {
            Modifier_82F5C708 *m = e->modifier;
            if (m->vt->Apply(m, &context, &src->poses[index], &dst->poses[index], t) != 0) {
                cur = (cur - 1) & 1;
                src = &self->buffers[cur];
                dst = &self->buffers[(cur - 1) & 1];
                fn_82A1DDC0(dst, src, sizeof(PoseSet_82F5C708));
                fn_82F5BB80(blender, &src->poses[index]);
            }
        }
    }
    self->current = src;
    return src;
}
