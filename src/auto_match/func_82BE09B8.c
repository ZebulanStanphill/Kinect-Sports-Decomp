extern int lbl_83174108[8];

// The power vector stays read-only while assign writes a separate restrict-qualified category vector.
static __forceinline int assign(int n, int offset, const int *__restrict power, int *__restrict cats)
{
    int i, sum = 0;
    for (i = 0; i < n; ++i) {
        int x = (offset - power[i]) >> 1;
        if (x < 0)
            x = 0;
        else if (x > 7)
            x = 7;
        cats[i] = x;
        sum += lbl_83174108[x];
    }
    return sum;
}

// Callers pass separate power and category vectors, so these accesses can use restrict.
void fn_82BE09B8(int n, int bits, const int *__restrict power, int *__restrict cats, int *balance)
{
    // Reserve room for both the 14-region and 28-region modes.
    int low[28], high[28], order[64];
    int steps, i, j, offset, delta, lower, upper, start, end;
    int up, down;
    if (n == 14) {
        steps = 16;
        if (bits > 320)
            bits = 320 + (((bits - 320) * 5) >> 3);
    } else {
        steps = 32;
        if (n == 28 && bits > 640)
            bits = 640 + (((bits - 640) * 5) >> 3);
    }
    offset = -32;
    for (delta = 32; delta > 0; delta >>= 1) {
        int trial = offset + delta;
        if (assign(n, trial, power, cats) >= bits - 32)
            offset = trial;
    }
    upper = assign(n, offset, power, cats);
    down = 0;
    up = 0;
    for (i = 0; i < n; i += 7) {
        high[i] = low[i] = cats[i];
        high[i + 1] = low[i + 1] = cats[i + 1];
        high[i + 2] = low[i + 2] = cats[i + 2];
        high[i + 3] = low[i + 3] = cats[i + 3];
        high[i + 4] = low[i + 4] = cats[i + 4];
        high[i + 5] = low[i + 5] = cats[i + 5];
        high[i + 6] = low[i + 6] = cats[i + 6];
    }
    lower = upper;
    start = end = steps;
    for (j = 0; j < steps - 1; j++) {
        if (upper + lower <= bits * 2) {
            int min = 99;
            const int *r = power;
            int *q = low;
            for (i = 0; i < n; i += 2, q += 2, r += 2) {
                if (q[0] > 0) {
                    int x = offset - 2 * q[0] - r[0];
                    if (x < min) {
                        min = x;
                        down = i;
                    }
                }
                if (q[1] > 0) {
                    int x = offset - 2 * q[1] - r[1];
                    if (x < min) {
                        min = x;
                        down = i + 1;
                    }
                }
            }
            order[--start] = down;
            lower -= lbl_83174108[low[down]];
            lower += lbl_83174108[--low[down]];
        } else {
            int max = -99;
            const int *r = power + n - 1;
            int *q = high + n - 1;
            for (i = n - 1; i >= 0; i -= 2) {
                if (q[0] < 7) {
                    int x = offset - 2 * q[0] - r[0];
                    if (x > max) {
                        max = x;
                        up = i;
                    }
                }
                if (q[-1] < 7) {
                    int x = offset - 2 * q[-1] - r[-1];
                    if (x > max) {
                        max = x;
                        up = i - 1;
                    }
                }
                // Keep both cursors within their arrays after the final pair.
                if (i >= 2) {
                    q -= 2;
                    r -= 2;
                }
            }
            order[end++] = up;
            upper -= lbl_83174108[high[up]];
            upper += lbl_83174108[++high[up]];
        }
    }
    for (i = 0; i < n; i += 7) {
        cats[i] = low[i];
        cats[i + 1] = low[i + 1];
        cats[i + 2] = low[i + 2];
        cats[i + 3] = low[i + 3];
        cats[i + 4] = low[i + 4];
        cats[i + 5] = low[i + 5];
        cats[i + 6] = low[i + 6];
    }
    for (i = 0; i < steps - 4; i += 4) {
        balance[i] = order[start++];
        balance[i + 1] = order[start++];
        balance[i + 2] = order[start++];
        balance[i + 3] = order[start++];
    }
    for (; i < steps - 1; i++)
        balance[i] = order[start++];
}
