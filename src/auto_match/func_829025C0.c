/* Returns an item's value when it is a single finite number: the stored value
   of a constant item, otherwise the low end of its range when both ends are
   equal. The original loads the low end straight into f31, which this source
   gives only under link-time code generation with fn_82902360. */
typedef struct Value_829025C0 {
    unsigned int flags; /* 0x0 */
    char pad4[28];
    double value; /* 0x20 */
} Value_829025C0;

typedef struct Table_829025C0 {
    char pad0[20];
    Value_829025C0 **items; /* 0x14 */
} Table_829025C0;

typedef struct Object_829025C0 {
    char pad0[8];
    Table_829025C0 *table; /* 0x8 */
} Object_829025C0;

typedef struct Range_829025C0 {
    double low;
    double high;
} Range_829025C0;

extern int fn_82902360(Object_829025C0 *self, int index, Range_829025C0 *range);
extern int fn_82F6DFB0(double value);

int fn_829025C0(Object_829025C0 *self, int index, double *out)
{
    Value_829025C0 *item = self->table->items[index];
    Range_829025C0 range;
    double value;
    int result;

    if (item->flags & 0x80) {
        if (fn_82F6DFB0(item->value)) {
            if (out) {
                *out = item->value;
            }
        } else {
            goto fail;
        }
    } else {
        result = fn_82902360(self, index, &range);
        if (result < 0) {
            return result;
        }
        if (range.low != range.high) {
            goto fail;
        }
        value = range.low;
        if (fn_82F6DFB0(value)) {
            if (out) {
                *out = value;
            }
        } else {
            goto fail;
        }
    }
    return 0;
fail:
    return 0x80004005;
}
