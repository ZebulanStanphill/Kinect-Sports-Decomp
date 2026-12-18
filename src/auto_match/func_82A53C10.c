typedef struct Buf_82A53C10 {
    char pad0[0x94];
    float *data;
} Buf_82A53C10;

typedef struct Obj_82A53C10 {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x58 - 0x24];
    int sampleBytes;
    char pad5c[0x6e - 0x5c];
    unsigned short fmt;
    char pad70[0x208 - 0x70];
    void (*write)(int value, unsigned char *dst, struct Obj_82A53C10 *obj, int ch);
    int (*read)(unsigned char *src, int bytes, unsigned short fmt, int ch);
} Obj_82A53C10;

typedef struct Ctx_82A53C10 {
    Obj_82A53C10 *obj;
    char pad4[0x160 - 0x4];
    int active;
    int pad164;
    int outChannels;
    char pad16c[0x1a8 - 0x16c];
    int forceSix;
    Buf_82A53C10 *buf;
    int stride;
} Ctx_82A53C10;

extern int fn_82A6B560(Buf_82A53C10 *buf, int frames, int *out);

int fn_82A53C10(Ctx_82A53C10 *ctx, unsigned char *src, unsigned short *countPtr, unsigned char *dst)
{
    Ctx_82A53C10 *self = ctx;
    Obj_82A53C10 *obj = self->obj;
    int nout = self->outChannels;
    int count = *countPtr;
    Buf_82A53C10 *buf = self->buf;
    int hr = 0;
    int nch = obj->channels;
    int frames = 0;
    int total = 0;
    int i;
    int ch;
    int j;
    int n;
    float v;
    int x;

    if (self->active == 0) {
        return 0;
    }
    if (self->forceSix != 0) {
        nch = 6;
    }
    for (i = 0; i < count; i++) {
        for (ch = 0; ch < nch; ch++) {
            buf->data[ch * self->stride + frames] = (float)obj->read(src, obj->sampleBytes, obj->fmt, ch);
        }
        frames++;
        src += obj->sampleBytes * nch;
        if (frames == self->stride || i == count - 1) {
            hr = fn_82A6B560(self->buf, frames, &n);
            if (n > frames) {
                return 0x80004005;
            }
            for (j = 0; j < n; j++) {
                for (ch = 0; ch < nout; ch++) {
                    v = buf->data[ch * self->stride + j];
                    if (v < 0.0f) {
                        x = (int)(v - 0.5f);
                    } else {
                        x = (int)(v + 0.5f);
                    }
                    obj->write(x, dst, obj, ch);
                }
                dst += obj->sampleBytes * nout;
            }
            total += n;
            frames = 0;
        }
    }
    *countPtr = (unsigned short)total;
    return hr;
}
