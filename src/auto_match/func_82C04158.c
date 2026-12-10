typedef struct Clock_82C04158 {
    unsigned __int64 a, b, c;
    unsigned int spare, x, y, z, w, padding[2];
    float value;
} Clock_82C04158;

typedef struct State_82C04158 {
    void **vt;
    char pad4[0x2c - 4];
    void *m2c, *m30, *m34;
    char pad38[0x120 - 0x38];
    Clock_82C04158 clock;
} State_82C04158;

typedef int (*Fn_82C04158)(void *);
extern int fn_82C0BF10(void *p);

int fn_82C04158(State_82C04158 *s)
{
    Clock_82C04158 *clock = &s->clock;
    int hr = 0;
    if (s->m2c == 0 || (hr = (*(Fn_82C04158 *)(*(char **)s->m2c + 0x40))(s->m2c)) >= 0) {
        if (s->m30 != 0)
            hr = (*(Fn_82C04158 *)(*(char **)s->m30 + 0x40))(s->m30);
        if (hr >= 0) {
            if (s->m34 != 0)
                hr = (*(Fn_82C04158 *)(*(char **)s->m34 + 0x40))(s->m34);
            if (hr >= 0) {
                fn_82C0BF10((char *)s + 0x44);
                fn_82C0BF10((char *)s + 0x8c);
                fn_82C0BF10((char *)s + 0xd4);
                s->clock.a = 0;
                s->clock.c = 0;
                s->clock.b = 0;
                s->clock.x = 0;
                s->clock.y = 0;
                clock->z = 0;
                s->clock.value = 1.0f;
                s->clock.w = 0;
            }
        }
    }
    return hr;
}
