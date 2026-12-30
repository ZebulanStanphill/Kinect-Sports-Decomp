typedef struct Decoder_82C7CA40 {
    char pad0[0x55bc];
    int f55bc;          /* 0x55bc */
    int f55c0;          /* 0x55c0 */
    int pad55c4;        /* 0x55c4 */
    unsigned int f55c8; /* 0x55c8 */
    unsigned int f55cc; /* 0x55cc */
    char pad55d0[0x18];
    int f55e8;              /* 0x55e8 */
    int rawMode;            /* 0x55ec */
    unsigned int startCode; /* 0x55f0 */
    int savedCount;         /* 0x55f4 */
    int pad55f8[2];         /* 0x55f8 */
    unsigned char saved[4]; /* 0x5600 */
    unsigned char *outBuf;  /* 0x5604 */
    unsigned char *workBuf; /* 0x5608 */
    unsigned int bufSize;   /* 0x560c */
    char pad5610[0xc];
    int pendingSlice;   /* 0x561c */
    int f5620;          /* 0x5620 */
    unsigned int f5624; /* 0x5624 */
} Decoder_82C7CA40;

extern int fn_82C47D90(Decoder_82C7CA40 *self, int flag, unsigned int *val, unsigned int len, int mode);
extern int fn_82C7BE90(Decoder_82C7CA40 *self, int type, const void *data, unsigned int len, int more);
extern int fn_82C7BFB8(Decoder_82C7CA40 *self, unsigned int keep, int extra);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void SaveTrailingBytes(Decoder_82C7CA40 *self, unsigned char *end, unsigned int len)
{
    if (len > 2 && end[-1] == 1 && end[-2] == 0 && end[-3] == 0) {
        self->savedCount = 3;
        self->saved[0] = 0;
        self->saved[1] = 0;
        self->saved[2] = 1;
    } else if (len > 1 && end[-1] == 0 && end[-2] == 0) {
        self->savedCount = 2;
        self->saved[0] = 0;
        self->saved[1] = 0;
    } else if (len > 0 && end[-1] == 0) {
        self->savedCount = 1;
        self->saved[0] = 0;
    } else {
        self->savedCount = 0;
    }
}

static __forceinline unsigned char *FindNextStartCode(unsigned char *inBuf, unsigned int inSize,
                                                      unsigned int offset)
{
    unsigned char *p = inBuf + offset;
    unsigned int idx;
    unsigned short prev;
    unsigned short cur;

    if (inSize < offset + 4) {
        return 0;
    }
    idx = offset;
    if (((unsigned int)inBuf & 1) != 0) {
        if (inBuf[4] == 0 && inBuf[5] == 0 && inBuf[6] == 1) {
            return inBuf;
        }
        p++;
        idx++;
    }
    idx += 2;
    prev = *(unsigned short *)p;
    p += 2;
    while (idx < inSize - 1) {
        cur = *(unsigned short *)p;
        if ((prev & cur) == 0) {
            if (prev == 0 && (cur & 0xff00) == 0x100) {
                return p - 2;
            }
            if ((prev & 0xff) == 0 && cur == 1 && inSize > idx + 2) {
                return p - 1;
            }
        }
        prev = cur;
        idx += 2;
        p += 2;
    }
    return 0;
}

