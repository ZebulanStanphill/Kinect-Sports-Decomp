typedef struct Clip_82806A38 {
    unsigned int pad0;
    float *scale; /* 0x4 */
    char pad8[0x16];
    unsigned short channels; /* 0x1e */
} Clip_82806A38;

typedef struct Cache_82806A38 {
    char pad0[0x32];
    unsigned short pitch; /* 0x32 */
    char pad34[0x8];
    int quaternion; /* 0x3c */
} Cache_82806A38;

typedef struct Decoder_82806A38 {
    char pad0[0x24];
    unsigned char *flags;  /* 0x24 */
    unsigned char *base;   /* 0x28 */
    int *bias;             /* 0x2c */
    unsigned char *widths; /* 0x30 */
    char pad34[0x14];
    unsigned short rows; /* 0x48 */
    char pad4a[0x1a];
    Cache_82806A38 *cache; /* 0x64 */
} Decoder_82806A38;

extern void __dcbt(int, const void *);
extern float fn_82809558(float);

static __forceinline void unpack(Clip_82806A38 *clip, Decoder_82806A38 *decoder, unsigned int channel,
                                 float **out, unsigned int **words, unsigned char *shift)
{
    unsigned int flags = *decoder->flags;
    unsigned int mask;
    for (mask = 0x80; mask != 0x10 && channel < clip->channels; mask >>= 1, ++*out, ++channel) {
        if (flags & mask) {
            if (flags & (mask >> 3)) {
                ++decoder->bias;
            } else {
                int bias = *decoder->bias++;
                unsigned char width = *decoder->widths++;
                unsigned int next = (unsigned char)(*shift + width);
                unsigned int bits = ((*words)[0] >> *shift) | (((*words)[1] << 1) << (31 - *shift));
                unsigned int value = bits & ((1u << width) - 1);

                **out = ((float)value + (float)bias) * clip->scale[channel];
                *shift = (unsigned char)(next & 31);
                *words += next >> 5;
            }
        }
    }
}

void fn_82806A38(Clip_82806A38 *clip, Decoder_82806A38 *decoder, unsigned char *src, float *row)
{
    unsigned int *words = (unsigned int *)((unsigned int)src & ~3u);
    unsigned char shift = (unsigned char)(((unsigned int)src & 3) * 8);
    unsigned int prefetch = 0;
    int y;
    for (y = 0; y < decoder->rows; y++) {
        float *out = row;
        int channel;
        if (prefetch > 32) {
            prefetch -= 32;
            __dcbt(128, row);
            __dcbt(128, words);
        }
        for (channel = 0; channel < clip->channels; channel += 9) {
            unpack(clip, decoder, channel, &out, &words, &shift);
            if (!channel && decoder->cache->quaternion) {
                if (decoder->cache->quaternion == 1) {
                    float rest = 1.0f - (row[0] * row[0] + row[1] * row[1] + row[2] * row[2]);
                    if (rest <= 0.0f)
                        *out = 0.0f;
                    else
                        *out = fn_82809558(rest);
                }
                ++out;
            }
            switch (*decoder->flags & 3) {
            case 3:
                ++decoder->flags;
                unpack(clip, decoder, channel + 3, &out, &words, &shift);
                if (!channel && decoder->cache->quaternion)
                    ++out;
                ++decoder->flags;
                unpack(clip, decoder, channel + 6, &out, &words, &shift);
                break;
            case 2:
                ++decoder->flags;
                unpack(clip, decoder, channel + 3, &out, &words, &shift);
                if (!channel && decoder->cache->quaternion)
                    ++out;
                out += 3;
                break;
            case 1:
                if (!channel && decoder->cache->quaternion)
                    ++out;
                out += 3;
                ++decoder->flags;
                unpack(clip, decoder, channel + 6, &out, &words, &shift);
                break;
            default:
                if (!channel && decoder->cache->quaternion)
                    ++out;
                out += 6;
            }
            ++decoder->flags;
        }
        prefetch += decoder->cache->pitch;
        row += decoder->cache->pitch;
    }
}
