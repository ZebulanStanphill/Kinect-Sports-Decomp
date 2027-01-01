typedef struct Decoder {
    char pad[0x3c];
    int version;
    char pad40[0x10];
    int rate;
    char pad54[0xa0];
    int levels;
    int padf8;
    int size;
    char pad100[0x30];
    int count;
    int *current;
    char pad138[0x1c];
    int *counts;
    int *bands;
} Decoder;

extern const unsigned lbl_820F3FA0[], lbl_820F99C8[];

void fn_82C30CE8(Decoder *d)
{
    int limit = d->version <= 2 ? 25 : 28;
    const unsigned *frequencies = d->version <= 2 ? lbl_820F3FA0 : lbl_820F99C8;
    float scale = 1.0f / d->rate;
    int *bands = d->bands;
    int i, j, divisor;
    int *out;
    if (d->version == 1) {
        bands[0] = 0;
        for (i = 0; i < limit; i++) {
            bands[i + 1] = (int)((float)(d->size * frequencies[i]) * scale + 0.5f);
            if (bands[i + 1] > d->size / 2) {
                bands[i + 1] = d->size / 2;
                d->counts[0] = i + 1;
                break;
            }
        }
    } else {
        for (i = 0, divisor = 1; i < d->levels; i++, divisor *= 2, bands += 29) {
            int n;
            bands[0] = 0;
            n = d->size / divisor;
            if (d->version <= 2) {
                if (d->rate >= 44100) {
                    if (n == 1024) {
                        d->counts[i] = 17;
                        bands[1] = 5;
                        bands[2] = 12;
                        bands[3] = 18;
                        bands[4] = 25;
                        bands[5] = 34;
                        bands[6] = 46;
                        bands[7] = 54;
                        bands[8] = 63;
                        bands[9] = 86;
                        bands[10] = 102;
                        bands[11] = 123;
                        bands[12] = 149;
                        bands[13] = 179;
                        bands[14] = 221;
                        bands[15] = 279;
                        bands[16] = 360;
                        bands[17] = 512;
                    } else if (n == 512) {
                        d->counts[i] = 15;
                        bands[1] = 5;
                        bands[2] = 11;
                        bands[3] = 17;
                        bands[4] = 23;
                        bands[5] = 31;
                        bands[6] = 37;
                        bands[7] = 43;
                        bands[8] = 51;
                        bands[9] = 62;
                        bands[10] = 74;
                        bands[11] = 89;
                        bands[12] = 110;
                        bands[13] = 139;
                        bands[14] = 180;
                        bands[15] = 256;
                    } else if (n == 256) {
                        d->counts[i] = 12;
                        bands[1] = 4;
                        bands[2] = 9;
                        bands[3] = 12;
                        bands[4] = 16;
                        bands[5] = 21;
                        bands[6] = 26;
                        bands[7] = 37;
                        bands[8] = 45;
                        bands[9] = 55;
                        bands[10] = 70;
                        bands[11] = 90;
                        bands[12] = 128;
                    } else
                        goto calculate;
                } else if (d->rate >= 32000) {
                    if (n == 1024) {
                        d->counts[i] = 16;
                        bands[1] = 6;
                        bands[2] = 13;
                        bands[3] = 20;
                        bands[4] = 29;
                        bands[5] = 41;
                        bands[6] = 55;
                        bands[7] = 74;
                        bands[8] = 101;
                        bands[9] = 141;
                        bands[10] = 170;
                        bands[11] = 205;
                        bands[12] = 246;
                        bands[13] = 304;
                        bands[14] = 384;
                        bands[15] = 496;
                        bands[16] = 512;
                    } else if (n == 512) {
                        d->counts[i] = 15;
                        bands[1] = 5;
                        bands[2] = 10;
                        bands[3] = 15;
                        bands[4] = 20;
                        bands[5] = 28;
                        bands[6] = 37;
                        bands[7] = 50;
                        bands[8] = 70;
                        bands[9] = 85;
                        bands[10] = 102;
                        bands[11] = 123;
                        bands[12] = 152;
                        bands[13] = 192;
                        bands[14] = 248;
                        bands[15] = 256;
                    } else if (n == 256) {
                        d->counts[i] = 11;
                        bands[1] = 4;
                        bands[2] = 9;
                        bands[3] = 14;
                        bands[4] = 19;
                        bands[5] = 25;
                        bands[6] = 35;
                        bands[7] = 51;
                        bands[8] = 76;
                        bands[9] = 96;
                        bands[10] = 124;
                        bands[11] = 128;
                    } else
                        goto calculate;
                } else if (d->rate >= 22050) {
                    if (n == 512) {
                        d->counts[i] = 14;
                        bands[1] = 5;
                        bands[2] = 12;
                        bands[3] = 18;
                        bands[4] = 25;
                        bands[5] = 34;
                        bands[6] = 46;
                        bands[7] = 63;
                        bands[8] = 86;
                        bands[9] = 102;
                        bands[10] = 123;
                        bands[11] = 149;
                        bands[12] = 179;
                        bands[13] = 221;
                        bands[14] = 256;
                    } else if (n == 256) {
                        d->counts[i] = 10;
                        bands[1] = 5;
                        bands[2] = 11;
                        bands[3] = 17;
                        bands[4] = 23;
                        bands[5] = 31;
                        bands[6] = 43;
                        bands[7] = 62;
                        bands[8] = 89;
                        bands[9] = 110;
                        bands[10] = 128;
                    } else
                        goto calculate;
                } else
                    goto calculate;
                for (j = 0; j < d->counts[i]; j++)
                    bands[j + 1] = ((bands[j + 1] + 2) / 4) * 4;
            } else {
                int used;
                float ratio;
            calculate:
                used = 1;
                out = bands;
                ratio = (float)n * scale;
                j = 0;
                do {
                    int point;
                    if (d->version <= 2)
                        point = (int)((frequencies[j] * ratio + 2.0f) * 0.25f) * 4;
                    else {
                        point = frequencies[j] * n / d->rate + 2;
                        point -= point % 4;
                    }
                    if (point > *out) {
                        *++out = point;
                        used++;
                    }
                    j++;
                } while (j < limit && *out < n / 2);
                bands[used - 1] = n / 2;
                d->counts[i] = used - 1;
            }
        }
    }
    d->current = d->bands;
    d->count = d->counts[0];
    /* The final level traversal has no remaining work in the original code. */
    for (i = 0; i < d->levels; i++) {
    }
}
