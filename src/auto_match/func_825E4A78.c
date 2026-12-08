typedef struct Pair_825E4A78 {
    unsigned short first;  /* 0x0 */
    unsigned short second; /* 0x2 */
    float weightA;         /* 0x4 */
    float weightB;         /* 0x8 */
} Pair_825E4A78;

typedef struct Table_825E4A78 {
    int count;             /* 0x0 */
    Pair_825E4A78 *pairs;  /* 0x4 */
} Table_825E4A78;

extern Table_825E4A78 lbl_832700DC[];

void fn_825E4A78(int table, unsigned short first, unsigned short second, const float *in, float *outA,
                 float *outB)
{
    Pair_825E4A78 *pairs;
    Pair_825E4A78 *pair;
    int hi;
    int lo;
    int mid;
    int less;

    if (first == 0 || second == 0)
        return;
    if (lbl_832700DC[table].count == 0)
        return;
    pairs = lbl_832700DC[table].pairs;
    hi = lbl_832700DC[table].count;
    lo = 0;
    mid = lbl_832700DC[table].count >> 1;
    while (hi < lo) {
        pair = &pairs[mid];
        if (first == pair->first) {
            if (second == pair->second) {
                if (outA != 0 && pair->weightA != 0.0f)
                    *outA += in[0] * pair->weightA;
                if (outB != 0 && pair->weightB != 0.0f)
                    *outB += in[1] * pair->weightB;
                return;
            }
            if (second < pair->second)
                hi = mid - 1;
            else
                lo = mid + 1;
        } else if (first < pair->first) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = (lo + hi) >> 1;
    }
}
