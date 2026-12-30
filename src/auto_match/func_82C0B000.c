void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Info_82C0B000 {
    unsigned int field0;  /* 0x00 */
    unsigned int hasPts;  /* 0x04 */
    unsigned __int64 pts; /* 0x08 */
} Info_82C0B000;

typedef struct Parser_82C0B000 {
    char pad000[0x18];
    unsigned int maxPacketSize; /* 0x018 */
    char pad01c[0x8];
    unsigned int preroll; /* 0x024 */
    char pad028[0x20];
    unsigned int blockAlign; /* 0x048 */
    char pad04c[0x13c];
    unsigned int state; /* 0x188 */
    char pad18c[0x4];
    unsigned __int64 offset;           /* 0x190 */
    unsigned __int64 payloadRemaining; /* 0x198 */
    int isFirstChunk;                  /* 0x1a0 */
    unsigned int chunkRemaining;       /* 0x1a4 */
    char pad1a8[0x58];
    unsigned int sendTime; /* 0x200 */
    char pad204[0x2];
    unsigned short payloadLen;   /* 0x206 */
    unsigned short subConsumed;  /* 0x208 */
    unsigned short payloadTotal; /* 0x20a */
    unsigned char subState;      /* 0x20c */
    unsigned char isCompressed;  /* 0x20d */
    unsigned char subPayloadLen; /* 0x20e */
    char pad20f[0x1];
    unsigned short subPayloadRemaining; /* 0x210 */
    char pad212[0x2];
    unsigned int subDuration; /* 0x214 */
    unsigned short subIndex;  /* 0x218 */
    char pad21a[0xa];
    int field224;    /* 0x224 */
    int isEncrypted; /* 0x228 */
    char pad22c[0x24];
    void *decryptCtx; /* 0x250 */
    char pad254[0x4];
    char decryptState[0xc]; /* 0x258 */
    unsigned char *buf;     /* 0x264 */
} Parser_82C0B000;

extern unsigned int fn_82C038C8(Parser_82C0B000 *p, unsigned __int64 offset, unsigned int size,
                                unsigned char **outPtr);
extern int fn_82C09CA0(Parser_82C0B000 *p);
extern int fn_82C1D908(void *ctx, unsigned char *buf, unsigned int size, void *state);

