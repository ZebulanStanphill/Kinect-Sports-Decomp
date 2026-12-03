typedef struct {
    float x, y, z, w;
} Vec4_82BBFAD8;

extern int fn_82BBFA20(void *a, Vec4_82BBFAD8 *v);

int fn_82BBFAD8(void *param_1, const Vec4_82BBFAD8 *src)
{
    Vec4_82BBFAD8 buf[16];
    Vec4_82BBFAD8 *d;
    const Vec4_82BBFAD8 *s;
    int i;
    int hr;

    s = src;
    d = buf;
    for (i = 0; i < 16; i++) {
        d->x = s->x * s->w;
        d->y = s->y * s->w;
        d->z = s->w * s->z;
        d->w = s->w;
        s++;
        d++;
    }
    hr = fn_82BBFA20(param_1, buf);
    if (hr < 0) {
        return hr;
    }
    return 0;
}
