typedef struct Entry_828F0170 {
    const char *name;
    unsigned int value;
    unsigned int flags;
} Entry_828F0170;

extern const Entry_828F0170 lbl_82027790[0x31];
extern int strcmp(const char *, const char *);

int fn_828F0170(const char *key, unsigned int mask, Entry_828F0170 *out)
{
    unsigned int lo;
    unsigned int hi;
    unsigned int mid;

    if (key == 0) {
        return (int)0x8876086C;
    }
    lo = 0;
    hi = 0x31;
    do {
        const Entry_828F0170 *e;
        int d;

        mid = (hi + lo) >> 1;
        e = &lbl_82027790[mid];
        d = strcmp(e->name, key);
        if (d == 0) {
            if ((lbl_82027790[mid].flags & mask) == mask) {
                if (out != 0) {
                    *out = *e;
                }
                return 0;
            }
            break;
        }
        if (d < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    } while (lo < hi);
    return (int)0x80004005;
}
