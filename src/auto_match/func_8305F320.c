typedef struct Vec4_8305F320 {
    float x;
    float y;
    float z;
    float w;
} Vec4_8305F320;

typedef struct Poly_8305F320 {
    void *vtable;
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0c;
    unsigned int field_10;
    unsigned int pad_14[5];
    void *pool;
    int *indices;
    int count;
    unsigned int pad_34[3];
    unsigned int field_40;
} Poly_8305F320;

extern unsigned int lbl_8217E6BC;
extern void fn_8305E0F8(Poly_8305F320 *poly, void *pool);
extern void fn_8305EC98(Poly_8305F320 *dst, const Poly_8305F320 *src);
extern void fn_8305EB60(Poly_8305F320 *poly, int capacity);
extern void fn_8305F778(void *pool, int index, Vec4_8305F320 *out);
extern int fn_83066788(const void *plane, const Vec4_8305F320 *v, float eps);
extern unsigned char fn_83066C10(const void *plane, const Vec4_8305F320 *v0, const Vec4_8305F320 *v1,
                                 Vec4_8305F320 *out, float eps);
extern int fn_83060570(void *pool, const Vec4_8305F320 *v);
extern void fn_8305E3E8(Poly_8305F320 *poly, int count);
extern void fn_8305F258(Poly_8305F320 *poly);

void fn_8305F320(Poly_8305F320 *poly, const void *plane, Poly_8305F320 *front, Poly_8305F320 *back, float eps)
{
    Vec4_8305F320 v0;
    Vec4_8305F320 vInter;
    Vec4_8305F320 v1;
    Poly_8305F320 temp;
    Poly_8305F320 *src;
    int frontCount;
    int backCount;
    int i;

    temp.field_0c = 0;
    temp.vtable = &lbl_8217E6BC;
    temp.field_04 = 0;
    temp.field_08 = 0;
    temp.pool = 0;
    temp.field_40 = 0;
    temp.indices = 0;
    temp.field_10 = 0;
    temp.count = 0;

    src = poly;
    if ((front != 0 && front == poly) || (back != 0 && back == poly)) {
        fn_8305E0F8(&temp, poly->pool);
        fn_8305EC98(&temp, poly);
        src = &temp;
    }

    frontCount = 0;
    backCount = 0;
    if (front != 0) {
        fn_8305EB60(front, src->count + 2);
    }
    if (back != 0) {
        fn_8305EB60(back, src->count + 2);
    }

    for (i = 0; i < src->count; i++) {
        int nextIdx = (i + 1 == src->count) ? 0 : i + 1;
        int front0 = -1;
        int front1 = -1;
        int back0 = -1;
        int idx0 = src->indices[i];
        int back1 = -1;
        int side;
        unsigned char split;

        fn_8305F778(src->pool, idx0, &v0);
        fn_8305F778(src->pool, src->indices[nextIdx], &v1);
        side = fn_83066788(plane, &v0, eps);
        split = fn_83066C10(plane, &v0, &v1, &vInter, eps);
        if (split != 0) {
            if (side == 1) {
                front0 = idx0;
                front1 = -2;
                back0 = -2;
            } else {
                front0 = -2;
                back0 = idx0;
                back1 = -2;
            }
        } else if (side == 2) {
            front0 = idx0;
            back0 = idx0;
        } else if (side == 1) {
            front0 = idx0;
        } else if (side == 0) {
            back0 = idx0;
        }

        if (front != 0) {
            unsigned char diffPool = (front->pool != poly->pool);
            if (front0 != -1) {
                if (front0 == -2) {
                    front0 = fn_83060570(front->pool, &vInter);
                } else if (diffPool) {
                    front0 = fn_83060570(front->pool, &v0);
                }
                front->indices[frontCount++] = front0;
            }
            if (front1 != -1) {
                if (front1 == -2) {
                    front1 = fn_83060570(front->pool, &vInter);
                } else if (diffPool) {
                    front1 = fn_83060570(front->pool, &v0);
                }
                front->indices[frontCount++] = front1;
            }
        }

        if (back != 0) {
            unsigned char diffPool = (back->pool != poly->pool);
            if (back0 != -1) {
                if (back0 == -2) {
                    back0 = fn_83060570(back->pool, &vInter);
                } else if (diffPool) {
                    back0 = fn_83060570(back->pool, &v0);
                }
                back->indices[backCount++] = back0;
            }
            if (back1 != -1) {
                if (back1 == -2) {
                    back1 = fn_83060570(back->pool, &vInter);
                } else if (diffPool) {
                    back1 = fn_83060570(back->pool, &v0);
                }
                back->indices[backCount++] = back1;
            }
        }
    }

    if (front != 0) {
        fn_8305E3E8(front, frontCount);
    }
    if (back != 0) {
        fn_8305E3E8(back, backCount);
    }
    fn_8305F258(&temp);
}
