typedef unsigned char byte;
typedef unsigned short u16;
typedef unsigned int uint;

typedef struct Clip {
    uint pad0;
    float *scale;
    uint pad8;
    byte *flags;
    byte *data;
    uint pad14;
    u16 header, offset, stride, channels;
    char pad20[6];
    byte packed;
} Clip;

typedef struct Cache {
    byte *data;
    uint stride;
    byte *slots;
    uint frame[4];
    uint age[4];
    char pad2c[6];
    u16 pitch;
    byte *widths;
    uint pad38;
    int quaternion;
} Cache;

typedef struct Decoder {
    char pad0[0x24];
    byte *flags;
    byte *base;
    int *bias;
    byte *widths;
    char pad34[0x14];
    u16 rows;
    char pad4a[0x1a];
    Cache *cache;
} Decoder;

extern void __dcbt(int, const void *);
extern float fn_82809558(float);
extern void fn_82806348(Clip *, Decoder *, byte *, float *, int);

static __forceinline void unpack(Clip *clip, Decoder *decoder, uint channel, float **out, uint **words,
                                 byte *shift)
{
    uint flags = *decoder->flags;
    uint mask;
    for (mask = 0x80; mask != 0x10 && channel < clip->channels; mask >>= 1, ++channel, ++*out) {
        if (flags & mask) {
            if (flags & (mask >> 3)) {
                ++decoder->bias;
            } else {
                int bias = *decoder->bias++;
                byte width = *decoder->widths++;
                uint next = (byte)(*shift + width);
                uint bits = ((*words)[0] >> *shift) | (((*words)[1] << 1) << (31 - *shift));
                uint value = bits & ((1u << width) - 1);

                **out = ((float)value + (float)bias) * clip->scale[channel];
                *shift = (byte)(next & 31);
                *words += next >> 5;
            }
        }
    }
}

/* Keep the four requested frames resident and decode only missing frames. */
void fn_82807110(Clip *clip, Decoder *decoder, uint *frames, byte mask)
{
    Cache *cache = decoder->cache;
    byte *base;
    int i;
    __dcbt(0, cache->widths);
    __dcbt(0, cache->data);
    __dcbt(cache->stride, cache->data);
    __dcbt(cache->stride * 2, cache->data);
    __dcbt(cache->stride * 3, cache->data);
    base = clip->data;
    for (i = 0; i < 4; i++)
        if (cache->age[i])
            --cache->age[i];
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            byte slot = cache->slots[frames[i]];
            if (slot != 255)
                cache->age[slot] = 4;
        }
    }
    for (i = 0; i < 4; i++) {
        if ((mask & (1 << i)) && cache->slots[frames[i]] == 255) {
            byte lowest = 4;
            uint slot = 0, j;
            byte *src;
            for (j = 0; j < 4; ++j) {
                if (cache->age[j] < lowest) {
                    lowest = (byte)cache->age[j];
                    slot = j;
                }
            }
            __dcbt(slot * cache->stride, cache->data);
            if (cache->frame[slot] != ~0u)
                cache->slots[cache->frame[slot]] = 255;
            cache->frame[slot] = frames[i];
            cache->slots[frames[i]] = (byte)slot;
            cache->age[slot] = 4;
            decoder->flags = clip->flags;
            decoder->base = clip->data;
            decoder->bias = (int *)clip->data;
            decoder->widths = cache->widths;
            if (!clip->data)
                continue;
            src = base + clip->stride * frames[i] + clip->offset + clip->header;
            if (clip->packed) {
                uint *words = (uint *)((uint)src & ~3u);
                byte shift = (byte)(((uint)src & 3) * 8);
                uint prefetch = 0;
                float *row = (float *)(cache->data + slot * cache->stride);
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
            } else {
                fn_82806348(clip, decoder, src, (float *)(cache->data + slot * cache->stride),
                            cache->pitch * decoder->rows);
            }
        }
    }
}
