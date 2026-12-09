typedef struct Rect_827180C8 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_827180C8;

typedef struct Source_827180C8 Source_827180C8;

typedef struct SourceVtbl_827180C8 {
    void *slots[10];
    Rect_827180C8 *(*getDefaultRect)(Rect_827180C8 *out, Source_827180C8 *self, const float *matrix);
    void *slots2[69];
    Rect_827180C8 *(*getRect)(Rect_827180C8 *out, Source_827180C8 *self, const float *matrix, int level);
} SourceVtbl_827180C8;

struct Source_827180C8 {
    SourceVtbl_827180C8 *vt;
};

extern void fn_8268CC00(float *m);

static unsigned char IsEmpty(float left, float top, float right, float bottom)
{
    return right == left && bottom == top;
}

/* Returns the rect of the highest level (3 down to 0) that is not empty, else the default rect. */
Rect_827180C8 *fn_827180C8(Rect_827180C8 *out, Source_827180C8 *src)
{
    Rect_827180C8 tmp;
    float matrix[6];
    Rect_827180C8 *r;
    float left;
    float top;
    float right;
    float bottom;

    fn_8268CC00(matrix);

    r = src->vt->getRect(&tmp, src, matrix, 3);
    left = r->left;
    top = r->top;
    right = r->right;
    bottom = r->bottom;
    if (!IsEmpty(left, top, right, bottom)) {
        out->left = left;
        out->top = top;
        out->right = right;
        out->bottom = bottom;
        return out;
    }

    r = src->vt->getRect(&tmp, src, matrix, 2);
    left = r->left;
    top = r->top;
    right = r->right;
    bottom = r->bottom;
    if (!IsEmpty(left, top, right, bottom)) {
        out->left = left;
        out->top = top;
        out->right = right;
        out->bottom = bottom;
        return out;
    }

    r = src->vt->getRect(&tmp, src, matrix, 1);
    left = r->left;
    top = r->top;
    right = r->right;
    bottom = r->bottom;
    if (!IsEmpty(left, top, right, bottom)) {
        out->left = left;
        out->top = top;
        out->right = right;
        out->bottom = bottom;
        return out;
    }

    r = src->vt->getRect(&tmp, src, matrix, 0);
    left = r->left;
    top = r->top;
    right = r->right;
    bottom = r->bottom;
    if (!IsEmpty(left, top, right, bottom)) {
        out->left = left;
        out->top = top;
        out->right = right;
        out->bottom = bottom;
        return out;
    }

    src->vt->getDefaultRect(out, src, matrix);
    return out;
}
