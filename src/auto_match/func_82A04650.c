typedef struct Bin_82A04650 {
    int reserved[3];
    float value; /* 0xC */
} Bin_82A04650;

typedef struct Entry_82A04650 {
    char pad0[0xE4];
    unsigned int primaryBin;   /* 0xE4 */
    unsigned int secondaryBin; /* 0xE8 */
    unsigned int binCount;     /* 0xEC */
    Bin_82A04650 bins[16];     /* 0xF0 */
} Entry_82A04650;

typedef struct Owner_82A04650 {
    char pad0[0x490];
    Entry_82A04650 entries[31]; /* 0x490 */
    char pad4180[0x4148 - 0x490 - 31 * 0x1F0];
    int enabledA; /* 0x4148 */
    int enabledB; /* 0x414C */
} Owner_82A04650;

extern int lbl_8207F418[31];

void fn_82A04650(Owner_82A04650 *owner, float *stats)
{
    int i;
    Entry_82A04650 *entry;
    int *flag;
    unsigned int bin;
    float sum;
    float primary;
    float secondary;

    for (i = 0; i < 10; i++) {
        stats[i] = 0.0f;
    }
    if (owner->enabledA == 0 && owner->enabledB == 0) {
        return;
    }
    flag = lbl_8207F418;
    for (i = 0; i < 31; i++, flag++) {
        entry = &owner->entries[i];
        sum = 0.0f;
        for (bin = 0; bin < entry->binCount; bin++) {
            sum += entry->bins[bin].value;
        }
        stats[0] += sum;
        if (*flag != 0) {
            stats[5] += sum;
        }
        if (entry->primaryBin < 8) {
            primary = entry->bins[entry->primaryBin].value;
            stats[1] += primary;
            if (*flag != 0) {
                stats[6] += primary;
            }
            secondary = 0.0f;
            if (entry->secondaryBin < 8) {
                secondary = entry->bins[entry->secondaryBin].value;
            }
            stats[3] += secondary + primary;
            if (*flag != 0) {
                stats[8] += secondary + primary;
            }
        }
    }
    if (stats[5] > 0.0f) {
        stats[7] = 100.0f - stats[6] / stats[5] * 100.0f;
        stats[9] = 100.0f - stats[8] / stats[5] * 100.0f;
    }
    if (stats[0] > 0.0f) {
        stats[2] = 100.0f - stats[1] / stats[0] * 100.0f;
        stats[4] = 100.0f - stats[3] / stats[0] * 100.0f;
    }
}
