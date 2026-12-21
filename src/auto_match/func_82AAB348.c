typedef struct Encoder_82AAB348 {
    char pad0[0x34];
    unsigned short components; /* 0x34 */
} Encoder_82AAB348;

typedef struct Planes_82AAB348 {
    char pad0[8];
    void *full;    /* 0x8 */
    void *half;    /* 0xc */
    void *quarter; /* 0x10 */
} Planes_82AAB348;

typedef struct Enable_82AAB348 {
    char pad0[8];
    int full;    /* 0x8 */
    int half;    /* 0xc */
    int quarter; /* 0x10 */
} Enable_82AAB348;

typedef struct Buffers_82AAB348 {
    int *full;    /* 0x0 */
    int *half;    /* 0x4 */
    int *quarter; /* 0x8 */
} Buffers_82AAB348;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82AAB000(int width, int height, int components, int *data, int flag);
extern void fn_82AAB1D8(int width, int height, int components, int *data, int level);
extern void fn_82AAA9E0(Encoder_82AAB348 *encoder, void *plane, int arg, int x, int height, int *data,
                        int stream, int kind);

void fn_82AAB348(Encoder_82AAB348 *encoder, Planes_82AAB348 *planes, Enable_82AAB348 *enable, int width,
                 int height, int x, int arg, int level, int quarterLevel, Buffers_82AAB348 *buffers,
                 int stream)
{
    int components = encoder->components;
    int w = width / 4;
    int h = height / 4;
    int i;

    if (level < 0) {
        level = 0;
    }
    if (level > 14) {
        level = 14;
    }
    if (quarterLevel < 0) {
        quarterLevel = 0;
    }
    if (quarterLevel > 14) {
        quarterLevel = 14;
    }
    if (enable->quarter != 0) {
        int *src = buffers->full;
        int *dst = buffers->quarter;
        int stride = h * components;
        int qw = w / 4;
        int qh = h / 4;
        int n = stride / 4;
        int column;
        int j;

        for (column = 0; column < qw; column++) {
            int *s = src + column * stride * 4;
            int *d = dst + column * n;
            for (j = 0; j < n; j++) {
                d[j] = (s[j * 4] + 2) >> 2;
            }
        }
        fn_82AAB1D8(qw, qh, components, buffers->quarter, quarterLevel);
        for (i = 0; i < qw; i++) {
            fn_82AAA9E0(encoder, planes->quarter, arg, i - x / 16, qh, buffers->quarter + i * qh * components,
                        stream, 4);
        }
    }
    if (enable->half != 0) {
        memcpy(buffers->half, buffers->full, h * w * components * sizeof(int));
        fn_82AAB000(w, h, components, buffers->half, 1);
        for (i = 0; i < w; i += 2) {
            fn_82AAA9E0(encoder, planes->half, arg, (i - x / 4) / 2, h, buffers->half + i * h * components,
                        stream, 3);
        }
    }
    if (enable->full != 0) {
        fn_82AAB000(w, h, components, buffers->full, 0);
        fn_82AAB1D8(w, h, components, buffers->full, level);
        for (i = 0; i < w; i++) {
            fn_82AAA9E0(encoder, planes->full, arg, i - x / 4, h, buffers->full + i * h * components, stream,
                        2);
        }
    }
}
