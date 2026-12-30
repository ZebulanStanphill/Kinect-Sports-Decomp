extern "C" {
extern void *memset(void *dst, int val, unsigned int size);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *ptr);
}

struct Color_82B98F88 {
    float r;
    float g;
    float b;
    float a;

    Color_82B98F88()
    {
    }

    static __forceinline void *operator new[](unsigned int size)
    {
        return fn_8265C9E0(size);
    }
};

struct BlockEntry_82B98F88 {
    unsigned int mask;
    Color_82B98F88 *colors;

    static __forceinline void *operator new[](unsigned int size)
    {
        return fn_8265C9E0(size);
    }
};

struct Codec_82B98F88 {
    void *vtable;
    unsigned int pad04[3];
    int flag10;
    unsigned int pad14[3];
    unsigned char *data;
    unsigned int pad24[6];
    unsigned int dstLeft;
    unsigned int dstTop;
    unsigned int dstRight;
    unsigned int dstBottom;
    unsigned int dstFront;
    unsigned int pad50;
    unsigned int flag54;
    unsigned int pad58;
    unsigned int dither5c;
    unsigned int rowPitch;
    unsigned int slicePitch;
    unsigned int width;
    unsigned int pad6c[7];
    unsigned int blockBytes;
    void (*pfnDecode)(Color_82B98F88 *dst, unsigned char *src);
    void (*pfnEncode)(unsigned char *dst, Color_82B98F88 *src, unsigned int dither);
    unsigned int surfLeft;
    unsigned int surfTop;
    unsigned int surfRight;
    unsigned int surfBottom;
    unsigned int padA4[8];
    unsigned int alignedLeft;
    unsigned int alignedTop;
    unsigned int alignedRight;
    unsigned int padD0;
    unsigned int alignedFront;
    unsigned int padD8;
    unsigned int numBlocksX;
    unsigned int numBlocksY;
    unsigned int numSlices;
    unsigned int padE8[3];
    unsigned int activeBufs;
    BlockEntry_82B98F88 *cache;
    int flagFC;
};

extern "C" {
extern Color_82B98F88 *fn_82924628(Codec_82B98F88 *self, Color_82B98F88 *colors);
extern Color_82B98F88 *fn_82B8FDD0(Codec_82B98F88 *self, Color_82B98F88 *colors);
}

extern "C" void fn_82B98F88(Codec_82B98F88 *self, unsigned int row, unsigned int slice,
                            Color_82B98F88 *colors)
{
    unsigned int y = row + self->dstTop;
    unsigned int z = slice + self->dstFront;
    BlockEntry_82B98F88 *entry;

    if (self->cache == 0) {
        self->cache = new BlockEntry_82B98F88[self->numBlocksY * self->numSlices];
        if (self->cache == 0) {
            return;
        }
        memset(self->cache, 0, self->numBlocksY * self->numSlices * 8);
    }

    entry = &self->cache[(z - self->alignedFront) * self->numBlocksY + ((y - self->alignedTop) >> 2)];
    if (entry->colors == 0) {
        entry->colors = new Color_82B98F88[self->numBlocksX << 4];
        if (entry->colors == 0) {
            return;
        }
        entry->mask = 0;
        self->activeBufs++;
    }

    if (entry->mask == 0) {
        unsigned int blockY = y & ~3u;
        unsigned int blockYEnd = blockY + 4;
        unsigned int i;

        if ((blockY < self->dstTop && self->dstTop > self->surfTop) ||
            (blockYEnd > self->dstBottom && self->dstBottom < self->surfBottom)) {
            unsigned int bx;
            Color_82B98F88 *dst = entry->colors;
            unsigned char *src = self->data + (y >> 2) * self->rowPitch +
                                 (self->alignedLeft >> 2) * self->blockBytes + z * self->slicePitch;
            for (bx = self->alignedLeft; bx < self->alignedRight; bx += 4) {
                self->pfnDecode(dst, src);
                dst += 16;
                src += self->blockBytes;
            }
        } else {
            if (self->alignedLeft < self->dstLeft && self->dstLeft > self->surfLeft) {
                unsigned char *src = self->data + (self->alignedLeft >> 2) * self->blockBytes +
                                     (y >> 2) * self->rowPitch + z * self->slicePitch;
                self->pfnDecode(entry->colors, src);
            }
            if (self->alignedRight > self->dstRight && self->dstRight < self->surfRight) {
                unsigned char *src = self->data + ((self->alignedRight - 4) >> 2) * self->blockBytes +
                                     (y >> 2) * self->rowPitch + z * self->slicePitch;
                self->pfnDecode(entry->colors, src);
            }
        }

        for (i = 0; i < 4; i++) {
            unsigned int curY = blockY + i;
            if (curY < self->dstTop || curY >= self->dstBottom) {
                entry->mask |= 1u << i;
            }
        }
    }

    if (self->flag54 != 0) {
        colors = fn_82924628(self, colors);
    }
    if (self->flag10 != 0) {
        colors = fn_82B8FDD0(self, colors);
    }

    {
        unsigned int x = self->dstLeft - self->alignedLeft;
        unsigned int yOff = (y - self->alignedTop) & 3;
        unsigned int endX = x + self->width;
        for (; x < endX; x++) {
            entry->colors[(((x & ~3u) | yOff) << 2) | (x & 3)] = *colors++;
        }
    }

    entry->mask |= 1u << (y & 3);
    if (entry->mask == 0xf) {
        unsigned int bx;
        Color_82B98F88 *buf = entry->colors;
        unsigned char *dst = self->data + (y >> 2) * self->rowPitch +
                             (self->alignedLeft >> 2) * self->blockBytes + z * self->slicePitch;
        for (bx = self->alignedLeft; bx < self->alignedRight; bx += 4) {
            unsigned int map[4] = {0, 0, 0, 1};
            unsigned int remX = self->surfRight - bx;
            unsigned int remY = self->surfBottom - (y & ~3u);
            if (remX < 4) {
                unsigned int dy;
                for (dy = 0; dy < remY && dy < 4; dy++) {
                    unsigned int dx;
                    for (dx = remX; dx < 4; dx++) {
                        buf[(dy << 2) | dx] = buf[(dy << 2) | map[dx]];
                    }
                }
            }
            if (remY < 4) {
                unsigned int dy;
                for (dy = remY; dy < 4; dy++) {
                    unsigned int dx;
                    unsigned int srcRow = map[dy] << 2;
                    for (dx = 0; dx < 4; dx++) {
                        buf[(dy << 2) | dx] = buf[dx | srcRow];
                    }
                }
            }
            self->pfnEncode(dst, buf, (self->flagFC != 0 || self->dither5c != 0) ? 1 : 0);
            buf += 16;
            dst += self->blockBytes;
        }

        if (entry + 1 < &self->cache[self->numBlocksY * self->numSlices] && entry[1].mask == 0 &&
            entry[1].colors == 0) {
            entry[1].colors = entry->colors;
            entry->colors = 0;
        } else {
            fn_8265CA20(entry->colors);
            self->activeBufs--;
        }
        entry->colors = 0;
    }
}
