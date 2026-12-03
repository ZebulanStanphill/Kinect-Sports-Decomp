/* Returns the value range of an item, computing it from the object's range the
   first time: the flag bits clamp it (0x4 non-negative, 0x8 non-positive, 0x10
   within [-1, 1]) and record what is known about it (0x80 a single finite
   value, 0x1 zero or one, 0x2 an integer); 0x100 marks it computed. The first
   computation returns E_FAIL (0x80004005). */
extern double fabs(double);

typedef struct Value_82902360 {
    unsigned int flags; /* 0x0 */
    char pad4[28];
    double low;  /* 0x20 */
    double high; /* 0x28 */
} Value_82902360;

typedef struct Table_82902360 {
    char pad0[20];
    Value_82902360 **items; /* 0x14 */
} Table_82902360;

typedef struct Object_82902360 {
    char pad0[8];
    Table_82902360 *table; /* 0x8 */
    char padC[0xa8 - 0xc];
    double high; /* 0xa8 */
    double low;  /* 0xb0 */
} Object_82902360;

typedef struct Range_82902360 {
    double low;
    double high;
} Range_82902360;

extern int fn_82F6DFB0(double value);

int fn_82902360(Object_82902360 *self, int index, Range_82902360 *out)
{
    Value_82902360 *item = self->table->items[index];
    Range_82902360 range;

    if (item->flags & 0x100) {
        if (out) {
            out->low = item->low;
            out->high = item->high;
        }
        return 0;
    }
    if (item->flags & 0x80) {
        if (out) {
            out->low = item->low;
            out->high = item->low;
        }
        return 0;
    }
    range.low = self->low;
    range.high = self->high;
    if (item->flags & 0x4) {
        if (range.low <= 0.0) {
            range.low = 0.0;
        }
        if (range.high <= 0.0) {
            range.high = 0.0;
        }
    } else if (range.low >= 0.0) {
        item->flags |= 0x4;
    }
    if (item->flags & 0x8) {
        range.low = range.low < 0.0 ? range.low : 0.0;
        range.high = range.high < 0.0 ? range.high : 0.0;
    } else if (range.high <= 0.0) {
        item->flags |= 0x8;
    }
    if (item->flags & 0x10) {
        if (range.low <= -1.0) {
            range.low = -1.0;
        }
        if (range.high <= -1.0) {
            range.high = -1.0;
        }
        if (range.low >= 1.0) {
            range.low = 1.0;
        }
        if (range.high >= 1.0) {
            range.high = 1.0;
        }
    } else if (range.low >= -1.0 && range.high <= 1.0) {
        item->flags |= 0x10;
    }
    if (range.low == range.high && fn_82F6DFB0(range.low)) {
        item->flags |= 0x80;
        if (range.low == 0.0 || range.low == 1.0) {
            item->flags |= 0x1;
        }
        if (fabs(range.low - (int)range.low) < 1e-6) {
            item->flags |= 0x2;
        }
    }
    item->low = range.low;
    item->high = range.high;
    item->flags |= 0x100;
    if (out) {
        *out = range;
    }
    return 0x80004005;
}
