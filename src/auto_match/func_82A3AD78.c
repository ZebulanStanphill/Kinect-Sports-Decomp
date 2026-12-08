typedef struct MatchFinder_82A3AD78 {
    unsigned char *window;    /* 0x00 */
    unsigned int windowBase;  /* 0x04 */
    unsigned int *heads;      /* 0x08: indexed by the two bytes at a position */
    unsigned int *right;      /* 0x0c */
    unsigned int *left;       /* 0x10 */
    char pad14[0x28];
    unsigned int repeats[3];  /* 0x3c */
    unsigned int matches[258]; /* 0x48: formatted offset for each match length */
} MatchFinder_82A3AD78;

int fn_82A3AD78(MatchFinder_82A3AD78 *mf, unsigned int pos)
{
    unsigned int ptr;
    unsigned int end;
    unsigned int a;
    unsigned int b;
    unsigned int *leftSlot;
    unsigned int *rightSlot;
    int best;
    int len;
    int common;
    int leftLen;
    int rightLen;
    int diff;
    int i;
    int repLen;
    int avail;
    unsigned short key = *(unsigned short *)&mf->window[pos];

    ptr = mf->heads[key];
    mf->heads[key] = pos;
    end = pos - mf->windowBase + 4;
    if (ptr <= end) {
        mf->left[pos] = 0;
        mf->right[pos] = 0;
        return 0;
    }
    mf->matches[2] = pos - ptr + 2;
    best = 2;
    common = 2;
    rightLen = 2;
    leftLen = 2;
    rightSlot = &mf->right[pos];
    leftSlot = &mf->left[pos];
    do {
        len = common;
        a = ptr + len;
        b = pos + len;
        diff = mf->window[a] - mf->window[b];
        if (diff == 0) {
            do {
                a++;
                b++;
                if (++len >= 257) {
                    goto fill_long;
                }
                diff = mf->window[a] - mf->window[b];
            } while (diff == 0);
        }
        if (diff < 0) {
            if (len > leftLen) {
                if (len > best) {
                fill_long:
                    do {
                        mf->matches[++best] = pos - ptr + 2;
                    } while (best < len);
                    if (len >= 50) {
                        goto found;
                    }
                }
                leftLen = len;
                common = rightLen < len ? rightLen : len;
            }
            *leftSlot = ptr;
            leftSlot = &mf->right[ptr];
            ptr = mf->right[ptr];
        } else {
            if (len > rightLen) {
                if (len > best) {
                    do {
                        mf->matches[++best] = pos - ptr + 2;
                    } while (best < len);
                    if (len >= 50) {
                        goto found;
                    }
                }
                rightLen = len;
                common = len < leftLen ? len : leftLen;
            }
            *rightSlot = ptr;
            rightSlot = &mf->left[ptr];
            ptr = mf->left[ptr];
        }
    } while (ptr > end);
    *rightSlot = 0;
    *leftSlot = 0;
    goto repeats;
found:
    *rightSlot = mf->right[ptr];
    *leftSlot = mf->left[ptr];
repeats:
    for (i = 0; i < best; i++) {
        if (mf->window[pos + i] != mf->window[pos - mf->repeats[0] + i]) {
            break;
        }
    }
    repLen = i;
    if (i >= 2) {
        do {
            mf->matches[i] = 0;
            i--;
        } while (i >= 2);
        if (repLen > 50) {
            goto clamp;
        }
    }
    for (i = 0; i < best; i++) {
        if (mf->window[pos + i] != mf->window[pos - mf->repeats[1] + i]) {
            break;
        }
    }
    if (i > repLen) {
        do {
            mf->matches[++repLen] = 1;
        } while (repLen < i);
    }
    for (i = 0; i < best; i++) {
        if (mf->window[pos + i] != mf->window[pos - mf->repeats[2] + i]) {
            break;
        }
    }
    if (i > repLen) {
        do {
            mf->matches[++repLen] = 2;
        } while (repLen < i);
    }
clamp:
    avail = 0x7fff - (pos & 0x7fff);
    if (best > avail) {
        best = avail < 2 ? 0 : avail;
    }
    return best;
}