int fn_82C0B000(Parser_82C0B000 *p, unsigned char **outPtr, unsigned int *outLen, Info_82C0B000 *info)
{
    unsigned char *bytePtr = 0;
    unsigned int toRead = 0x80;

    info->hasPts = 0;
    if (p == 0 || outPtr == 0 || outLen == 0) {
        if (outPtr != 0) {
            *outPtr = 0;
        }
        if (outLen != 0) {
            *outLen = 0;
        }
        return 0x80070057;
    }

    *outPtr = 0;
    *outLen = 0;

    while (p->isCompressed != 1) {
        if (p->chunkRemaining == 0) {
            if (p->payloadRemaining == 0) {
                unsigned int savedState = p->state;
                int r;

                p->state = 7;
                r = fn_82C09CA0(p);
                if (r == 0x12) {
                    goto ret_eof;
                }
                p->state = savedState;
                if (p->isCompressed == 1) {
                    continue;
                }
                if (r == 6) {
                    *outLen = 0;
                    return 0x80040005;
                }
                if (r != 0) {
                    goto ret_3;
                }
            }
            if (p->chunkRemaining == 0) {
                if (p->payloadRemaining == 0) {
                    goto ret_3;
                }
                p->isFirstChunk = 1;
                p->payloadRemaining -= p->blockAlign;
                p->chunkRemaining = p->blockAlign;
            }
        }

        if (toRead > p->chunkRemaining) {
            toRead = p->chunkRemaining;
        }
        *outLen = fn_82C038C8(p, p->offset, toRead, outPtr);
        if (*outLen != toRead) {
            goto ret_pending;
        }
        if (p->isEncrypted != 0) {
            if (p->payloadLen > p->maxPacketSize) {
                return 0x80004005;
            }
            if ((unsigned __int64)(unsigned int)(p->payloadLen - p->chunkRemaining) - p->payloadRemaining +
                    *outLen >
                p->maxPacketSize) {
                return 0x80004005;
            }
            memcpy((p->payloadLen - (unsigned int)p->payloadRemaining - p->chunkRemaining) + p->buf, *outPtr,
                   *outLen);
        } else {
            if (*outLen > 0x100) {
                goto ret_clear_ptr_3;
            }
            memcpy(p->buf, *outPtr, *outLen);
            *outPtr = p->buf;
        }

        p->offset += *outLen;
        p->chunkRemaining -= *outLen;
        if (p->field224 != 0) {
            goto ret_3;
        }
        if (p->isEncrypted != 0) {
            if (p->chunkRemaining == 0 && p->payloadRemaining <= 0) {
                if (fn_82C1D908(p->decryptCtx, p->buf, p->payloadLen, p->decryptState) < 0) {
                    goto ret_clear_both_3;
                }
                *outPtr = p->buf;
                *outLen = p->payloadLen;
            } else {
                *outPtr = 0;
                *outLen = 0;
            }
        }
        if (p->isFirstChunk != 0) {
            p->isFirstChunk = 0;
            if (p->payloadRemaining == (unsigned int)(p->payloadLen - p->blockAlign)) {
                info->hasPts = 1;
                info->pts = (unsigned __int64)(unsigned int)(p->sendTime - p->preroll) * 10000;
            }
            if (p->isEncrypted == 0) {
                goto ret_3;
            }
        }
        if (p->isEncrypted == 0) {
            goto ret_0;
        }
        if (*outPtr != 0) {
            goto ret_3;
        }
    }

    for (;;) {
        switch (p->subState) {
        case 1:
            if (fn_82C038C8(p, p->offset, 1, &bytePtr) != 1 || bytePtr == 0) {
                goto ret_pending;
            }
            p->subIndex = 0;
            p->isFirstChunk = 1;
            p->chunkRemaining = p->blockAlign;
            p->offset += 1;
            p->subPayloadRemaining = *bytePtr;
            p->subPayloadLen = *bytePtr;
            if (p->subPayloadRemaining != 0) {
                p->subPayloadRemaining -= (unsigned short)p->blockAlign;
            }
            if (p->payloadTotal > p->subPayloadLen) {
                p->subState = 2;
                p->subConsumed = p->subPayloadLen + 1;
            } else {
                if (p->payloadTotal == p->subPayloadLen) {
                    p->subConsumed = p->subPayloadLen;
                }
                p->subState = 2;
            }
            break;
        case 2:
            if (p->chunkRemaining == 0 && p->subPayloadRemaining == 0) {
                p->subState = 3;
                break;
            }
            if (p->chunkRemaining == 0) {
                if (p->subPayloadRemaining == 0) {
                ret_3:
                    return 3;
                }
                p->isFirstChunk = 1;
                p->subPayloadRemaining -= (unsigned short)p->blockAlign;
                p->chunkRemaining = p->blockAlign;
            }
            if (toRead > p->chunkRemaining) {
                toRead = p->chunkRemaining;
            }
            *outLen = fn_82C038C8(p, p->offset, toRead, outPtr);
            if (*outLen != toRead) {
            ret_pending:
                return 0x80040005;
            }
            if (p->isEncrypted != 0) {
            ret_clear_both_3:
                *outPtr = 0;
                *outLen = 0;
                return 3;
            }
            if (*outLen > 0x100 || *outPtr == 0) {
                goto ret_clear_ptr_3;
            }
            memcpy(p->buf, *outPtr, *outLen);
            *outPtr = p->buf;
            p->offset += *outLen;
            p->chunkRemaining -= *outLen;
            if (p->field224 != 0) {
                goto ret_3;
            }
            if (p->isFirstChunk != 0) {
                if (p->subPayloadRemaining == (unsigned int)p->subPayloadLen - p->blockAlign) {
                    info->hasPts = 1;
                    info->pts = (unsigned __int64)(unsigned int)(p->subDuration * p->subIndex - p->preroll +
                                                                 p->sendTime) *
                                10000;
                    p->subIndex++;
                }
                p->isFirstChunk = 0;
                return 3;
            }
        ret_0:
            return 0;
        case 3:
            if (p->payloadTotal > p->subConsumed) {
                if (fn_82C038C8(p, p->offset, 1, &bytePtr) != 1 || bytePtr == 0) {
                    goto ret_pending;
                }
                p->isFirstChunk = 1;
                p->offset += 1;
                p->chunkRemaining = p->blockAlign;
                p->subPayloadRemaining = *bytePtr;
                p->subPayloadLen = *bytePtr;
                if (p->subPayloadRemaining != 0) {
                    p->subPayloadRemaining -= (unsigned short)p->blockAlign;
                }
                p->subState = 2;
                p->subConsumed = (unsigned short)(p->subPayloadLen + p->subConsumed + 1);
            } else {
                p->subState = 4;
            }
            break;
        case 4: {
            unsigned int savedState = p->state;
            int r;

            p->subState = 0;
            p->payloadRemaining = 0;
            p->isCompressed = 0;
            p->state = 7;
            r = fn_82C09CA0(p);
            if (r == 0x12) {
                goto ret_eof;
            }
            p->state = savedState;
            if (r != 0) {
                goto ret_3;
            }
            break;
        }
        default:
            return 3;
        }
    }

ret_clear_ptr_3:
    *outPtr = 0;
    return 3;

ret_eof:
    *outLen = 0;
    return 0;
}
