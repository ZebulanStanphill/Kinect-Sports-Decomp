typedef struct Rect_8249CED0 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_8249CED0;

extern void *fn_8225F160(void);
extern int fn_8225F3C0(void *settings);

double fabs(double);
Rect_8249CED0 fn_8249CED0(const Rect_8249CED0 *in)
{
    Rect_8249CED0 r;
    Rect_8249CED0 result;
    int n = fn_8225F3C0(fn_8225F160());

    r = *in;
    result = r;
    if (n > 1) {
        result.right = r.right;
        result.left = r.left + (float)fabs(r.right - r.left) * 0.5f;
    }
    return result;
}
