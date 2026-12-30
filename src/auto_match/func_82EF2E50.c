typedef long HRESULT;

typedef struct Guid_82EF2E50 {
    unsigned char bytes[0x10];
} Guid_82EF2E50;

typedef struct CodecEntry_82EF2E50 {
    unsigned short type;    /* 0x00 (0x60) */
    unsigned short nameLen; /* 0x02 (0x62) */
    unsigned short *name;   /* 0x04 (0x64) */
    unsigned short *desc;   /* 0x08 (0x68) */
    unsigned short descLen; /* 0x0c (0x6c) */
    unsigned short pad0e;
    unsigned char *info;    /* 0x10 (0x70) */
    unsigned short infoLen; /* 0x14 (0x74) */
    unsigned short pad16;
} CodecEntry_82EF2E50;

typedef struct Parser_82EF2E50 Parser_82EF2E50;

typedef struct ParserVtbl_82EF2E50 {
    void *slots[11];
    unsigned __int64 (*GetSize)(Parser_82EF2E50 *self);
} ParserVtbl_82EF2E50;

struct Parser_82EF2E50 {
    ParserVtbl_82EF2E50 *vtbl;
    int pad04[2];
    unsigned int ready;         /* 0x0c */
    Guid_82EF2E50 hdr10;        /* 0x10 */
    unsigned char hdr20[8];     /* 0x20 */
    unsigned char stream[0x18]; /* 0x28 */
    unsigned int avail;         /* 0x40 */
    int pad44;
    Guid_82EF2E50 guid48;        /* 0x48 */
    unsigned char list58[0x210]; /* 0x58 */
};

extern void *memset(void *, int, unsigned int);
extern int memcmp(const void *, const void *, unsigned int);
extern const Guid_82EF2E50 lbl_820F8EF8;
extern HRESULT fn_82E57620(void *dst, void *stream);
extern void fn_82E576A8(void *dst, void *stream);
extern HRESULT fn_82E57738(unsigned short *dst, void *stream);
extern HRESULT fn_82E577A0(unsigned short *dst, void *stream, unsigned int count);
extern HRESULT fn_82E57820(unsigned char *dst, void *stream, unsigned int count);
extern HRESULT fn_82E59EC8(unsigned int *dst, void *stream);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern int fn_82EF2C40(void *list, CodecEntry_82EF2E50 value, unsigned int *outIndex);

static __forceinline void *allocWstr_82EF2E50(unsigned int n)
{
    return fn_82E50BE8(n <= 0x7FFFFFFF ? n * 2 : 0xFFFFFFFF, 0, 0, 0, 0);
}

HRESULT fn_82EF2E50(Parser_82EF2E50 *self, unsigned int *pcb)
{
    HRESULT hr;
    unsigned int avail;
    unsigned int count;
    unsigned int i;
    CodecEntry_82EF2E50 entry;

    entry.name = 0;
    entry.desc = 0;
    count = 0;
    entry.info = 0;

    if (self->ready == 0) {
        hr = 0xC00D36B6;
        goto ret;
    }
    if (pcb == 0) {
        hr = 0x80070057;
        goto ret;
    }
    *pcb = 0;
    avail = self->avail;
    if (avail < 0x2c) {
        *pcb = 0x2c;
        hr = 0xC00D36B1;
        goto ret;
    }

    fn_82E57620(&self->hdr10, self->stream);
    fn_82E576A8(self->hdr20, self->stream);
    hr = fn_82E57620(&self->guid48, self->stream);
    if (hr < 0) {
        goto ret;
    }
    if (memcmp(&self->guid48, &lbl_820F8EF8, sizeof(Guid_82EF2E50)) != 0) {
        hr = 0xC00D3A9A;
        goto ret;
    }
    hr = fn_82E59EC8(&count, self->stream);
    if (hr < 0) {
        goto ret;
    }

    for (i = 0; i < count; i++) {

        if (self->avail < 2) {
            *pcb = avail - self->avail + 2;
            hr = 0xC00D36B1;
            break;
        }
        hr = fn_82E57738(&entry.type, self->stream);
        if (hr < 0) {
            break;
        }
        if (self->avail < 2) {
            *pcb = avail - self->avail + 2;
            hr = 0xC00D36B1;
            break;
        }
        hr = fn_82E57738(&entry.nameLen, self->stream);
        if (hr < 0) {
            break;
        }
        if ((unsigned int)entry.nameLen * 2 > self->avail) {
            *pcb = (unsigned int)entry.nameLen * 2 - self->avail + avail;
            hr = 0xC00D36B1;
            break;
        }
        entry.name = (unsigned short *)allocWstr_82EF2E50(entry.nameLen + 1);
        if (entry.name == 0) {
            hr = 0x8007000E;
            break;
        }
        memset(entry.name, 0, (unsigned int)entry.nameLen * 2 + 2);
        hr = fn_82E577A0(entry.name, self->stream, entry.nameLen);
        if (hr < 0) {
            break;
        }

        if (self->avail < 2) {
            *pcb = avail - self->avail + 2;
            hr = 0xC00D36B1;
            break;
        }
        hr = fn_82E57738(&entry.descLen, self->stream);
        if (hr < 0) {
            break;
        }
        if ((unsigned int)entry.descLen * 2 > self->avail) {
            *pcb = (unsigned int)entry.descLen * 2 - self->avail + avail;
            hr = 0xC00D36B1;
            break;
        }
        entry.desc = (unsigned short *)allocWstr_82EF2E50(entry.descLen + 1);
        if (entry.desc == 0) {
            hr = 0x8007000E;
            break;
        }
        memset(entry.desc, 0, (unsigned int)entry.descLen * 2 + 2);
        hr = fn_82E577A0(entry.desc, self->stream, entry.descLen);
        if (hr < 0) {
            break;
        }

        if (self->avail < 2) {
            *pcb = avail - self->avail + 2;
            hr = 0xC00D36B1;
            break;
        }
        hr = fn_82E57738(&entry.infoLen, self->stream);
        if (hr < 0) {
            break;
        }
        if (entry.infoLen > self->avail) {
            *pcb = entry.infoLen - self->avail + avail;
            hr = 0xC00D36B1;
            break;
        }
        entry.info = (unsigned char *)fn_82E50BE8(entry.infoLen + 1, 0, 0, 0, 0);
        if (entry.info == 0) {
            hr = 0x8007000E;
            break;
        }
        hr = fn_82E57820(entry.info, self->stream, entry.infoLen);
        if (hr < 0) {
            break;
        }

        if (!fn_82EF2C40(self->list58, entry, 0)) {
            hr = 0x8007000E;
            break;
        }
        entry.name = 0;
        entry.desc = 0;
        entry.info = 0;
    }

    *pcb = avail - self->avail;
    if (self->vtbl->GetSize(self) != (unsigned __int64)*pcb) {
        hr = 0xC00D3A9A;
    }
    if (entry.name != 0) {
        fn_82E4FE40(entry.name);
    }
    if (entry.desc != 0) {
        fn_82E4FE40(entry.desc);
    }
    if (entry.info != 0) {
        fn_82E4FE40(entry.info);
    }
ret:
    return hr;
}
