/* Havok constraint chain: tridiagonal (Thomas) decomposition of the chain's 1D jacobians.
   For each link the diagonal comes from both bodies' inverse masses, the off-diagonal couples
   the link with the next one through their shared body. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
void __stvewx(__vector4 v, void *base, int offset);
double __fsel(double a, double b, double c);

static __forceinline float Max2(const float *x, const float *y)
{
    return (float)__fsel(*x - *y, *x, *y);
}

extern const __vector4 lbl_82132D10;   /* 1.0f x4 */

typedef struct Accumulator_830A59B0 {
    char pad0[0x30];
    __vector4 invMasses;                /* 0x30 */
} Accumulator_830A59B0;

typedef struct Jacobian_830A59B0 {
    __vector4 linear0;
    __vector4 angular[2];
} Jacobian_830A59B0;

typedef struct Triple_830A59B0 {
    float lower;
    float diagonal;
    float upper;
} Triple_830A59B0;

static __forceinline float GetDiag(const Jacobian_830A59B0 *jac, const Accumulator_830A59B0 *a,
                                   const Accumulator_830A59B0 *b)
{
    __vector4 ang0 = __vmulfp(jac->angular[0], jac->angular[0]);
    __vector4 ang1 = __vmulfp(jac->angular[1], jac->angular[1]);
    __vector4 mass01 = __vaddfp(a->invMasses, b->invMasses);
    __vector4 t = __vmulfp(ang1, b->invMasses);
    float r;

    t = __vmaddfp(ang0, a->invMasses, t);
    t = __vrlimi(t, mass01, 1, 0);
    __stvewx(__vmsum4fp(t, lbl_82132D10), &r, 0);
    return r;
}

static __forceinline float GetOffDiag(const Jacobian_830A59B0 *j0, const Jacobian_830A59B0 *j1,
                                      const Accumulator_830A59B0 *b)
{
    __vector4 lin = __vmulfp(j0->linear0, j1->linear0);
    __vector4 ang = __vmulfp(j0->angular[1], j1->angular[0]);
    __vector4 t = __vsubfp(__vmulfp(ang, b->invMasses), __vmulfp(__vspltw(b->invMasses, 3), lin));
    float r;

    __stvewx(__vmsum3fp(t, lbl_82132D10), &r, 0);
    return r;
}

void fn_830A59B0(int n, float cfm, const Jacobian_830A59B0 *jac, const int *offsets, const char *base,
                 Triple_830A59B0 *out)
{
    float lower = 0.0f;
    float ratio = 0.0f;
    float eps = 1.1920929e-07f;
    int i;

    for (i = 0; i < n; i++) {
        const Accumulator_830A59B0 *a = (const Accumulator_830A59B0 *)(base + offsets[i]);
        const Accumulator_830A59B0 *b = (const Accumulator_830A59B0 *)(base + offsets[i + 1]);
        float diag = GetDiag(&jac[i], a, b) + cfm;
        float upper = 0.0f;
        float d;

        diag = diag + eps;
        if (i < n - 1) {
            const Accumulator_830A59B0 *n2 = (const Accumulator_830A59B0 *)(base + offsets[i + 1]);
            upper = GetOffDiag(&jac[i], &jac[i + 1], n2);
        }
        out->lower = lower;
        out->diagonal = diag - ratio * lower;
        out->diagonal = Max2(&out->diagonal, &eps);
        out->upper = upper / out->diagonal;
        lower = upper;
        ratio = out->upper;
        out++;
    }
}