int fn_82C7CA40(Decoder_82C7CA40 *self, unsigned char *inBuf, unsigned int inSize, unsigned char **outPtr,
                unsigned int *outSize, int more)
{
    unsigned int outLen = 0;
    unsigned char *workBuf = self->workBuf;
    unsigned char *outBuf = self->outBuf;
    int isLast = 0;
    int trimmed = 0;
    unsigned int offset;
    unsigned char startCode;
    unsigned int val;

    if (inBuf == 0 || outPtr == 0 || outSize == 0) {
        return -9;
    }
    if (inSize + self->savedCount > self->bufSize) {
        if (fn_82C7BFB8(self, 0, (int)(inSize + self->savedCount)) != 0) {
            return -9;
        }
        workBuf = self->workBuf;
        outBuf = self->outBuf;
    }
    if (self->rawMode != 0) {
        *outSize = inSize;
        *outPtr = inBuf;
        return 0;
    }
    if (self->savedCount > 0) {
        int i;
        for (i = 0; i < self->savedCount; i++) {
            workBuf[i] = self->saved[i];
        }
        memcpy(workBuf + self->savedCount, inBuf, inSize);
        inSize += self->savedCount;
        {
            int *pSavedCount = &self->savedCount;
            *pSavedCount = 0;
        }
        inBuf = workBuf;
    }

    offset = 0;
    startCode = (unsigned char)self->startCode;
    do {
        unsigned char *payload;
        unsigned char *next;
        if (isLast) {
            break;
        }

        if (offset != 0) {
            startCode = inBuf[3];
        }
        payload = inBuf + offset;
        next = FindNextStartCode(inBuf, inSize, offset);
        if (next == 0) {
            next = inBuf + inSize;
            isLast = 1;
            self->startCode = startCode;
        }
        if (more != 0 && isLast == 1) {
            unsigned int segLen = (unsigned int)(next - payload);
            SaveTrailingBytes(self, next, segLen);
            trimmed = 1;
            next = payload + (segLen - self->savedCount);
        }
        if (startCode == 0x0d || startCode == 0x0c || startCode == 0x0b) {
            unsigned int len = (unsigned int)(next - payload);
            while (len != 0 && payload[len - 1] == 0) {
                len--;
            }
            if (offset == 4 || self->pendingSlice == 1) {
                if (startCode == 0x0c) {
                    self->f55cc = len;
                    self->f5624 = outLen;
                    self->f5620 = 1;
                    self->f55c0 = self->f55bc;
                }
                if (startCode == 0x0d) {
                    self->f55c8 = len;
                    self->f55e8++;
                }
                if (startCode == 0x0b) {
                    if (offset == 0) {
                        if (self->pendingSlice == 1) {
                            if (len > 1) {
                                int ret;
                                val = (payload[1] >> 7) + ((unsigned int)payload[0] << 1);
                                ret = fn_82C47D90(self, 1, &val, len, self->f5620);
                                if (ret != 0) {
                                    if (ret != 1) {
                                        if (ret == -1) {
                                            return 1;
                                        }
                                        return ret;
                                    }
                                    {
                                        outBuf[outLen] = (unsigned char)(val >> 1);
                                        outLen++;
                                        outBuf[outLen] = payload[1] & 0x7f;
                                        outLen++;
                                        len -= 2;
                                        payload += 2;
                                    }
                                }
                                self->pendingSlice = 0;
                            } else if (more == 1 && len == 1) {
                                int k;
                                if (self->savedCount > 2) {
                                    return 1;
                                }
                                for (k = self->savedCount; k > 0; k--) {
                                    self->saved[k] = self->saved[k - 1];
                                }
                                self->saved[0] = payload[0];
                                self->savedCount++;
                                self->pendingSlice = 1;
                                len = 0;
                            }
                        }
                    } else {
                        if (len > 1) {
                            int ret;
                            val = (payload[1] >> 7) + ((unsigned int)payload[0] << 1);
                            ret = fn_82C47D90(self, 1, &val, len, self->f5620);
                            if (ret != 0) {
                                if (ret != 1) {
                                    if (ret == -1) {
                                        return 1;
                                    }
                                    return ret;
                                }
                                {
                                    outBuf[outLen] = (unsigned char)(val >> 1);
                                    outLen++;
                                    outBuf[outLen] = payload[1] & 0x7f;
                                    outLen++;
                                    len -= 2;
                                    payload += 2;
                                }
                            }
                            self->pendingSlice = 0;
                        } else if (more == 1) {
                            self->pendingSlice = 1;
                            if (len == 1) {
                                int k;
                                if (self->savedCount > 2) {
                                    return 1;
                                }
                                for (k = self->savedCount; k > 0; k--) {
                                    self->saved[k] = self->saved[k - 1];
                                }
                                self->saved[0] = payload[0];
                                self->savedCount++;
                                len = 0;
                            }
                        }
                    }
                }
            }
            memcpy(outBuf + outLen, payload, len);
            outLen += len;
        } else {
            unsigned int segLen = (unsigned int)(next - payload);
            switch (startCode) {
            case 0x0a:
                offset = 4;
                break;
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
            case 0x2e:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
                offset = 4;
                break;
            case 0x1b:
                fn_82C7BE90(self, 8, payload, segLen, (more == 1 && isLast == 1) ? 1 : 0);
                break;
            case 0x1c:
                fn_82C7BE90(self, 7, payload, segLen, (more == 1 && isLast == 1) ? 1 : 0);
                break;
            case 0x1d:
                fn_82C7BE90(self, 6, payload, segLen, (more == 1 && isLast == 1) ? 1 : 0);
                break;
            case 0x1e:
                fn_82C7BE90(self, 5, payload, segLen, (more == 1 && isLast == 1) ? 1 : 0);
                break;
            case 0x1f:
                fn_82C7BE90(self, 4, payload, segLen, (more == 1 && isLast == 1) ? 1 : 0);
                break;
            }
        }
        offset = 4;
        inSize -= (unsigned int)(next - inBuf);
        inBuf = next;
    } while (inSize >= 4);

    if (more != 0 && !trimmed) {
        unsigned char *tmp;
        tmp = outBuf + outLen;
        SaveTrailingBytes(self, tmp, outLen);
        outLen -= self->savedCount;
    }
    *outPtr = outBuf;
    *outSize = outLen;
    return 0;
}
