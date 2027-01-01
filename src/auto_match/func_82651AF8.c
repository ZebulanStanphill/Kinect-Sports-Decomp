typedef unsigned int uint;
typedef __int64 Counter;
typedef unsigned __int64 Stamp;

typedef struct Device {
    char pad0[0x2a90];
    unsigned long *timestamps;
    char pad2a94[0x4188 - 0x2a94];
    uint frame;
    char pad418c[0x5520 - 0x418c];
    uint ticks, low, high;
    float elapsed, scale;
    char pad5534[0x14];
    uint busy, idle, cursor;
    char pad5554[0x5c10 - 0x5554];
    uint count;
} Device;

typedef struct Pair {
    uint high : 16;
    uint low : 16;
} Pair;

typedef struct __declspec(align(16)) Report {
    uint reserved, high, low, ticks;
    float scale, elapsed;
    uint frame, busy, idle, count;
    Pair samples[6];
} Report;

typedef union Adjustment {
    Counter value;

    struct {
        uint high, low;
    } parts;
} Adjustment;

extern uint lbl_83275D90;
extern int fn_826518E0(Device *);
extern uint fn_82651A90(Counter, Counter);
extern void fn_82A2ABE0(uint, Report *, uint);
extern void *memset(void *, int, uint);
unsigned long _byteswap_ulong(unsigned long);

static __forceinline Counter delta(int offset)
{
    /* Current and previous hardware counter snapshots are 0x250 bytes apart. */
    char *base = (char *)&lbl_83275D90;
    Counter prev = *(Counter *)(base + offset);
    Counter now = *(Counter *)(base + offset - 0x250);
    return now - prev;
}

static __forceinline uint fraction(Counter n, Counter total)
{
    if (n < 0)
        return 0;
    if (!total)
        return 0xffff;
    return (uint)((n * 0xaaa9) / total);
}

void fn_82651AF8(Device *d)
{
    Report report;
    uint i;
    Stamp cur, next, prev;
    Counter time = (Counter)(((Stamp)d->high << 32) | d->low);
    memset(&report, 0, sizeof(report));
    report.high = (uint)(time >> 32);
    report.low = (uint)time;
    report.ticks = d->ticks;
    report.scale = d->scale;
    report.elapsed = d->elapsed;
    report.frame = d->frame;
    report.busy = d->busy;
    report.idle = d->idle;
    report.count = d->count;
    report.samples[0].low = 0xffff;
    i = d->cursor;
    cur = _byteswap_ulong(d->timestamps[16 + (i & 7)]);
    next = _byteswap_ulong(d->timestamps[16 + ((i + 1) & 7)]);
    prev = _byteswap_ulong(d->timestamps[16 + ((i - 1) & 7)]);
    if (next) {
        d->cursor = i + 2;
        if (cur && prev) {
            if (cur <= prev)
                cur += 1ui64 << 32;
            if (next <= cur)
                next += 1ui64 << 32;
            report.samples[0].low = fn_82651A90(next - cur, next - prev);
        }
    }
    if (fn_826518E0(d)) {
        Adjustment correction;
        Counter total, part, active;
        correction.parts.high = 0;
        correction.parts.low = lbl_83275D90;
        total = delta(0x28);
        part = delta(0x30);
        report.samples[0].high = fn_82651A90(part - correction.value, total);
        report.samples[1].low = fn_82651A90(part, total);
        active = delta(0xa0);

        report.samples[1].high = fn_82651A90(delta(0xa8), active);

        report.samples[2].low = fn_82651A90(active - delta(0xa8) - delta(0xb0), active);
        report.samples[2].high = fn_82651A90(delta(0xb0), active);
        report.samples[3].low = fraction(delta(0x1d8) + delta(0x1e0), total);
        report.samples[3].high = fraction(delta(0x1e8), total);
        report.samples[4].low = fraction(delta(0x110), total);
        report.samples[4].high = fraction(delta(0x80), total);
        report.samples[5].low = fraction(2 * delta(0x1f0), total);
        report.samples[5].high = fraction(2 * delta(0x1f8), total);
    } else {
        report.samples[0].high = 0xffff;
        report.samples[1].low = report.samples[1].high = 0xffff;
        report.samples[2].low = report.samples[2].high = 0xffff;
        report.samples[3].low = report.samples[3].high = 0xffff;
        report.samples[4].low = report.samples[4].high = 0xffff;
        report.samples[5].low = report.samples[5].high = 0xffff;
    }
    fn_82A2ABE0(0x44336467, &report, sizeof(report));
}
