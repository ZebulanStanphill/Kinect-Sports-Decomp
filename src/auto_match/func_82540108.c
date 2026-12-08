typedef struct Clock_82540108 {
    unsigned __int64 start; /* 0x00 */
    __int64 frequency;      /* 0x08 */
} Clock_82540108;

typedef struct Timing_82540108 {
    float delta;             /* 0x00 */
    unsigned char pad4[0x4];
    unsigned __int64 last;   /* 0x08 */
    float previous;          /* 0x10 */
    float current;           /* 0x14 */
    int ticks;               /* 0x18 */
    float remainder;         /* 0x1c */
} Timing_82540108;

typedef struct Video_82540108 {
    int pal;      /* 0x00 */
    int wide;     /* 0x04 */
} Video_82540108;

extern void fn_82A1E968(unsigned __int64 *counter);
extern Video_82540108 lbl_8326F968;
extern Clock_82540108 lbl_832767D8;
extern Timing_82540108 lbl_8327F880;

void fn_82540108(void)
{
    unsigned __int64 now;
    unsigned __int64 elapsed;
    unsigned __int64 previous;
    float limit;
    float delta;
    float scaled;
    int ticks;
    int is50Hz;

    if (lbl_8326F968.pal != 0 && lbl_8326F968.wide == 0) {
        is50Hz = 1;
    } else {
        is50Hz = 0;
    }
    limit = 4.0f / (float)(is50Hz ? 50 : 60);
    fn_82A1E968(&now);
    previous = lbl_8327F880.last;
    elapsed = now - lbl_832767D8.start;
    lbl_8327F880.last = elapsed;
    delta = (float)((double)(elapsed - previous) / (double)lbl_832767D8.frequency);
    lbl_8327F880.delta = delta;
    if (delta > limit) {
        lbl_8327F880.previous = lbl_8327F880.current;
        scaled = limit * 300.0f + lbl_8327F880.remainder;
        lbl_8327F880.current = limit;
        ticks = (int)scaled;
    } else {
        lbl_8327F880.previous = lbl_8327F880.current;
        scaled = delta * 300.0f + lbl_8327F880.remainder;
        lbl_8327F880.current = delta;
        ticks = (int)scaled;
    }
    lbl_8327F880.ticks = ticks;
    lbl_8327F880.remainder = scaled - (float)ticks;
}
