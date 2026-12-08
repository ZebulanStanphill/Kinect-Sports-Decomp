typedef struct Range_82904070 {
    double low;  /* 0x0 */
    double high; /* 0x8 */
} Range_82904070;

typedef struct Entry_82904070 {
    unsigned int flags; /* 0x0 */
    char pad4[0x1c];
    double value; /* 0x20 */
} Entry_82904070;

typedef struct Table_82904070 {
    char pad0[0x14];
    Entry_82904070 **entries; /* 0x14 */
} Table_82904070;

typedef struct Owner_82904070 {
    char pad0[0x8];
    Table_82904070 *table; /* 0x8 */
} Owner_82904070;

extern int fn_82902688(Owner_82904070 *self, int index, Range_82904070 *range);
extern int fn_82F6DFB0(double value);

/* Gets the constant value of an entry: its own when flagged, else the single value of its range. */
int fn_82904070(Owner_82904070 *self, int index, double *out)
{
    Entry_82904070 *entry = self->table->entries[index];
    int hr;

    if (entry->flags & 0x80) {
        if (!fn_82F6DFB0(entry->value)) {
            goto fail;
        }
        if (out) {
            *out = entry->value;
        }
    } else {
        Range_82904070 range;
        double value;

        hr = fn_82902688(self, index, &range);
        if (hr < 0) {
            goto done;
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
    hr = 0;
    goto done;
fail:
    hr = 0x80004005;
done:
    return hr;
}
