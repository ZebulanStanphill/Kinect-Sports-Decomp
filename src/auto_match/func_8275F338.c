typedef struct Entry_8275F338 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    unsigned char skipped;
    char pad11[3];
} Entry_8275F338;

typedef struct Builder_8275F338 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    char pad14[8];
    Entry_8275F338 *entries;
    char pad20[8];
    unsigned int count;
    unsigned int rows;
    unsigned int extra;
    unsigned char maxBits;
    unsigned char empty;
} Builder_8275F338;

typedef struct Allocator_8275F338 {
    int pad0;
    unsigned char *base;
} Allocator_8275F338;

typedef struct Stats_8275F338 {
    unsigned char *first;
    int count;
    int emptyCount;
    short offset;
} Stats_8275F338;

extern unsigned char *fn_8275D158(Allocator_8275F338 *alloc, int size, int align);
extern unsigned char *fn_8275F260(Allocator_8275F338 *alloc, unsigned int size, unsigned int align,
                                  unsigned int indexSize);

static __forceinline unsigned char BitLength(unsigned int v)
{
    if (v < 0x8000) {
        if (v < 0x80) {
            if (v < 0x8) {
                if (v < 0x2) {
                    return v < 0x1 ? 0 : 1;
                }
                return v < 0x4 ? 2 : 3;
            }
            if (v < 0x20) {
                return v < 0x10 ? 4 : 5;
            }
            return v < 0x40 ? 6 : 7;
        }
        if (v < 0x800) {
            if (v < 0x200) {
                return v < 0x100 ? 8 : 9;
            }
            return v < 0x400 ? 10 : 11;
        }
        if (v < 0x2000) {
            return v < 0x1000 ? 12 : 13;
        }
        return v < 0x4000 ? 14 : 15;
    }
    if (v < 0x800000) {
        if (v < 0x80000) {
            if (v < 0x20000) {
                return v < 0x10000 ? 16 : 17;
            }
            return v < 0x40000 ? 18 : 19;
        }
        if (v < 0x200000) {
            return v < 0x100000 ? 20 : 21;
        }
        return v < 0x400000 ? 22 : 23;
    }
    if (v < 0x8000000) {
        if (v < 0x2000000) {
            return v < 0x1000000 ? 24 : 25;
        }
        return v < 0x4000000 ? 26 : 27;
    }
    if (v < 0x20000000) {
        return v < 0x10000000 ? 28 : 29;
    }
    if (v < 0x40000000) {
        return 30;
    }
    return v < 0x80000000 ? 31 : 32;
}

