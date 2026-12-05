typedef struct Vec4_82BBFB58 {
    float x, y, z, w;
} Vec4_82BBFB58;

extern int fn_82BBE320(void *self, Vec4_82BBFB58 *values, int mode, int flags);
extern int fn_82BBF428(void *self, Vec4_82BBFB58 *values, int flags);

int fn_82BBFB58(char *self, const Vec4_82BBFB58 *src, int flags)
{
    Vec4_82BBFB58 buf[16];
    Vec4_82BBFB58 *d;
    const Vec4_82BBFB58 *s;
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
    hr = fn_82BBE320(self + 8, buf, 0, flags);
    if (hr >= 0) {
        hr = fn_82BBF428(self, buf, flags);
    }
    return (hr >> 31) & hr;
}
