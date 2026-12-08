// Havok ball-socket chain schema (type 0x1d): header, copy of the accumulator offsets, and the
// tridiagonal factorisation (diagonal from each constraint's jacobians and both bodies' inverse
// masses plus cfm, off-diagonal coupling with the next constraint).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
void __stvewx(__vector4 v, void *base, int offset);
double __fsel(double a, double b, double c);

static __forceinline void SetMax(float *x, float y)
{
    float v = *x;
    *x = (float)__fsel(v - y, v, y);
}

static __forceinline float Max2(float x, float y)
{
    return (float)__fsel(x - y, x, y);
}

extern const __vector4 lbl_82132D10;

typedef struct Accumulator_830A5AF0 {
    char pad0[0x30];
    __vector4 invMasses;            /* 0x30 */
} Accumulator_830A5AF0;

typedef struct Jacobian_830A5AF0 {
    __vector4 linear;       /* 0x00 */
    __vector4 angular[2];   /* 0x10 */
} Jacobian_830A5AF0;

typedef struct TriDiag_830A5AF0 {
    float offDiag;
    float diag;
    float ratio;
} TriDiag_830A5AF0;

typedef struct ChainSchema_830A5AF0 {
    unsigned short numConstraints;  /* 0x00 */
    unsigned char pad2;
    unsigned char type;             /* 0x03 */
    int sizeOfSchema;               /* 0x04 */
    float tau;                      /* 0x08 */
    float damping;                  /* 0x0c */
    Jacobian_830A5AF0 jacobians[1]; /* 0x10 */
} ChainSchema_830A5AF0;

typedef struct QueryOut_830A5AF0 {
    char *jacobianSchemas;
} QueryOut_830A5AF0;

static __forceinline int *GetOffsets(ChainSchema_830A5AF0 *s)
{
    return (int *)((char *)s + 0x14 + (s->numConstraints << 6));
}

void fn_830A5AF0(int numConstraints, float tau, float damping, float cfm, const int *accumulatorOffsets,
                 const char *accumulators, int unused7, int unused8, QueryOut_830A5AF0 *out)
{
    ChainSchema_830A5AF0 *schema = (ChainSchema_830A5AF0 *)out->jacobianSchemas;
    unsigned short n = (unsigned short)numConstraints;
    int i;

    schema->type = 0x1d;
    schema->tau = tau;
    schema->damping = damping;
    schema->numConstraints = n;
    schema->sizeOfSchema = (n * 0x44 + 0x27) & ~15;
    for (i = 0; i < numConstraints + 1; i++)
        ((int *)((char *)schema + 0x14 + (n << 6)))[i] = accumulatorOffsets[i];

    {
        ChainSchema_830A5AF0 *s = (ChainSchema_830A5AF0 *)out->jacobianSchemas;
        int num = schema->numConstraints;
        const Jacobian_830A5AF0 *jac = s->jacobians;
        TriDiag_830A5AF0 *tri = (TriDiag_830A5AF0 *)((char *)schema + 0x10 + num * 0x30);
        const int *offs = (const int *)((char *)schema + 0x14 + (num << 6));
        float prevOff = 0.0f;
        float prevRatio = 0.0f;

        for (i = 0; i < numConstraints; i++) {
            const Accumulator_830A5AF0 *accB = (const Accumulator_830A5AF0 *)(accumulators + offs[i + 1]);
            const Accumulator_830A5AF0 *accA = (const Accumulator_830A5AF0 *)(accumulators + offs[i]);
            __vector4 a0, a1, sum;
            float diag, offv, d, off;

            a0 = __vmulfp(jac[i].angular[0], jac[i].angular[0]);
            a1 = __vmulfp(jac[i].angular[1], jac[i].angular[1]);
            a1 = __vmulfp(a1, accB->invMasses);
            sum = __vmaddfp(a0, accA->invMasses, a1);
            sum = __vrlimi(sum, __vaddfp(accA->invMasses, accB->invMasses), 1, 0);
            __stvewx(__vmsum4fp(sum, lbl_82132D10), &diag, 0);
            d = diag + cfm;
            d = d + 1.1920929e-07f;
            off = 0.0f;
            if (i < numConstraints - 1) {
                __vector4 lin, ang, c;
                const Accumulator_830A5AF0 *b = (const Accumulator_830A5AF0 *)(accumulators + offs[i + 1]);
                lin = __vmulfp(jac[i].linear, jac[i + 1].linear);
                ang = __vmulfp(jac[i].angular[1], jac[i + 1].angular[0]);
                c = __vsubfp(__vmulfp(ang, b->invMasses), __vmulfp(__vspltw(b->invMasses, 3), lin));
                __stvewx(__vmsum3fp(c, lbl_82132D10), &offv, 0);
                off = offv;
            }
            d = d - prevRatio * prevOff;
            tri[i].offDiag = prevOff;
            tri[i].diag = d;
            prevOff = off;
            SetMax(&tri[i].diag, 1.1920929e-07f);
            prevRatio = off / tri[i].diag;
            tri[i].ratio = prevRatio;
        }
    }
    out->jacobianSchemas += schema->sizeOfSchema;
}
