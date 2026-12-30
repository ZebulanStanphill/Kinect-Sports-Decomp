typedef struct Reader_82C06CB0 {
    int pad0;
    int pad4;
    int (*Read)(struct Reader_82C06CB0 *self); /* 0x08 */
} Reader_82C06CB0;

typedef struct Header_82C06CB0 {
    char pad0[0x14];
    unsigned int duration; /* 0x14 */
} Header_82C06CB0;

typedef struct StreamInfo_82C06CB0 {
    unsigned char id; /* 0x00 */
    char pad01[3];
    int state;              /* 0x04 */
    int hasTime;            /* 0x08 */
    unsigned int time;      /* 0x0c */
    int f10;                /* 0x10 */
    unsigned char linkedId; /* 0x14 */
    char pad15[3];
    int f18;             /* 0x18 */
    unsigned int f1c;    /* 0x1c */
    int pad20;           /* 0x20 */
    unsigned int offset; /* 0x24 */
    char pad28[0x1c];
    void *obj;             /* 0x44 */
    int pad48;             /* 0x48 */
    int eof;               /* 0x4c */
    unsigned int lastTime; /* 0x50 */
} StreamInfo_82C06CB0;

typedef struct Ctx_82C06CB0 {
    Reader_82C06CB0 *reader; /* 0x000 */
    Header_82C06CB0 *header; /* 0x004 */
    char pad08[0x20c];
    int state;          /* 0x214 */
    void *activeStream; /* 0x218 */
    char pad21c[0x10];
    int f22c; /* 0x22c */
    char pad230[8];
    void *streamMap;  /* 0x238 */
    void *decoderMap; /* 0x23c */
    char pad240[0xc];
    int f24c; /* 0x24c */
    char pad250[0x10];
    void *f260; /* 0x260 */
    char pad264[0x14];
    int f278; /* 0x278 */
} Ctx_82C06CB0;

typedef struct DeliverReq_82C06CB0 {
    int mode;
    unsigned int *outSize;
} DeliverReq_82C06CB0;

extern int fn_82C06C18(Ctx_82C06CB0 *ctx, unsigned char id);
extern int fn_82C107F8(void *h, void *obj, unsigned int flags, DeliverReq_82C06CB0 *req);
extern int fn_82C10F40(void *map, unsigned char key, void *out);
extern int fn_82C10F68(void *map, unsigned int *iter, StreamInfo_82C06CB0 **out, unsigned char *key);
extern int fn_82C10FD0(void *map, unsigned int iter, StreamInfo_82C06CB0 **out, unsigned char *key);
extern int fn_82C11038(void *map, unsigned int iter);
extern int fn_82C113F8(void *stream, __int64 *startTime, __int64 *endTime);
extern int fn_82C11AD0(void *stream, unsigned char *outId);
extern void fn_82C11C98(void *stream, unsigned int *outSize);

