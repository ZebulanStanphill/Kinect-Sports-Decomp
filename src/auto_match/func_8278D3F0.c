typedef struct Tag_8278D3F0 {
    unsigned int data;
    int count;
} Tag_8278D3F0;

typedef struct State_8278D3F0 {
    void *vtable;        /* 0x00 */
    int references;      /* 0x04 */
    Tag_8278D3F0 first;  /* 0x08 */
    Tag_8278D3F0 second; /* 0x10 */
    void *object;        /* 0x18 */
    int *sharedCount;    /* 0x1c */

    union {
        unsigned int value;
        unsigned char bytes[4];
    } packed; /* 0x20 */

    unsigned short field24; /* 0x24 */
    unsigned short field26; /* 0x26 */
    unsigned char modes;    /* 0x28 */
    unsigned short mask;    /* 0x2a */
} State_8278D3F0;

extern State_8278D3F0 *fn_8278CD58(State_8278D3F0 *out, State_8278D3F0 *source, unsigned int count);
extern void fn_826FDF58(State_8278D3F0 *self);
extern void fn_8278D2E0(State_8278D3F0 *self, unsigned char value);
extern void fn_8278D368(State_8278D3F0 *self, unsigned char value);
extern unsigned int *fn_8278C028(State_8278D3F0 *self);
extern void fn_8278CF70(State_8278D3F0 *self, unsigned int *value);
extern int *fn_8278CE30(State_8278D3F0 *self);
extern void fn_8278D270(State_8278D3F0 *self, int *value);
extern unsigned int fn_8268ACE8(Tag_8278D3F0 *value);
extern void fn_8268BEA8(unsigned int *tagged);
extern void fn_8268BA10(Tag_8278D3F0 *out, const Tag_8278D3F0 *source);
extern void *fn_8278B458(State_8278D3F0 *self);
extern void fn_8278B3F0(State_8278D3F0 *self, void *object);

static __forceinline unsigned char Has(unsigned short mask, int shift)
{
    return (mask >> shift) & 1;
}

static __forceinline unsigned short ClampField(unsigned int value)
{
    if (value > 0x10000) {
        return 0xffff;
    }
    return (unsigned short)value;
}

static __forceinline unsigned char ShouldCopy(State_8278D3F0 *source, int empty)
{
    if (empty) {
        if ((source->mask & 0x100) != 0 && fn_8268ACE8(&source->second) == 0)
            return 1;
    } else {
        if ((source->mask & 0x100) != 0 && fn_8268ACE8(&source->second) != 0)
            return 1;
    }
    return 0;
}

State_8278D3F0 *fn_8278D3F0(State_8278D3F0 *out, State_8278D3F0 *base, State_8278D3F0 *source)
{
    State_8278D3F0 result;
    unsigned short mask;
    unsigned int packed;

    fn_8278CD58(&result, base, 0);
    if (Has(source->mask, 4)) {
        fn_8278D2E0(&result, source->modes & 1);
    }
    if (Has(source->mask, 5)) {
        fn_8278D368(&result, (source->modes >> 1) & 1);
    }
    mask = source->mask;
    if (Has(mask, 6)) {
        if (source->modes & 4) {
            result.modes |= 4;
        } else {
            result.modes &= ~4;
        }
        result.mask |= 0x40;
    }
    if (Has(mask, 7)) {
        if (source->modes & 8) {
            result.modes |= 8;
        } else {
            result.modes &= ~8;
        }
        result.mask |= 0x80;
    }
    if (Has(mask, 0)) {
        result.mask |= 1;
        packed = source->packed.value;
        result.packed.value = packed;
    } else {
        packed = result.packed.value;
    }
    if (Has(mask, 10)) {
        packed = (packed & 0xffffff) | ((unsigned int)source->packed.bytes[0] << 24);
        result.packed.value = packed;
        result.mask |= 0x400;
    }
    if (Has(mask, 1)) {
        result.mask |= 2;
        result.field24 = source->field24;
    }
    if (Has(mask, 3)) {
        result.field26 = ClampField(source->field26);
        result.mask |= 8;
    }
    if (Has(mask, 2)) {
        fn_8278CF70(&result, fn_8278C028(source));
    }
    if (Has(source->mask, 11)) {
        fn_8278D270(&result, fn_8278CE30(source));
    }
    if (ShouldCopy(source, 1)) {
        fn_8268BEA8(&result.second.data);
        result.mask &= ~0x100;
    } else if (ShouldCopy(source, 0)) {
        fn_8268BA10(&result.second, &source->second);
        result.mask |= 0x100;
    }
    if (Has(source->mask, 9)) {
        fn_8278B3F0(&result, fn_8278B458(source));
    }
    fn_8278CD58(out, &result, 0);
    fn_826FDF58(&result);
    return out;
}
