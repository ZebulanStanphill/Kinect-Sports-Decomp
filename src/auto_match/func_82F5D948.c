typedef struct Rect_82F5D948 {
    int left, top, right, bottom;
} Rect_82F5D948;

typedef struct Camera_82F5D948 {
    char pad[0x11c];
    Rect_82F5D948 areas[2];
} Camera_82F5D948;

typedef struct Skeleton_82F5D948 {
    int state;
    char pad[0x1bc];
} Skeleton_82F5D948;

typedef struct Frame_82F5D948 {
    char pad[0x30];
    Skeleton_82F5D948 players[6];
} Frame_82F5D948;

typedef struct Surface_82F5D948 {
    char pad[0x18];
    unsigned int width, height;
} Surface_82F5D948;

typedef struct Pixel_82F5D948 {
    unsigned char b, g, r, a;
} Pixel_82F5D948;

typedef struct Lock_82F5D948 {
    int pitch;
    Pixel_82F5D948 *pixels;
} Lock_82F5D948;

extern void fn_824B4288(void *, unsigned int);
extern void fn_8263C548(void *, int, Surface_82F5D948 *);
extern void fn_8263C620(void *, int);
extern void fn_8263C7D8(void *, int, Lock_82F5D948 *, void *, int);
extern Frame_82F5D948 *fn_82F4DA20(int);
extern float fn_82F593F8(float, float, float);
extern Rect_82F5D948 *fn_82F5D8C0(Rect_82F5D948 *, Camera_82F5D948 *, Skeleton_82F5D948 *);

static __forceinline unsigned int brightness(const Pixel_82F5D948 *pixel)
{
    float r = pixel->r * (1.0f / 255.0f);
    float g = pixel->g * (1.0f / 255.0f);
    float b = pixel->b * (1.0f / 255.0f);
    return (unsigned int)((r * 0.3f + g * 0.59f + b * 0.11f) * 255.0f);
}

void fn_82F5D948(Camera_82F5D948 *self, void *texture, unsigned int *average, unsigned int *players)
{
    Surface_82F5D948 desc;
    Lock_82F5D948 lock;
    unsigned int sum, count, i, j, n;
    Pixel_82F5D948 *pixels;
    Frame_82F5D948 *frame;
    if (!texture || !average || !players)
        return;
    fn_8263C548(texture, 0, &desc);
    count = 0;
    sum = 0;
    fn_8263C7D8(texture, 0, &lock, 0, 0);
    pixels = lock.pixels;
    for (i = 0; i < desc.height; i += 6) {
        for (j = 0; j < desc.width; j += 6) {
            sum += brightness(&pixels[i * desc.width + j]);
            ++count;
        }
    }
    fn_824B4288(self->areas, sizeof(self->areas));
    frame = fn_82F4DA20(0);
    n = 0;
    for (i = 0; i < 6 && n < 2; ++i) {
        Skeleton_82F5D948 *player = &frame->players[i];
        if (player->state == 2) {
            Rect_82F5D948 rect;
            self->areas[n++] = *fn_82F5D8C0(&rect, self, player);
        }
    }
    for (i = 0; i < 2; ++i) {
        int dx = (int)fn_82F593F8((float)((self->areas[i].right - self->areas[i].left) / 32), 1.0f, 8.0f);
        int dy = (int)fn_82F593F8((float)((self->areas[i].bottom - self->areas[i].top) / 32), 1.0f, 8.0f);
        unsigned int samples = 0, total = 0;
        int x, y;
        for (x = self->areas[i].left; x < self->areas[i].right; x += dx) {
            for (y = self->areas[i].top; y < self->areas[i].bottom; y += dy) {
                total += brightness(&pixels[y * desc.width + x]);
                ++samples;
            }
        }
        players[i] = samples > 32 ? (unsigned int)((float)total / samples) : 0;
    }
    fn_8263C620(texture, 0);
    *average = (unsigned int)((float)sum / count);
}
