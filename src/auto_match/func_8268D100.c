typedef struct Matrix_8268D100 {
    float a, b, tx;
    float c, d, ty;
} Matrix_8268D100;

typedef struct Triangle_8268D100 {
    float x0, y0;
    float x1, y1;
    float x2, y2;
} Triangle_8268D100;

extern Matrix_8268D100 *fn_8268CD40(Matrix_8268D100 *m, Matrix_8268D100 *src);
extern void fn_8268CF60(Matrix_8268D100 *m, Matrix_8268D100 *by);

static __forceinline void Set(Matrix_8268D100 *m, float a, float b, float tx, float c, float d, float ty)
{
    m->a = a;
    m->b = b;
    m->tx = tx;
    m->c = c;
    m->d = d;
    m->ty = ty;
}

void fn_8268D100(Matrix_8268D100 *m, Triangle_8268D100 *from, Triangle_8268D100 *to)
{
    float b2 = m->b;
    Matrix_8268D100 copy;
    Matrix_8268D100 target;

    Set(m, from->x1 - from->x0, from->x2 - from->x0, from->x0, from->y1 - from->y0, from->y2 - from->y0,
        from->y0);
    copy.a = m->a;
    copy.b = b2;
    copy.tx = m->tx;
    copy.c = m->c;
    copy.d = m->d;
    copy.ty = m->ty;
    target.a = to->x1 - to->x0;
    target.b = to->x2 - to->x0;
    target.tx = to->x0;
    target.d = to->y2 - to->y0;
    target.ty = to->y0;
    target.c = to->y1 - to->y0;
    fn_8268CF60(fn_8268CD40(m, &copy), &target);
}
