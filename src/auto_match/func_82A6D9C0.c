typedef struct Decoder_82A6D9C0 {
    char pad[0x3c];
    int version;
    char pad40[0x10];
    int sampleRate;
    char pad54[0xf4 - 0x54];
    int levels;
    int padF8;
    int frameSize;
    char pad100[0x30];
    int bandCount;
    int *bands;
    char pad138[0x1c];
    int *counts;
    int *boundaries;
} Decoder_82A6D9C0;

extern const unsigned int lbl_820959F8[], lbl_820A8948[];

void fn_82A6D9C0(Decoder_82A6D9C0 *self)
{
    int limit = self->version <= 2 ? 25 : 28;
    const unsigned int *freq = self->version <= 2 ? lbl_820959F8 : lbl_820A8948;
    float invRate = 1.0f / self->sampleRate;
    int *edges = self->boundaries;
    int i, level, divisor;
    if (self->version == 1) {
        edges[0] = 0;
        for (i = 0; i < limit; i++) {
            edges[i + 1] = (int)((self->frameSize * freq[i]) * invRate + 0.5f);
            if (edges[i + 1] > self->frameSize / 2) {
                edges[i + 1] = self->frameSize / 2;
                self->counts[0] = i + 1;
                break;
            }
        }
    } else {
        for (level = 0, divisor = 1; level < self->levels; level++, divisor <<= 1, edges += 29) {
            int size;
            i = 0;
            edges[0] = 0;
            size = self->frameSize / divisor;
            if (self->version <= 2) {
                if (self->sampleRate >= 44100) {
                    if (size == 1024) {
                        self->counts[level] = 17;
                        edges[1] = 5;
                        edges[2] = 12;
                        edges[3] = 18;
                        edges[4] = 25;
                        edges[5] = 34;
                        edges[6] = 46;
                        edges[7] = 54;
                        edges[8] = 63;
                        edges[9] = 86;
                        edges[10] = 102;
                        edges[11] = 123;
                        edges[12] = 149;
                        edges[13] = 179;
                        edges[14] = 221;
                        edges[15] = 279;
                        edges[16] = 360;
                        edges[17] = 512;
                    } else if (size == 512) {
                        self->counts[level] = 15;
                        edges[1] = 5;
                        edges[2] = 11;
                        edges[3] = 17;
                        edges[4] = 23;
                        edges[5] = 31;
                        edges[6] = 37;
                        edges[7] = 43;
                        edges[8] = 51;
                        edges[9] = 62;
                        edges[10] = 74;
                        edges[11] = 89;
                        edges[12] = 110;
                        edges[13] = 139;
                        edges[14] = 180;
                        edges[15] = 256;
                    } else if (size == 256) {
                        self->counts[level] = 12;
                        edges[1] = 4;
                        edges[2] = 9;
                        edges[3] = 12;
                        edges[4] = 16;
                        edges[5] = 21;
                        edges[6] = 26;
                        edges[7] = 37;
                        edges[8] = 45;
                        edges[9] = 55;
                        edges[10] = 70;
                        edges[11] = 90;
                        edges[12] = 128;
                    } else
                        goto computeBands;
                    goto roundBands;
                } else if (self->sampleRate >= 32000) {
                    if (size == 1024) {
                        self->counts[level] = 16;
                        edges[1] = 6;
                        edges[2] = 13;
                        edges[3] = 20;
                        edges[4] = 29;
                        edges[5] = 41;
                        edges[6] = 55;
                        edges[7] = 74;
                        edges[8] = 101;
                        edges[9] = 141;
                        edges[10] = 170;
                        edges[11] = 205;
                        edges[12] = 246;
                        edges[13] = 304;
                        edges[14] = 384;
                        edges[15] = 496;
                        edges[16] = 512;
                    } else if (size == 512) {
                        self->counts[level] = 15;
                        edges[1] = 5;
                        edges[2] = 10;
                        edges[3] = 15;
                        edges[4] = 20;
                        edges[5] = 28;
                        edges[6] = 37;
                        edges[7] = 50;
                        edges[8] = 70;
                        edges[9] = 85;
                        edges[10] = 102;
                        edges[11] = 123;
                        edges[12] = 152;
                        edges[13] = 192;
                        edges[14] = 248;
                        edges[15] = 256;
                    } else if (size == 256) {
                        self->counts[level] = 11;
                        edges[1] = 4;
                        edges[2] = 9;
                        edges[3] = 14;
                        edges[4] = 19;
                        edges[5] = 25;
                        edges[6] = 35;
                        edges[7] = 51;
                        edges[8] = 76;
                        edges[9] = 96;
                        edges[10] = 124;
                        edges[11] = 128;
                    } else
                        goto computeBands;
                    goto roundBands;
                } else if (self->sampleRate >= 22050) {
                    if (size == 512) {
                        self->counts[level] = 14;
                        edges[1] = 5;
                        edges[2] = 12;
                        edges[3] = 18;
                        edges[4] = 25;
                        edges[5] = 34;
                        edges[6] = 46;
                        edges[7] = 63;
                        edges[8] = 86;
                        edges[9] = 102;
                        edges[10] = 123;
                        edges[11] = 149;
                        edges[12] = 179;
                        edges[13] = 221;
                        edges[14] = 256;
                    } else if (size == 256) {
                        self->counts[level] = 10;
                        edges[1] = 5;
                        edges[2] = 11;
                        edges[3] = 17;
                        edges[4] = 23;
                        edges[5] = 31;
                        edges[6] = 43;
                        edges[7] = 62;
                        edges[8] = 89;
                        edges[9] = 110;
                        edges[10] = 128;
                    } else
                        goto computeBands;
                    goto roundBands;
                } else
                    goto computeBands;
            roundBands:
                for (; i < self->counts[level]; i++)
                    edges[i + 1] = ((edges[i + 1] + 2) / 4) * 4;
                continue;
            }
        computeBands:
            {
                int n = 1;
                float scale = size * invRate;
                do {
                    int bin;
                    if (self->version <= 2)
                        bin = (int)((freq[i] * scale + 2.0f) * 0.25f) * 4;
                    else {
                        bin = (int)(freq[i] * size / self->sampleRate) + 2;
                        bin -= bin % 4;
                    }
                    if (bin > edges[n - 1])
                        edges[n++] = bin;
                    ++i;
                } while (i < limit && edges[n - 1] < size / 2);
                edges[n - 1] = size / 2;
                self->counts[level] = n - 1;
            }
        }
    }
    self->bands = self->boundaries;
    self->bandCount = self->counts[0];
    /* The final loop in the listing advances the level without accessing memory. */
    for (i = 0; i < self->levels; i++) {
    }
}