void fn_8275F338(Builder_8275F338 *builder, Allocator_8275F338 *alloc, Stats_8275F338 *stats)
{
    unsigned int indexSize = 4;
    unsigned int bits = BitLength(builder->b | builder->a | builder->c);
    unsigned char *out;
    unsigned char *p;
    unsigned short *p16;
    unsigned int *p32;
    unsigned short *mask16;
    unsigned int *mask32;
    unsigned char header;
    unsigned char present;
    unsigned char bit;
    unsigned char i;
    unsigned int n;
    unsigned int align;
    unsigned int extraSize;
    unsigned int flag;

    if (builder->empty) {
        out = fn_8275D158(alloc, 1, 1);
        *out = 0;
    } else if (bits <= 8 && builder->maxBits <= 16 && builder->count <= 4) {
        header = (((builder->count - 1) & 3) << 1) | 1;
        present = 0;
        out = fn_8275F260(alloc, (builder->rows * 2 + builder->extra + 1) * 4, 1, 2);
        bit = 1;
        out[1] = (unsigned char)builder->a;
        out[2] = (unsigned char)builder->b;
        out[3] = (unsigned char)builder->c;
        p16 = (unsigned short *)((unsigned int)(out + 5) & ~1);
        *p16++ = (unsigned short)builder->d;
        *p16++ = (unsigned short)builder->e;
        for (i = 0; i < builder->count; i++) {
            if (!builder->entries[i].skipped) {
                present |= bit;
                *p16++ = (unsigned short)builder->entries[i].x;
                *p16++ = (unsigned short)builder->entries[i].y;
            }
            bit <<= 1;
            *p16++ = (unsigned short)builder->entries[i].width;
            *p16++ = (unsigned short)builder->entries[i].height;
        }
        out[0] = ((present & 0xf) << 3) | header;
    } else {
        align = 1;
        if (bits <= 8) {
            header = 2;
        } else if (bits <= 16) {
            header = 4;
            align = 2;
        } else {
            header = 6;
            align = 4;
        }
        extraSize = 0;
        if (builder->maxBits <= 16 && builder->count <= 0xffff) {
            indexSize = 2;
        } else {
            header |= 8;
        }
        if (builder->count < 16) {
            header |= builder->count << 4;
        } else {
            extraSize = indexSize;
        }
        if (builder->maxBits <= 16) {
            extraSize += ((builder->count + 15) >> 3) & ~1;
        } else {
            extraSize += ((builder->count + 31) >> 3) & ~3;
        }
        out = fn_8275F260(alloc, (builder->rows * 2 + builder->extra + 1) * indexSize * 2 + extraSize, align,
                          indexSize);
        *out = header;
        p = (unsigned char *)((unsigned int)(out + align) & ~(align - 1));
        switch (align) {
        case 1:
            p[0] = (unsigned char)builder->a;
            p[1] = (unsigned char)builder->b;
            p[2] = (unsigned char)builder->c;
            break;
        case 2:
            ((unsigned short *)p)[0] = (unsigned short)builder->a;
            ((unsigned short *)p)[1] = (unsigned short)builder->b;
            ((unsigned short *)p)[2] = (unsigned short)builder->c;
            break;
        case 4:
            ((unsigned int *)p)[0] = builder->a;
            ((unsigned int *)p)[1] = builder->b;
            ((unsigned int *)p)[2] = builder->c;
            break;
        }
        p += align * 3;
        if (indexSize == 2) {
            p16 = (unsigned short *)((unsigned int)(p + 1) & ~1);
            if (builder->count >= 16) {
                *p16++ = (unsigned short)builder->count;
            }
            mask16 = 0;
            flag = 0;
            *p16++ = (unsigned short)builder->d;
            *p16++ = (unsigned short)builder->e;
            for (n = 0; n < builder->count; n++) {
                if ((n & 15) == 0) {
                    mask16 = p16++;
                    flag = 1;
                    *mask16 = 0;
                }
                if (!builder->entries[n].skipped) {
                    *p16++ = (unsigned short)builder->entries[n].x;
                    *p16++ = (unsigned short)builder->entries[n].y;
                    *mask16 |= flag;
                }
                flag <<= 1;
                *p16++ = (unsigned short)builder->entries[n].width;
                *p16++ = (unsigned short)builder->entries[n].height;
            }
        } else {
            p32 = (unsigned int *)((unsigned int)(p + indexSize - 1) & ~(indexSize - 1));
            if (builder->count >= 16) {
                *p32++ = builder->count;
            }
            mask32 = 0;
            flag = 0;
            *p32++ = builder->d;
            *p32++ = builder->e;
            for (n = 0; n < builder->count; n++) {
                if ((n & 31) == 0) {
                    mask32 = p32++;
                    flag = 1;
                    *mask32 = 0;
                }
                if (!builder->entries[n].skipped) {
                    *p32++ = builder->entries[n].x;
                    *p32++ = builder->entries[n].y;
                    *mask32 |= flag;
                }
                flag <<= 1;
                *p32++ = builder->entries[n].width;
                *p32++ = builder->entries[n].height;
            }
        }
    }
    if (stats != 0) {
        if (stats->first == 0) {
            stats->offset = (short)(out - alloc->base);
            stats->first = out;
        }
        if (builder->empty) {
            stats->emptyCount++;
        }
        stats->count++;
    }
    builder->rows = 0;
    builder->extra = 0;
    builder->count = 0;
    builder->empty = 0;
}
