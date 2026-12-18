typedef struct Tile_82A6D3D0 {
    short count;
    short pad2;
    int pad4;
    short *sizes;
    short *starts;
    char pad10[0x1c - 0x10];
} Tile_82A6D3D0;

typedef struct Channel_82A6D3D0 {
    char pad0[0x1a8];
    Tile_82A6D3D0 *tiles;
    char pad1ac[0x6f0 - 0x1ac];
} Channel_82A6D3D0;

typedef struct Decoder_82A6D3D0 {
    char pad0[0x22];
    unsigned short numChannels;
    char pad24[0xb0 - 0x24];
    int mode;
    char padb4[0xe4 - 0xb4];
    int maxSubframes;
    char pade8[4];
    int minSubframeSize;
    char padf0[0x100 - 0xf0];
    int frameSize;
    char pad104[0x140 - 0x104];
    Channel_82A6D3D0 *channels;
} Decoder_82A6D3D0;

typedef struct Context_82A6D3D0 {
    Decoder_82A6D3D0 *dec;
    char pad4[0x80 - 0x4];
    int sameTiling;
    char pad84[0xe0 - 0x84];
    char bits[1];
} Context_82A6D3D0;

extern int fn_82A75588(void *bits, int count);
extern int fn_82A6D090(void *bits, int count, unsigned int *value);

static __forceinline int log2u(unsigned int x)
{
    int n = 0;
    while ((x >> n) > 1) {
        n++;
    }
    return n;
}

int fn_82A6D3D0(Context_82A6D3D0 *ctx, int tileIndex)
{
    Decoder_82A6D3D0 *dec = ctx->dec;
    int hr = 0;
    int prefixBits = 0;
    int suffixBits = 0;
    int sizeBits;
    int remaining = dec->frameSize * dec->numChannels;
    short ch;
    int i;
    Tile_82A6D3D0 *tile;
    Channel_82A6D3D0 *channel;

    if (dec->maxSubframes == 1) {
        for (ch = 0; ch < dec->numChannels; ch++) {
            tile = &dec->channels[ch].tiles[tileIndex];
            *tile->sizes = (short)dec->frameSize;
            *tile->starts = 0;
            tile->count = 1;
        }
        return 0;
    }
    if (dec->mode == 0) {
        if (dec->maxSubframes == 4) {
            prefixBits = 1;
            suffixBits = 1;
        } else if (dec->maxSubframes == 16) {
            suffixBits = 2;
            prefixBits = 1;
        } else {
            short numBits = log2u(dec->maxSubframes) + 1;
            suffixBits = log2u(numBits - 1) + 1;
            prefixBits = 0;
        }
        sizeBits = suffixBits + prefixBits;
    } else {
        sizeBits = log2u(dec->maxSubframes - 1) + 1;
    }
    for (ch = 0; ch < dec->numChannels; ch++) {
        tile = &dec->channels[ch].tiles[tileIndex];
        for (i = 0; i < tile->count; i++) {
            remaining -= tile->sizes[i];
        }
    }
    if (remaining > 0) {
        do {
            int all = 0;
            int sizeKnown = 0;
            unsigned int flag = 0;
            unsigned int value = 0;
            short size = (short)(dec->frameSize / dec->maxSubframes);
            int count = 0;
            int previous = remaining;
            short minStart;
            unsigned __int64 mask;

            hr = fn_82A75588(ctx->bits, dec->numChannels + sizeBits + 1);
            if (hr < 0) {
                return hr;
            }
            if (remaining == dec->numChannels * dec->frameSize) {
                hr = fn_82A6D090(ctx->bits, 1, &flag);
                if (hr < 0) {
                    return hr;
                }
                if (flag) {
                    ctx->sameTiling = 1;
                } else {
                    ctx->sameTiling = 0;
                }
            }
            minStart = (short)dec->frameSize;
            for (ch = 0, channel = dec->channels; ch < dec->numChannels; ch++, channel++) {
                short *starts;

                tile = &channel->tiles[tileIndex];
                starts = tile->starts;
                if (minStart > *starts) {
                    minStart = *starts;
                }
            }
            if (ctx->sameTiling == 0) {
                flag = 0;
                for (ch = 0, channel = dec->channels; ch < dec->numChannels; ch++, channel++) {
                    tile = &channel->tiles[tileIndex];
                    if (minStart == *tile->starts) {
                        count++;
                        flag = 1;
                    }
                }
                if (count <= 1) {
                    all = 1;
                }
            } else {
                count = dec->numChannels;
                all = 1;
            }
            if (remaining / count == size) {
                all = 1;
                sizeKnown = 1;
            }
            mask = (unsigned __int64)-1;
            if (!all) {
                int left = count;
                int chunk = left > 24 ? 24 : left;
                mask = 0;
                while (left != 0) {
                    unsigned int bits;
                    hr = fn_82A6D090(ctx->bits, chunk, &bits);
                    if (hr < 0) {
                        return hr;
                    }
                    mask |= bits;
                    left -= chunk;
                    chunk = left > 24 ? 24 : left;
                    mask <<= chunk;
                }
            }
            if (!sizeKnown) {
                if (prefixBits == 0) {
                    hr = fn_82A6D090(ctx->bits, sizeBits, &value);
                    if (hr < 0) {
                        return hr;
                    }
                } else {
                    hr = fn_82A6D090(ctx->bits, prefixBits, &value);
                    if (hr < 0) {
                        return hr;
                    }
                    if (value >= (unsigned short)prefixBits) {
                        hr = fn_82A6D090(ctx->bits, suffixBits, &value);
                        if (hr < 0) {
                            return hr;
                        }
                        value += prefixBits;
                    }
                }
                if (dec->mode == 0) {
                    size = (short)(dec->frameSize / (1 << value));
                } else {
                    size = (short)(dec->frameSize / dec->maxSubframes * (value + 1));
                }
            }
            if (size < dec->minSubframeSize || size > dec->frameSize) {
                return 0x80040002;
            }
            for (ch = 0, channel = dec->channels; ch < dec->numChannels; ch++, channel++) {
                short n;
                short *sizes;
                short *starts;

                tile = &channel->tiles[tileIndex];
                n = tile->count;
                sizes = tile->sizes;
                starts = tile->starts;
                if (n > 32) {
                    return 0x80040002;
                }
                if (minStart == *starts) {
                    count--;
                    if (((unsigned __int64)1 << count) & mask) {
                        int full = n >= 32;
                        if (full) {
                            return 0x80040002;
                        }
                        remaining -= size;
                        sizes[n] = size;
                        tile->count++;
                        *starts += size;
                        if (remaining < 0) {
                            return 0x80040002;
                        }
                        if (*starts > dec->frameSize) {
                            return 0x80040002;
                        }
                    }
                }
            }
            if (remaining >= previous) {
                return 0x80040002;
            }
        } while (remaining > 0);
    }
    for (ch = 0; ch < dec->numChannels; ch++) {
        *dec->channels[ch].tiles[tileIndex].starts = 0;
    }
    return hr;
}
