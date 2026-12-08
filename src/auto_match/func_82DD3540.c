/* Havok MOPP query setup: after the one-time feature check, stores the query inputs, converts the query
   positions into MOPP code space (offset, 1/65536 scale of code.w) and starts the recursive walk at the
   first command byte (fn_82DD22A8). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern unsigned char lbl_8323E3E7;
extern const __vector4 lbl_82132D10;
extern float lbl_82054148;          /* 1 / 65536 */
extern void fn_830B1CB0(unsigned char *flag);

typedef struct Code_82DD3540 {
    char pad0[0x10];
    __vector4 offset;               /* 0x10, w = scale */
    unsigned char *data;            /* 0x20 */
} Code_82DD3540;

typedef struct Holder_82DD3540 {
    char pad0[0x14];
    Code_82DD3540 *code;            /* 0x14 */
} Holder_82DD3540;

typedef struct Other_82DD3540 {
    char pad0[0xc];
    int value;                      /* 0x0c */
} Other_82DD3540;

typedef struct Input_82DD3540 {
    __vector4 from;                 /* 0x00 */
    __vector4 to;                   /* 0x10 */
    __vector4 extent;               /* 0x20 */
    int pad30;
    Other_82DD3540 **other;         /* 0x34 */
    Holder_82DD3540 **holder;       /* 0x38 */
} Input_82DD3540;

typedef struct Query_82DD3540 {
    char pad0[0x10];
    Code_82DD3540 *code;            /* 0x10 */
    float invScale;                 /* 0x14 */
    int other;                      /* 0x18 */
    float scaleA;                   /* 0x1c */
    float scaleB;                   /* 0x20 */
    int b;                          /* 0x24 */
    int c;                          /* 0x28 */
    const Input_82DD3540 *input;    /* 0x2c */
    unsigned int mask;              /* 0x30 */
} Query_82DD3540;

typedef struct Points_82DD3540 {
    __vector4 from;                 /* 0x60 */
    __vector4 to;                   /* 0x70 */
} Points_82DD3540;

typedef struct State_82DD3540 {
    __vector4 offset;               /* 0x80 */
    __vector4 extent;               /* 0x90 */
    float radius;                   /* 0xa0 */
    int a4;                         /* 0xa4 */
    float scale;                    /* 0xa8 */
    int ac;                         /* 0xac */
    int b0;                         /* 0xb0 */
} State_82DD3540;

extern void fn_82DD22A8(Query_82DD3540 *self, State_82DD3540 *state, const unsigned char *commands,
                        Points_82DD3540 *points, int depth);

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

void fn_82DD3540(Query_82DD3540 *self, const Input_82DD3540 *input, int b, int c)
{
    Code_82DD3540 *code;
    const unsigned char *commands;
    State_82DD3540 state;
    Points_82DD3540 points;
    __vector4 scale;
    float d;

    if (lbl_8323E3E7 == 0) {
        fn_830B1CB0(&lbl_8323E3E7);
        if (lbl_8323E3E7 == 0) {
            return;
        }
    }
    self->input = input;
    code = (*input->holder)->code;
    self->code = code;
    self->b = b;
    self->c = c;
    self->other = (*input->other)->value;
    self->scaleA = 1.0f;
    self->scaleB = 1.0f;
    commands = code->data;
    state.offset = __vxor(state.offset, state.offset);
    self->invScale = 1.0f / code->offset.vector4_f32[3];
    state.scale = code->offset.vector4_f32[3] * lbl_82054148;
    scale = ReplicateP(&state.scale);
    __stvewx(__vmsum3fp(input->extent, lbl_82132D10), &d, 0);
    state.extent = __vmulfp(input->extent, scale);
    state.radius = d * 3.0f;
    points.from = __vsubfp(input->from, code->offset);
    points.to = __vsubfp(input->to, code->offset);
    state.ac = 0;
    state.a4 = 0;
    state.b0 = 0;
    points.from = __vmulfp(points.from, ReplicateP(&state.scale));
    points.to = __vmulfp(points.to, ReplicateP(&state.scale));
    self->mask = *commands == 13 ? 0xffffffff : 0;
    fn_82DD22A8(self, &state, commands, &points, 0);
}
