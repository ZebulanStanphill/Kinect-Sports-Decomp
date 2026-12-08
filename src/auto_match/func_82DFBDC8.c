typedef struct Config_82DFBDC8 {
    char pad0[0x8];
    float low;
    float high;
    char pad10[0x4];
    float resetTime;
    char pad18[0x8];
    int maxCount;
} Config_82DFBDC8;

typedef struct State_82DFBDC8 {
    float value;
    char pad4[0x9];
    unsigned char locked;
    signed char count;
    unsigned char active;
    float timer;
} State_82DFBDC8;

void fn_82DFBDC8(Config_82DFBDC8 *cfg, int unused, float dt, State_82DFBDC8 *s)
{
    int n;

    s->timer -= dt;
    if (s->active != 0 && s->timer <= 0.0f) {
        s->active = 0;
    }
    if (s->locked != 0) {
        return;
    }
    if (s->value < cfg->low && s->count > 0) {
        s->count--;
        s->timer = cfg->resetTime;
        s->active = 1;
    }
    if (s->value > cfg->high) {
        n = s->count + 1;
        if (n < cfg->maxCount) {
            s->count = n;
            s->timer = cfg->resetTime;
            s->active = 1;
        }
    }
}