int fn_82C06CB0(Ctx_82C06CB0 *ctx, unsigned int *outSize, int mode, unsigned char *outStream)
{
    StreamInfo_82C06CB0 *cur = 0;
    void *bestStream = 0;
    StreamInfo_82C06CB0 *other = 0;
    __int64 bestScore = 0x07FFFFFFFFFFFFFFLL;
    __int64 startTime = 0;
    __int64 bestTime = 0;
    __int64 endTime = 0;
    int allValid = 1;
    unsigned int iter = 0;
    unsigned char key = 0;
    void **streamPtr = 0;
    void *bestObj;
    DeliverReq_82C06CB0 req;
    unsigned int duration;
    int readHr;
    int hr;

    *outStream = 0;
    *outSize = 0;

    if (ctx->state == 2 || ctx->state == 4) {
        ctx->state = 5;
    }
    ctx->activeStream = 0;

    duration = ctx->header->duration;
    readHr = ctx->reader->Read(ctx->reader);
    if ((unsigned int)readHr == 0x80500000u) {
        if (ctx->f278 != 0) {
            readHr = 0;
        } else {
            return (int)0x80500000u;
        }
    } else if (readHr < 0) {
        hr = readHr;
        goto cleanup;
    }

    hr = fn_82C10F68(ctx->streamMap, &iter, &cur, &key);
    if ((unsigned int)hr == 0x80500016u) {
        return (int)0x805000a7u;
    }
    if (hr < 0) {
        goto cleanup;
    }

    ctx->f24c = 0;
    do {
        if (hr < 0) {
            goto cleanup;
        }
        if (cur->state != 0) {
            void *stream;
            hr = fn_82C10F40(ctx->decoderMap, cur->id, &streamPtr);
            if (hr < 0) {
                goto cleanup;
            }
            stream = *streamPtr;
            hr = fn_82C113F8(stream, &startTime, &endTime);
            if ((unsigned int)hr == 0x8050000bu) {
                if (readHr == 0x50000b && cur->eof == 0) {
                    fn_82C11C98(stream, outSize);
                    if (*outSize != 0) {
                        ctx->activeStream = stream;
                        fn_82C11AD0(stream, outStream);
                        hr = fn_82C11038(ctx->streamMap, iter);
                        goto cleanup;
                    }
                    cur->eof = 1;
                }
                allValid = 0;
                ctx->f24c = 0;
            } else {
                __int64 curTime;
                unsigned int t;
                if (hr < 0) {
                    goto cleanup;
                }
                if (ctx->state == 5 && endTime - startTime > (__int64)ctx->header->duration) {
                    ctx->state = 6;
                }
                curTime = startTime;
                t = (unsigned int)curTime;
                cur->time = t;
                cur->hasTime = 1;
                if (cur->state == 3 || cur->state == 2) {
                    fn_82C10F40(ctx->streamMap, cur->linkedId, &other);
                }
                if (cur->state == 3) {
                    if (other->f18 == 0) {
                        other->f1c = t;
                        other->f18 = 1;
                    }
                    cur->state = 1;
                    if (other->time >= cur->time) {
                        other->state = 0;
                        other->hasTime = 0;
                        other->f10 = 0;
                        other->linkedId = 0;
                        other->f18 = 0;
                        other->f1c = 0;
                        cur->f10 = 0;
                        cur->linkedId = 0;
                        hr = fn_82C06C18(ctx, other->id);
                        if (hr < 0) {
                            goto cleanup;
                        }
                    }
                    cur->f10 = 0;
                    cur->linkedId = 0;
                } else if (cur->state == 2 && cur->f18 != 0 && cur->time >= cur->f1c) {
                    cur->state = 0;
                    if (other->f10 != 0 && cur->linkedId == other->linkedId) {
                        other->f10 = 0;
                        other->linkedId = 0;
                        other->f18 = 0;
                        other->f1c = 0;
                    }
                    cur->hasTime = 0;
                    cur->f10 = 0;
                    cur->linkedId = 0;
                    cur->f18 = 0;
                    cur->f1c = 0;
                    hr = fn_82C06C18(ctx, cur->id);
                    if (hr < 0) {
                        goto cleanup;
                    }
                    cur = 0;
                }
                if (cur != 0) {
                    if (ctx->f22c == 0) {
                        __int64 score =
                            ((__int64)(unsigned __int64)duration - (__int64)cur->offset) + curTime;
                        if (score <= bestScore && cur->state != 0) {
                            bestScore = score;
                            bestObj = cur->obj;
                            bestStream = stream;
                            bestTime = curTime;
                        }
                    } else if (curTime <= bestScore && cur->state != 0) {
                        bestScore = curTime;
                        bestObj = cur->obj;
                        bestStream = stream;
                        bestTime = curTime;
                    }
                }
            }
        }
        hr = fn_82C10FD0(ctx->streamMap, iter, &cur, &key);
    } while ((unsigned int)hr != 0x80500016u);

    hr = fn_82C11038(ctx->streamMap, iter);
    if (readHr == 0x50000b) {
        if (bestStream == 0) {
            return 0x500004;
        }
    } else if ((unsigned int)readHr == 0x80500000u || allValid) {
        if (bestStream == 0) {
            return (int)0x8050000bu;
        }
    } else if (bestStream == 0) {
        goto check_state;
    }

    req.mode = mode;
    req.outSize = outSize;
    hr = fn_82C11AD0(bestStream, outStream);
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_82C107F8(ctx->f260, bestObj, 0xc0000u, &req);
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_82C10F40(ctx->streamMap, *outStream, &cur);
    cur->lastTime = (unsigned int)bestTime;
    ctx->activeStream = (*req.outSize != 0) ? bestStream : 0;

check_state:
    if (ctx->state == 5) {
        return 0x500003;
    }

cleanup:
    if ((unsigned int)hr == 0x80600005u || (unsigned int)hr == 0x80600008u) {
        if (cur != 0) {
            cur->lastTime = (unsigned int)bestTime;
        }
        ctx->activeStream = (*outSize != 0) ? bestStream : 0;
    }
    return hr;
}
