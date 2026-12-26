typedef struct Xform_827A8A28 {
    float m[6];
} Xform_827A8A28;

typedef struct Rect_827A8A28 {
    float left;   /* 0x0 */
    float top;    /* 0x4 */
    float right;  /* 0x8 */
    float bottom; /* 0xc */
} Rect_827A8A28;

extern void fn_8268CEC0(Xform_827A8A28 *m, const Xform_827A8A28 *other);

static __forceinline void Translate(Xform_827A8A28 *xform, float x, float y)
{
    xform->m[2] = xform->m[1] * y + xform->m[0] * x + xform->m[2];
    xform->m[5] = xform->m[3] * x + xform->m[4] * y + xform->m[5];
}

void fn_827A8A28(Xform_827A8A28 *xform, const Rect_827A8A28 *rect, Rect_827A8A28 *out)
{
    float scaleX = 1.0f;
    float scaleY;
    float width;
    float height;
    Xform_827A8A28 scale;

    Translate(xform, rect->left, rect->top);
    width = rect->right - rect->left;
    if (width > 32767.0f) {
        scaleX = width / 32767.0f;
        width = 32767.0f;
    }
    height = rect->bottom - rect->top;
    scaleY = 1.0f;
    if (height > 32767.0f) {
        scaleY = height / 32767.0f;
        height = 32767.0f;
    }
    scale.m[0] = scaleX;
    scale.m[1] = 0.0f;
    scale.m[2] = 0.0f;
    scale.m[3] = 0.0f;
    scale.m[4] = scaleY;
    scale.m[5] = 0.0f;
    fn_8268CEC0(xform, &scale);
    out->left = 0.0f;
    out->top = 0.0f;
    out->right = width;
    out->bottom = height;
}
