typedef struct Point {
    float startX, startY, x, y, speedX, speedY;
    struct Point *next;
} Point;

typedef struct Bolt {
    int screen;
    float time, life, delay, start, scale;
    unsigned int color;
    Point *points;
    struct Bolt *next;
} Bolt;

typedef struct Effect {
    unsigned int count;
    float speed;
    Bolt *bolts;
} Effect;

extern void *fn_82522DF8(unsigned int);
extern unsigned int lbl_83265A28;
extern float lbl_831DB304;
extern double fabs(double);

typedef union FloatBits {
    unsigned int bits;
    float f;
} FloatBits;

static __forceinline float randomFloat(void)
{
    FloatBits u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline float magnitude(float x)
{
    return (float)fabs((double)x);
}

void fn_825F9620(Effect *self, int screen)
{
    Bolt *bolt;
    if (self->count == 100)
        return;
    bolt = (Bolt *)fn_82522DF8(sizeof(Bolt));
    bolt->next = self->bolts;
    self->count++;
    self->bolts = bolt;
    bolt->time = 0.0f;
    bolt->life = randomFloat() * 1.5f + 3.5f;
    bolt->delay = randomFloat() * 0.5f + 0.5f;
    bolt->start = randomFloat() * 1.5f + 0.25f;
    bolt->scale = randomFloat() * 0.7f + 0.8f;
    bolt->color = 0xffffff;
    bolt->screen = screen;
    bolt->points = (Point *)fn_82522DF8(sizeof(Point));
    bolt->points->startX = randomFloat() * 2.0f - 1.0f;
    bolt->points->startY = randomFloat() * 2.0f - 1.0f;
    bolt->points->speedX = randomFloat() * 0.02f + self->speed - 0.01f;
    bolt->points->speedY =
        (lbl_831DB304 - randomFloat() * 0.2f) * bolt->scale + magnitude(bolt->points->speedX);
    if (bolt->points->speedY > 0.0f)
        bolt->points->speedY = 0.0f;
    bolt->points->x = bolt->points->startX + bolt->points->speedX * 0.05f;
    bolt->points->y = bolt->points->startY + bolt->points->speedY * 0.05f;
}
