typedef struct Entry_829C62A8 {
    unsigned int flags;
    char pad04[0x1c];
} Entry_829C62A8;

typedef struct Request_829C62A8 {
    int reserved;
    unsigned int count; /* 0x04 */
    char pad08[0x18];
    Entry_829C62A8 entries[6]; /* 0x20 */
} Request_829C62A8;

typedef struct State_829C62A8 {
    char pad00[0x2c];
    int available; /* 0x2c */
    char pad30[0x20];
    void *busy; /* 0x50 */
    char pad54[0x1a0 - 0x54];
    int pending; /* 0x1a0 */
    int reserved;
    unsigned int lastTime; /* 0x1a8 */
    unsigned int retries;  /* 0x1ac */
    char pad1b0[0x20];
    unsigned int flags; /* 0x1d0 */
} State_829C62A8;

typedef struct Status_829C62A8 {
    char pad00[0x60];
    int busy; /* 0x60 */
} Status_829C62A8;

extern State_829C62A8 lbl_83214DB0;
extern Status_829C62A8 lbl_83215000;
extern const float lbl_82006848;
extern const double lbl_820570B0;
extern unsigned int fn_82A1F2F8(void);
extern void fn_829C5BD8(void);
extern int fn_829C6000(unsigned int, float, float, float, const Request_829C62A8 *, void *);

int fn_829C62A8(unsigned int flags, float rate, float first, float second, const Request_829C62A8 *request,
                void *result)
{
    unsigned int now = fn_82A1F2F8();
    unsigned int elapsed;
    unsigned int retries;
    unsigned int i;
    unsigned int found;
    float scale;
    State_829C62A8 *state = &lbl_83214DB0;

    if ((flags & 0x18) == 0x18) {
        return 87;
    }
    scale = lbl_82006848 * rate;
    if (scale > 0.5f || scale < lbl_820570B0) {
        return 87;
    }
    if (request != 0) {
        unsigned int count = request->count;
        if (count > 6) {
            return 87;
        }
        found = 0;
        for (i = 0; i < count; ++i) {
            if ((request->entries[i].flags & 0x40000000) != 0 && ++found > 1) {
                return 87;
            }
        }
    }
    if (state->busy == 0) {
        elapsed = now - state->lastTime;
        if (elapsed > 20000) {
            retries = 0;
            state->retries = retries;
        } else {
            retries = state->retries;
        }
        if (lbl_83215000.busy || !state->available || (elapsed < 1000 && !(flags & 0x20))) {
            return 1237;
        }
        if (retries > 15 && !(flags & 0x20)) {
            state->lastTime = now;
            return 56;
        }
        state->flags = flags;
        fn_829C5BD8();
        state->pending = 0;
        return fn_829C6000(flags, rate, first, second, request, result);
    }
    return 170;
}
