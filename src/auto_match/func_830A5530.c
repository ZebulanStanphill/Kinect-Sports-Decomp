// Factor the block tridiagonal chain matrix into three 3-by-3 blocks per link.
#include "xdk/vectorintrinsics.h"

typedef __vector4 Vec;

typedef struct {
    Vec col[3];
} Matrix;

typedef struct {
    Vec linear, angularA, angularB;
} Jacobian;

typedef struct {
    Matrix lower, diagonal, upper;
} Factors;

typedef struct {
    unsigned short count;
    unsigned char flags, type;
    int size;
    float tau, damping;
} Header;

typedef struct {
    char *cursor;
} Output;

extern void fn_82CEC688(Matrix *, const Matrix *, const Matrix *);
extern void fn_82CEC6D8(Matrix *);
extern const Vec lbl_82132D10;
double __fsel(double, double, double);

static __forceinline float sum3(Vec v)
{
    float f;
    __stvewx(__vmsum3fp(v, lbl_82132D10), &f, 0);
    return f;
}

static __forceinline void clear(Matrix *m)
{
    Vec zero = __vspltisw(0);
    m->col[0] = zero;
    m->col[1] = zero;
    m->col[2] = zero;
}

static __forceinline float diagonalEntry(const Jacobian *a, const Jacobian *b, Vec massA, Vec massB)
{
    Vec linear = __vmulfp(a->linear, b->linear);
    Vec angularA = __vmulfp(a->angularA, b->angularA);
    Vec angularB = __vmulfp(a->angularB, b->angularB);
    Vec l = __vmulfp(__vspltw(massB, 3), linear);
    Vec r = __vmulfp(angularB, massB);
    r = __vmaddfp(angularA, massA, r);
    l = __vmaddfp(__vspltw(massA, 3), linear, l);
    return sum3(__vaddfp(r, l));
}

static __forceinline void transpose(Matrix *t, const Matrix *m)
{
    t->col[0].x = m->col[0].x;
    t->col[1].y = m->col[1].y;
    t->col[2].z = m->col[2].z;
    t->col[2].w = t->col[1].w = t->col[0].w = 0.0f;
    t->col[0].y = m->col[1].x;
    t->col[1].x = m->col[0].y;
    t->col[0].z = m->col[2].x;
    t->col[2].x = m->col[0].z;
    t->col[1].z = m->col[2].y;
    t->col[2].y = m->col[1].z;
}

void fn_830A5530(int count, float tau, float damping, float cfm, const int *indices, const char *bodies,
                 Jacobian *end, void *runtime, Output *out)
{
    Header *head = (Header *)out->cursor;
    Matrix previous, product;
    int *offsets;
    Factors *factor;
    Jacobian *rows;
    int i, j, k;
    Jacobian *current;
    head->type = 30;
    head->tau = tau;
    head->damping = damping;
    head->count = (unsigned short)count;
    head->size = (head->count * 0x134 + 0x33) & ~15;
    offsets = (int *)((char *)head + head->count * 0x130 + 0x20);
    for (i = 0; i < count + 1; ++i)
        *offsets++ = *indices++;
    offsets = (int *)((char *)head + head->count * 0x130 + 0x20);
    factor = (Factors *)((char *)head + head->count * 0x90 + 0x10);
    rows = (Jacobian *)(out->cursor + 16);
    current = rows;
    clear(&previous);
    clear(&product);
    for (i = 0; i < count; i++) {
        Matrix diag, next, temp;
        const Jacobian *row = rows + i * 3;
        Matrix *d = &factor->diagonal;
        for (j = 0; j < 3; j++) {
            Vec massA = *(const Vec *)(bodies + offsets[i] + 0x30);
            Vec massB = *(const Vec *)(bodies + offsets[i + 1] + 0x30);
            float *column = diag.col[j].v + j;
            for (k = j; k < 3; k++) {
                float v = diagonalEntry(current, current + (k - j), massA, massB);
                diag.col[k].v[j] = v;
                *column++ = v;
            }
            diag.col[j].v[j] += cfm;
            diag.col[j].w = 0.0f;
            ++current;
        }
        clear(&next);
        if (i < count - 1) {
            for (j = 0; j < 3; j++) {
                for (k = 0; k < 3; k++) {
                    Vec mass = *(const Vec *)(bodies + offsets[i + 1] + 0x30);
                    Vec linear = __vmulfp(row[j].linear, row[3 + k].linear);
                    Vec angular = __vmulfp(row[j].angularB, row[3 + k].angularA);
                    next.col[k].v[j] =
                        sum3(__vsubfp(__vmulfp(angular, mass), __vmulfp(__vspltw(mass, 3), linear)));
                }
            }
        } else
            clear(&next);
        transpose(&factor->lower, &previous);
        fn_82CEC688(&temp, &factor->lower, &product);
        d->col[0] = diag.col[0];
        d->col[2] = diag.col[2];
        d->col[1] = diag.col[1];
        d->col[0] = __vsubfp(d->col[0], temp.col[0]);
        d->col[1] = __vsubfp(d->col[1], temp.col[1]);
        d->col[2] = __vsubfp(d->col[2], temp.col[2]);
        for (j = 0; j < 3; j++) {
            float value = d->col[j].v[j];
            d->col[j].v[j] = (float)__fsel(value - 1.1920929e-7f, value, 1.1920929e-7f);
        }
        fn_82CEC6D8(d);
        fn_82CEC688(&factor->upper, d, &next);
        product.col[0] = factor->upper.col[0];
        product.col[1] = factor->upper.col[1];
        product.col[2] = factor->upper.col[2];
        previous.col[0] = next.col[0];
        previous.col[1] = next.col[1];
        previous.col[2] = next.col[2];
        factor++;
    }
    out->cursor += head->size;
}
