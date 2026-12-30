typedef struct BitStream_82A75DF8 {
    char pad0[0x1c];
    unsigned char *ptr;
    unsigned int bytesLeft;
    unsigned int cache;
    unsigned int bitsInCache;
    unsigned int extra;
    unsigned int extraBits;
    char pad34[0x20];
    unsigned char (*readByte)(unsigned char);
} BitStream_82A75DF8;

extern int fn_82A6CF00(BitStream_82A75DF8 *bs, int mode, unsigned int need);
extern unsigned char fn_82BA02A8(unsigned char b);

int fn_82A75DF8(unsigned short *table, BitStream_82A75DF8 *bs, unsigned int *outLen, unsigned int *outSym,
                unsigned int *outRem)
{
    unsigned int bitsInCache = bs->bitsInCache;
    unsigned int cache = bs->cache;
    unsigned int bytesLeft = bs->bytesLeft;
    unsigned char *ptr = bs->ptr;
    unsigned int extraBits = bs->extraBits;
    unsigned int extra = bs->extra;
    unsigned int need = 23;
    int status = 0;
    unsigned int bits;
    unsigned int cur;
    unsigned short *node;
    unsigned int entry;
    unsigned int len;
    unsigned int sym;

    if (bitsInCache < 23) {
        if (extraBits != 0) {
            unsigned int take = 32 - bitsInCache;
            if (take >= extraBits) {
                take = extraBits;
            }
            extraBits -= take;
            cache = (cache << take) | (extra >> extraBits);
            extra &= (1U << extraBits) - 1U;
            bitsInCache += take;
        }

        if (bs->readByte == fn_82BA02A8) {
            while (bitsInCache <= 24 && bytesLeft != 0) {
                cache = (cache << 8) | *ptr++;
                bitsInCache += 8;
                bytesLeft--;
            }
        } else {
            while (bitsInCache <= 24 && bytesLeft != 0) {
                cache = (cache << 8) | bs->readByte(*ptr++);
                bitsInCache += 8;
                bytesLeft--;
            }
        }

        if (bitsInCache < 23) {
            bs->cache = cache;
            bs->bitsInCache = bitsInCache;
            bs->bytesLeft = bytesLeft;
            bs->ptr = ptr;
            bs->extraBits = extraBits;
            bs->extra = extra;
            status = fn_82A6CF00(bs, 1, 23);
            if (status < 0) {
                goto done;
            }
            bitsInCache = bs->bitsInCache;
            cache = bs->cache;
            bytesLeft = bs->bytesLeft;
            ptr = bs->ptr;
            extraBits = bs->extraBits;
            extra = bs->extra;
            if (bitsInCache < 23) {
                need = bitsInCache;
            }
        }
    }

    bs->cache = cache;
    bs->bitsInCache = bitsInCache;
    bs->bytesLeft = bytesLeft;
    bs->ptr = ptr;
    bs->extraBits = extraBits;
    bs->extra = extra;

    bits = (cache >> (int)(short)(bitsInCache - need)) << (32 - need);
    node = table + (bits >> 30);
    entry = *node;
    if ((entry & 0x8000) == 0) {
        cur = bits << 2;
        node += entry + (cur >> 30);
        entry = *node;
        if ((entry & 0x8000) == 0) {
            cur <<= 2;
            node += entry + (cur >> 30);
            entry = *node;
            if ((entry & 0x8000) == 0) {
                cur <<= 2;
                node += entry + (cur >> 30);
                entry = *node;
                if ((entry & 0x8000) == 0) {
                    cur <<= 2;
                    node += entry + (cur >> 30);
                    entry = *node;
                    if ((entry & 0x8000) == 0) {
                        cur <<= 2;
                        node += entry + (cur >> 30);
                        entry = *node;
                        if ((entry & 0x8000) == 0) {
                            cur <<= 2;
                            node += entry + (cur >> 30);
                            entry = *node;
                            if ((entry & 0x8000) == 0) {
                                cur <<= 2;
                                node += entry + (cur >> 30);
                                entry = *node;
                                if ((entry & 0x8000) == 0) {
                                    cur <<= 2;
                                    node += entry + (cur >> 31);
                                    entry = *node;
                                    if ((entry & 0x8000) == 0) {
                                        cur <<= 1;
                                        node += entry + (cur >> 31);
                                        entry = *node;
                                        if ((entry & 0x8000) == 0) {
                                            cur <<= 1;
                                            node += entry + (cur >> 31);
                                            entry = *node;
                                            if ((entry & 0x8000) == 0) {
                                                cur <<= 1;
                                                node += entry + (cur >> 31);
                                                entry = *node;
                                                if ((entry & 0x8000) == 0) {
                                                    cur <<= 1;
                                                    node += entry + (cur >> 31);
                                                    entry = *node;
                                                    if ((entry & 0x8000) == 0) {
                                                        cur <<= 1;
                                                        node += entry + (cur >> 31);
                                                        entry = *node;
                                                        if ((entry & 0x8000) == 0) {
                                                            node += entry;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    len = (entry >> 10) & 0x1f;
    sym = entry & 0x3ff;
    *outLen = len;
    *outSym = sym;
    if (sym >= 0x3fc) {
        *outSym = node[(sym & 3) + 1];
    }
    if (outRem != 0) {
        *outRem = bits << len;
    }
done:
    return status;
}
