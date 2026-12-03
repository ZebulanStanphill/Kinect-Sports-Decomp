typedef struct Owner_82423B30 {
    char pad0[0x2e4];
    float time;
} Owner_82423B30;

typedef struct Self_82423B30 {
    int pad0;
    Owner_82423B30 *owner;
} Self_82423B30;

typedef struct Stats_82423B30 {
    char pad0[0x30];
    int value;
    char pad34[0xd0 - 0x34];
    int peak;
    char padE8[0x170 - 0xd4];
    unsigned int max;
    int maxPeak;
    int count;
    int totalTime;
    int min;
} Stats_82423B30;

static __forceinline void SetMin(int *dst, int v, unsigned int n)
{
    if (n > 0 && v >= *dst)
        v = *dst;
    *dst = v;
}

static __forceinline void SetMax(int *dst, int v)
{
    if (v < *dst)
        v = *dst;
    *dst = v;
}

static __forceinline void SetMaxP(int *dst, const int *src)
{
    int m = *dst;
    if (*src >= m)
        m = *src;
    *dst = m;
}

static __forceinline void Add(int *dst, int v)
{
    *dst += v;
}

void fn_82423B30(Self_82423B30 *self, Stats_82423B30 *s)
{
    if (s->max > 0)
        SetMin(&s->min, s->value, 1);
    else {
        int *pMin = &s->min;
        *pMin = s->value;
    }
    SetMax((int *)&s->max, s->value);
    s->count++;
    SetMaxP(&s->maxPeak, &s->peak);
    Add(&s->totalTime, (unsigned int)self->owner->time);
}
