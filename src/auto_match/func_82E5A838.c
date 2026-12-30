void *memset(void *dst, int val, unsigned int size);

typedef struct ComObj_82E5A838 ComObj_82E5A838;

typedef struct ComVtbl_82E5A838 {
    void *pad0;
    unsigned int (*AddRef)(ComObj_82E5A838 *self);
    unsigned int (*Release)(ComObj_82E5A838 *self);
    void *padC[3];
    int (*Method18)(ComObj_82E5A838 *self, ComObj_82E5A838 *arg, unsigned int *out);
    int (*Method1C)(ComObj_82E5A838 *self, const void *iid, ComObj_82E5A838 **out);
} ComVtbl_82E5A838;

struct ComObj_82E5A838 {
    ComVtbl_82E5A838 *vt;
};

typedef struct ReaderBuf_82E5A838 {
    int pad0[2];
    ComObj_82E5A838 *stream; /* 0x8 */
    unsigned int offset;     /* 0xc */
} ReaderBuf_82E5A838;

typedef struct Reader_82E5A838 {
    unsigned int active;   /* 0x0 (0x28) */
    ReaderBuf_82E5A838 *b; /* 0x4 (0x2c) */
    char pad8[0x10];
    unsigned int remaining; /* 0x18 (0x40) */
} Reader_82E5A838;

typedef struct Self_82E5A838 Self_82E5A838;

typedef struct SelfVtbl_82E5A838 {
    void *pad0[11];
    unsigned __int64 (*GetSize)(Self_82E5A838 *self); /* 0x2c */
} SelfVtbl_82E5A838;

struct Self_82E5A838 {
    SelfVtbl_82E5A838 *vt;
    int pad4[2];
    ComObj_82E5A838 *factory;   /* 0xc */
    char guid10[16];            /* 0x10 */
    unsigned __int64 totalSize; /* 0x20 */
    Reader_82E5A838 reader;     /* 0x28 .. 0x44 */
    int pad44;
    unsigned __int64 q48; /* 0x48 */
    unsigned __int64 q50; /* 0x50 */
    unsigned int d58;     /* 0x58 */
    unsigned int d5c;     /* 0x5c */
    unsigned int d60;     /* 0x60 */
    unsigned int d64;     /* 0x64 */
    unsigned int d68;     /* 0x68 */
    unsigned int d6c;     /* 0x6c */
    unsigned int d70;     /* 0x70 */
    unsigned int d74;     /* 0x74 */
    unsigned short w78;   /* 0x78 */
    unsigned short w7a;   /* 0x7a */
    int pad7c;
    unsigned __int64 q80;    /* 0x80 */
    ComObj_82E5A838 *parser; /* 0x88 */
    char list8c[0x6c];       /* 0x8c */
    char listF8[0x10];       /* 0xf8 */
};

typedef struct ItemA_82E5A838 {
    unsigned short *str;  /* 0x0 */
    unsigned short type;  /* 0x4 */
    unsigned short bytes; /* 0x6 */
} ItemA_82E5A838;

typedef struct ItemB_82E5A838 {
    char guid[16];      /* 0x0 */
    unsigned short w10; /* 0x10 */
    unsigned short pad12;
    unsigned int size; /* 0x14 */
    void *data;        /* 0x18 */
} ItemB_82E5A838;

extern const char lbl_82154B18[];
extern void fn_82E4FE40(void *ptr);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E57620(void *dst, Reader_82E5A838 *r);
extern int fn_82E576A8(unsigned __int64 *dst, Reader_82E5A838 *r);
extern int fn_82E57738(unsigned short *dst, Reader_82E5A838 *r);
extern int fn_82E577A0(unsigned short *dst, Reader_82E5A838 *r, unsigned int count);
extern int fn_82E57820(void *dst, Reader_82E5A838 *r, unsigned int size);
extern int fn_82E59158(ComObj_82E5A838 *src, unsigned int offset, ComObj_82E5A838 **out);
extern int fn_82E59EC8(unsigned int *dst, Reader_82E5A838 *r);
extern int fn_82E5A508(void *list, ItemB_82E5A838 *item, void *arg);
extern int fn_82E5A570(void *list, ItemA_82E5A838 *item, void *arg);
extern int fn_82EE5E28(Reader_82E5A838 *r, unsigned int len);

