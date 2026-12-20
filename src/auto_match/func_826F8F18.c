typedef struct Clock_826F8F18 {
    char pad0[0x2c];
    unsigned int position;
} Clock_826F8F18;

typedef struct Sync_826F8F18 {
    int pad0[2];
    unsigned int limit;     /* 0x08 */
    unsigned int startTime; /* 0x0c */
    unsigned int target;    /* 0x10 */
    float rate;             /* 0x14 */
} Sync_826F8F18;

extern unsigned int fn_8267B6F8(Clock_826F8F18 *clock);
extern void fn_8267B7E0(Clock_826F8F18 *clock, unsigned int position);
extern void fn_826F6DD0(Sync_826F8F18 *self, Clock_826F8F18 *clock);

int fn_826F8F18(Sync_826F8F18 *self, Clock_826F8F18 *clock, unsigned int offset)
{
    unsigned int now = fn_8267B6F8(clock);
    unsigned int base = clock->position;
    unsigned int delta = (unsigned int)(self->rate * (float)now);
    unsigned int target = delta + base + offset;
    unsigned int pos;
    if ((int)(now - self->startTime) < (int)delta && (self->limit == 0 || target <= self->limit)) {
        fn_8267B7E0(clock, target);
        self->target = clock->position;
        return 1;
    }
    fn_826F6DD0(self, clock);
    if (self->limit == 0)
        return 1;
    if (target <= self->limit)
        return 1;
    if (offset > now - self->startTime) {
        pos = self->startTime - now + base + offset;
        self->target = pos;
        fn_8267B7E0(clock, pos);
        self->target = clock->position;
        return 1;
    } else {
        pos = self->target;
        fn_8267B7E0(clock, pos);
        self->target = clock->position;
        return 1;
    }
}
