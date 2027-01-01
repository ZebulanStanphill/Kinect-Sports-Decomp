typedef struct Clip_82806348 {
    unsigned int pad0;
    float *scale;
    unsigned int pad8;
    unsigned char *flags;
    unsigned char *data;
    unsigned int pad14;
    unsigned short header, offset, stride, channels;
    char pad20[6];
    unsigned char packed;
} Clip_82806348;

typedef struct Cache_82806348 {
    unsigned char *data;
    unsigned int stride;
    unsigned char *slots;
    unsigned int frame[4];
    unsigned int age[4];
    char pad2c[6];
    unsigned short pitch;
    unsigned char *widths;
    unsigned int pad38;
    int quaternion;
} Cache_82806348;

typedef struct Decoder_82806348 {
    char pad0[0x24];
    unsigned char *flags;
    short *base;
    int *bias;
    unsigned char *widths;
    char pad34[0x14];
    unsigned short rows;
    char pad4a[0x1a];
    Cache_82806348 *cache;
} Decoder_82806348;

extern void __dcbt(int, const void *);
extern float fn_82809558(float);
extern void fn_82803798(Clip_82806348 *, Decoder_82806348 *, unsigned char *, float *, int);

/* Each flag byte describes three channels. A second set of bits marks constant channels. */
static __forceinline void unpack_82806348(Clip_82806348 *clip, Decoder_82806348 *decoder,
                                          unsigned int channel, float **out, unsigned int **words,
                                          unsigned char *shift)
{
    unsigned int flags = *decoder->flags;
    unsigned int mask;
    for (mask = 0x80; mask != 0x10 && channel < clip->channels; mask >>= 1, ++*out, ++channel) {
        if (flags & mask) {
            if (flags & (mask >> 3)) {
                ++decoder->base;
            } else {
                float bias = (float)*decoder->base++;
                unsigned char width = *decoder->widths++;
                unsigned int next;
                unsigned int high = (*words)[1] << 1;
                unsigned int low = (*words)[0];
                unsigned int bits = (high << (31 - *shift)) | (low >> *shift);
                unsigned int value = bits & ((1u << width) - 1);

                **out = ((float)value + bias) * clip->scale[channel];
                next = (unsigned char)(width + *shift);
                *shift = (unsigned char)(next & 31);
                *words += next >> 5;
            }
        }
    }
}

void fn_82806348(Clip_82806348 *clip, Decoder_82806348 *decoder, unsigned char *src, float *dest, int count)
{
    if (decoder->cache->quaternion == 1) {
        fn_82803798(clip, decoder, src, dest, count);
    } else {
        unsigned int *words = (unsigned int *)((unsigned int)src & ~3u);
        unsigned char shift = (unsigned char)(((unsigned int)src & 3) * 8);
        unsigned int prefetch = 0;
        float *row = dest;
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
                unpack_82806348(clip, decoder, channel, &out, &words, &shift);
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
                    unpack_82806348(clip, decoder, channel + 3, &out, &words, &shift);
                    if (!channel && decoder->cache->quaternion)
                        ++out;
                    ++decoder->flags;
                    unpack_82806348(clip, decoder, channel + 6, &out, &words, &shift);
                    break;
                case 2:
                    ++decoder->flags;
                    unpack_82806348(clip, decoder, channel + 3, &out, &words, &shift);
                    if (!channel && decoder->cache->quaternion)
                        ++out;
                    out += 3;
                    break;
                case 1:
                    if (!channel && decoder->cache->quaternion)
                        ++out;
                    out += 3;
                    ++decoder->flags;
                    unpack_82806348(clip, decoder, channel + 6, &out, &words, &shift);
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
}
