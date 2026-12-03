typedef struct {
    float x, y, z, w;
} Vec4_829B3000;

extern int fn_829B29C8(void *a, Vec4_829B3000 *v);

int fn_829B3000(void *param_1, const Vec4_829B3000 *src)
{
    Vec4_829B3000 buf[16];
    Vec4_829B3000 *d;
    const Vec4_829B3000 *s;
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
    hr = fn_829B29C8(param_1, buf);
    if (hr < 0) {
        return hr;
    }
    return 0;
}
