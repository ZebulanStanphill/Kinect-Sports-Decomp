extern const float lbl_8218E8E8;
extern const float lbl_821CA45C[];

typedef struct {
    char pad[0x68];
    float duration, start, minimum;
} Fade;

typedef struct {
    char pad[0x54];
    Fade *fade;
    void *source;
    char pad5c[8];
    void *target;
    char pad68[0x3c];
    float *offset;
    float time;
    char padac[0x14];
    int size;
} Pass;

typedef struct {
    char pad[8];
    unsigned __int64 dirty;
    char pad10[0x2750];
    float constants[4];
} Device;

/* The last two rectangle words are also passed on as raw shader constants. */
typedef union {
    int i;
    float f;
} Coord;

typedef struct {
    int left, top;
    Coord right, bottom;
} Rect;

extern void *lbl_8327F940[];
extern void fn_82631920(Device *, void *);
extern void fn_82631578(Device *, void *);
extern void fn_8263CBB0(Device *, int, void *, unsigned __int64);
extern void fn_825453C0(int, int, float *, float *, Device *);
extern void fn_8263E9F0(Device *, int, Rect *, int, int, void *, int, int, int, int, float, int, int);
extern void fn_825CC518(Pass *, Device *, void *, void *);
extern void fn_825CB978(Pass *, Device *);

static __forceinline void Mark(unsigned __int64 *p)
{
    *p |= 1;
}

void fn_825CB770(Pass *pass, Device *device)
{
    Rect rect;
    float origin[2], extent[2];
    float scale, x, y;
    int size;
    Fade *fade;
    fn_82631920(device, *(void **)((char *)lbl_8327F940 - 0x88));
    fn_82631578(device, lbl_8327F940[50]);
    fn_8263CBB0(device, 0, pass->source, 0x80000000u);
    scale = 2.0f;
    origin[0] = 0.0f;
    origin[1] = 0.0f;
    rect.left = 0;
    rect.top = 0;
    rect.right.i = 0;
    rect.bottom.i = 0;

    for (size = pass->size >> 1; size >= 8; size >>= 1) {
        extent[0] = extent[1] = scale;
        rect.right.i = size;
        rect.bottom.i = size;
        fn_825453C0(size, size, origin, extent, device);
        fn_8263E9F0(device, 0, &rect, 0, 0, pass->target, 0, 0, 0, 0, 0.0f, 0, 0);
        if (size == (pass->size >> 1))
            fn_8263CBB0(device, 0, pass->target, 0x80000000u);
        if (size > (pass->size >> 2))
            scale *= 2.0f;
    }
    fn_82631578(device, lbl_8327F940[51]);
    fade = pass->fade;
    x = lbl_8218E8E8 - *pass->offset;
    if (pass->time >= fade->start)
        y = (lbl_821CA45C[1] - (pass->time - fade->start) / pass->fade->duration) *
            (lbl_821CA45C[1] - pass->fade->minimum);
    else
        y = lbl_821CA45C[1] - fade->minimum;
    device->constants[0] = x;
    device->constants[1] = y;
    device->constants[2] = rect.right.f;
    device->constants[3] = rect.bottom.f;
    Mark(&device->dirty);
    fn_825CC518(pass, device, pass->source, pass->source);
    fn_825CB978(pass, device);
}
