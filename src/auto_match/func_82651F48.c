typedef unsigned __int64 Counter_82651F48;

typedef union Adjustment_82651F48 {
    Counter_82651F48 value;

    struct {
        unsigned high, low;
    } parts;
} Adjustment_82651F48;

typedef struct Device_82651F48 {
    char pad0[0x2a90];
    unsigned long *timestamps;
    char pad2a94[0x4188 - 0x2a94];
    unsigned frame;
    char pad418c[0x5520 - 0x418c];
    unsigned ticks;
    char pad5524[8];
    float elapsed, scale;
    char pad5534[0x14];
    unsigned busy, idle, cursor;
    char pad5554[0x5c10 - 0x5554];
    unsigned count;
} Device_82651F48;

extern unsigned lbl_83275D90;
extern int fn_826518E0(Device_82651F48 *device);
extern float fn_82651A20(Counter_82651F48 numerator, Counter_82651F48 denominator);
unsigned long _byteswap_ulong(unsigned long);

static __forceinline float percent(float x)
{
    x *= 100.0f;
    return x < 0.0f ? 0.0f : x > 100.0f ? 100.0f : x;
}

static __forceinline Counter_82651F48 delta(unsigned offset)
{
    /* Current and previous hardware counter snapshots are 0x250 bytes apart. */
    char *base = (char *)&lbl_83275D90;
    Counter_82651F48 prev = *(Counter_82651F48 *)(base + offset);
    Counter_82651F48 now = *(Counter_82651F48 *)(base + offset - 0x250);
    return now - prev;
}

float fn_82651F48(Device_82651F48 *device, int index)
{
    unsigned nanBits = 0x7fffffff;
    Counter_82651F48 total, part;
    switch (index) {
    case 0:
        return (float)device->ticks * device->scale;
    case 1:
        if (device->ticks)
            return device->elapsed / (float)device->ticks;
        break;
    case 2:
        return (float)device->frame;
    case 3:
        return percent((float)device->busy / (float)device->ticks);
    case 4:
        return percent((float)device->idle / (float)device->ticks);
    case 5:
        return percent((float)(device->ticks - device->idle - device->busy) / (float)device->ticks);
    case 6: {
        unsigned i = device->cursor;
        Counter_82651F48 next = _byteswap_ulong(device->timestamps[16 + ((i + 1) & 7)]);
        Counter_82651F48 cur = _byteswap_ulong(device->timestamps[16 + (i & 7)]);
        Counter_82651F48 prev = _byteswap_ulong(device->timestamps[16 + ((i - 1) & 7)]);
        if (!next)
            break;
        device->cursor = i + 2;
        if (!cur || !prev)
            break;
        if (cur <= prev)
            cur += 1ULL << 32;
        if (next <= cur)
            next += 1ULL << 32;
        return percent((float)((double)(next - cur) / (double)(next - prev)));
    }
    case 17:
        return (float)device->count;
    case 7:
    case 18:
        if (fn_826518E0(device)) {
            Adjustment_82651F48 correction;
            correction.parts.high = 0;
            correction.parts.low = lbl_83275D90;
            total = delta(0x28);
            part = delta(0x30);
            if (index == 7)
                part -= correction.value;
            if (part)
                return percent(1.0f - (float)((double)part / (double)total));
        }
        break;
    case 8:
        if (fn_826518E0(device)) {
            total = delta(0xa0);
            if (total)
                return percent((float)((double)delta(0xa8) / (double)total));
        }
        break;
    case 9:
        if (fn_826518E0(device)) {
            total = delta(0xa0);
            if (total) {
                double ticks = (double)total;
                return percent((float)((ticks - (double)delta(0xa8) - (double)delta(0xb0)) / ticks));
            }
        }
        break;
    case 10:
        if (fn_826518E0(device)) {
            total = delta(0xa0);
            if (total)
                return percent((float)((double)delta(0xb0) / (double)total));
        }
        break;
    case 11:
        if (fn_826518E0(device))
            return fn_82651A20(delta(0x1e0) + delta(0x1d8), delta(0x28));
        break;
    case 12:
        if (fn_826518E0(device))
            return fn_82651A20(delta(0x1e8), delta(0x28));
        break;
    case 13:
        if (fn_826518E0(device))
            return fn_82651A20(delta(0x110), delta(0x28));
        break;
    case 14:
        if (fn_826518E0(device))
            return fn_82651A20(delta(0x80), delta(0x28));
        break;
    case 15:
        if (fn_826518E0(device))
            return fn_82651A20(2 * delta(0x1f0), delta(0x28));
        break;
    case 16:
        if (fn_826518E0(device))
            return fn_82651A20(2 * delta(0x1f8), delta(0x28));
        break;
    }
    return *(float *)&nanBits;
}