int fn_82E5A838(Self_82E5A838 *self, unsigned int *outRead)
{
    int hr;
    unsigned int initialRem;
    unsigned int nA;
    unsigned int nB;
    unsigned int minSize;
    Reader_82E5A838 *reader;

    if (self->factory == 0) {
        return (int)0xc00d36b6;
    }
    if (outRead == 0) {
        return (int)0x80070057;
    }

    *outRead = 0;
    initialRem = self->reader.remaining;
    if (initialRem < 0x58) {
        *outRead = 0x58;
        hr = (int)0xc00d36b1;
        goto cleanup;
    }

    reader = &self->reader;
    fn_82E57620(self->guid10, reader);
    fn_82E576A8(&self->totalSize, reader);
    hr = fn_82E576A8(&self->q48, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E576A8(&self->q50, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d58, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d5c, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d60, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d64, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d68, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d6c, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d70, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59EC8(&self->d74, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E57738(&self->w78, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E57738(&self->w7a, reader);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E576A8(&self->q80, reader);
    if (hr < 0)
        goto cleanup;

    {
        unsigned short countB;
        unsigned short countA = 0;
        hr = fn_82E57738(&countA, reader);
        if (hr < 0)
            goto cleanup;
        countB = 0;
        hr = fn_82E57738(&countB, reader);
        if (hr < 0)
            goto cleanup;
        nA = countA;
        nB = countB;
    }
    minSize = nA * 4 + nB * 0x16;
    if (initialRem < minSize + 0x58) {
        *outRead = minSize + 0x58;
        hr = (int)0xc00d36b1;
        goto cleanup;
    }

    {
        ItemA_82E5A838 *itemA = 0;
        unsigned short i;
        for (i = 0; i < nA; i++) {
            unsigned short strBytes;
            unsigned short len;
            unsigned short wchars;
            if (self->reader.remaining < 4) {
                *outRead = (initialRem - self->reader.remaining) + 4;
                hr = (int)0xc00d36b1;
                break;
            }
            itemA = (ItemA_82E5A838 *)fn_82E50BE8(sizeof(ItemA_82E5A838), 0, 0, 0, 0);
            if (itemA == 0) {
                hr = (int)0x8007000e;
                goto cleanup;
            }
            hr = fn_82E57738(&itemA->type, reader);
            if (hr < 0)
                break;
            strBytes = 0;
            hr = fn_82E57738(&strBytes, reader);
            if (hr < 0)
                break;
            len = strBytes;
            if ((len & 1) != 0) {
                hr = (int)0xc00d3a9a;
                break;
            }
            itemA->bytes = len;
            if (self->reader.remaining < len) {
                *outRead = (len - self->reader.remaining) + initialRem;
                hr = (int)0xc00d36b1;
                break;
            }
            wchars = len >> 1;
            itemA->str = (unsigned short *)fn_82E50BE8((unsigned int)wchars * 2, 0, 0, 0, 0);
            if (itemA->str == 0) {
                hr = (int)0x8007000e;
                break;
            }
            hr = fn_82E577A0(itemA->str, reader, wchars);
            if (hr < 0)
                break;
            if (wchars != 0) {
                itemA->str[wchars - 1] = 0;
            }
            if (fn_82E5A570(self->listF8, itemA, 0) == 0) {
                hr = (int)0x8007000e;
                break;
            }
        }
        if (hr < 0) {
            if (itemA != 0) {
                fn_82E4FE40(itemA);
            }
            goto check_cleanup;
        }
    }

    {
        ItemB_82E5A838 *itemB = 0;
        unsigned short i;
        for (i = 0; i < nB; i++) {
            unsigned int dataSize;
            itemB = (ItemB_82E5A838 *)fn_82E50BE8(sizeof(ItemB_82E5A838), 0, 0, 0, 0);
            if (itemB == 0) {
                hr = (int)0x8007000e;
                goto cleanup;
            }
            memset(itemB, 0, sizeof(ItemB_82E5A838));
            if (self->reader.remaining < 0x16) {
                *outRead = (initialRem - self->reader.remaining) + 0x16;
                hr = (int)0xc00d36b1;
                break;
            }
            hr = fn_82E57620(itemB->guid, reader);
            if (hr < 0)
                break;
            hr = fn_82E57738(&itemB->w10, reader);
            if (hr < 0)
                break;
            dataSize = 0;
            hr = fn_82E59EC8(&dataSize, reader);
            if (hr < 0)
                break;
            {
                unsigned int sz = dataSize;
                itemB->size = sz;
                if (self->reader.remaining < sz) {
                    *outRead = (sz - self->reader.remaining) + initialRem;
                    hr = (int)0xc00d36b1;
                    break;
                }
                itemB->data = fn_82E50BE8(sz, 0, 0, 0, 0);
            }
            if (itemB->data == 0) {
                hr = (int)0x8007000e;
                break;
            }
            hr = fn_82E57820(itemB->data, reader, itemB->size);
            if (hr < 0)
                break;
            if (fn_82E5A508(self->list8c, itemB, 0) == 0) {
                hr = (int)0x8007000e;
                break;
            }
            itemB = 0;
        }
        if (hr < 0) {
            if (itemB != 0) {
                if (itemB->data != 0) {
                    fn_82E4FE40(itemB->data);
                }
                itemB->data = 0;
                fn_82E4FE40(itemB);
            }
            goto check_cleanup;
        }
    }

    if ((unsigned __int64)(initialRem - self->reader.remaining) < self->totalSize) {
        ComObj_82E5A838 *parser = 0;
        ComObj_82E5A838 *sub;
        hr = self->factory->vt->Method1C(self->factory, lbl_82154B18, &parser);
        if (hr < 0)
            goto cleanup;
        self->parser = parser;
        sub = 0;
        while ((unsigned __int64)(initialRem - self->reader.remaining) < self->totalSize) {
            ComObj_82E5A838 *stream = reader->active != 0 ? reader->b->stream : 0;
            unsigned int off = reader->active != 0 ? reader->b->offset : 0;
            unsigned int subLen;
            if (off != 0) {
                hr = fn_82E59158(stream, off, &sub);
                if (hr < 0)
                    goto cleanup;
            } else {
                sub = stream;
                stream->vt->AddRef(stream);
            }
            subLen = 0;
            hr = self->parser->vt->Method18(self->parser, sub, &subLen);
            if (hr < 0)
                goto cleanup;
            hr = fn_82EE5E28(reader, subLen);
            if (hr < 0)
                goto cleanup;
            if (sub != 0) {
                sub->vt->Release(sub);
                sub = 0;
            }
        }
    }

check_cleanup:
    if (hr < 0) {
    cleanup:
        if (self->parser != 0) {
            self->parser->vt->Release(self->parser);
            self->parser = 0;
        }
    }

    if (hr != (int)0xc00d36b1) {
        *outRead = initialRem - self->reader.remaining;
        if (hr >= 0) {
            if (self->vt->GetSize(self) != *outRead) {
                hr = (int)0xc00d3a9a;
            }
        }
    }
    return hr;
}
