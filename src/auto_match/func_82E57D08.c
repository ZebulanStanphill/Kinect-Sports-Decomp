typedef struct Guid_82E57D08 {
    unsigned int data[4];
} Guid_82E57D08;

typedef struct Reader_82E57D08 {
    int pad[6];
    unsigned int remaining; /* 0x18 */
    int pad1c;
} Reader_82E57D08;

typedef struct LanguageList_82E57D08 LanguageList_82E57D08;
typedef struct LanguageListVtbl_82E57D08 {
    void *slots[11];
    unsigned __int64 (*GetSize)(LanguageList_82E57D08 *self);
} LanguageListVtbl_82E57D08;

struct LanguageList_82E57D08 {
    LanguageListVtbl_82E57D08 *vt;
    int pad4[2];
    void *source;                /* 0x0c */
    Guid_82E57D08 objectId;      /* 0x10 */
    unsigned __int64 objectSize; /* 0x20 */
    Reader_82E57D08 reader;      /* 0x28 */
    char languages[4];           /* 0x48 */
};

extern int fn_82E57620(Guid_82E57D08 *out, Reader_82E57D08 *r);
extern int fn_82E576A8(unsigned __int64 *out, Reader_82E57D08 *r);
extern int fn_82E57738(unsigned short *out, Reader_82E57D08 *r);
extern int fn_82EE5F60(Reader_82E57D08 *r, void *out, unsigned int size);
extern int fn_82EE5E28(Reader_82E57D08 *r, unsigned int size);
extern unsigned short *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E577A0(unsigned short *out, Reader_82E57D08 *r, unsigned int count);
extern int fn_82E57AA0(void *list, unsigned short *item, int flags);
extern void fn_82E4FE40(void *p);

static __forceinline int ReadBytes_82E57D08(Reader_82E57D08 *r, void *out, unsigned int size)
{
    int hr = fn_82EE5F60(r, out, size);
    if (hr < 0)
        return hr;
    return fn_82EE5E28(r, size);
}

int fn_82E57D08(LanguageList_82E57D08 *self, unsigned int *consumed)
{
    int hr;
    unsigned int avail;
    Reader_82E57D08 *r;
    unsigned short count;
    unsigned int total;
    unsigned short i;
    unsigned char length;
    unsigned short chars;
    unsigned short *name;

    name = 0;
    if (self->source == 0) {
        hr = 0xc00d36b6;
        goto Exit;
    }
    if (consumed == 0) {
        hr = 0x80070057;
        goto Exit;
    }
    *consumed = 0;
    avail = self->reader.remaining;
    if (avail < 0x1a) {
        *consumed = 0x1a;
        hr = 0xc00d36b1;
        goto Exit;
    }
    count = 0;
    r = &self->reader;
    fn_82E57620(&self->objectId, r);
    fn_82E576A8(&self->objectSize, r);
    hr = fn_82E57738(&count, r);
    if (hr < 0)
        goto Exit;
    total = count;
    if (avail < total * 3 + 0x1a) {
        *consumed = total * 3 + 0x1a;
        hr = 0xc00d36b1;
        goto Exit;
    }
    for (i = 0; i < total; i++) {
        if (self->reader.remaining < 3) {
            *consumed = avail - self->reader.remaining - 3;
            hr = 0xc00d36b1;
            goto Exit;
        }
        length = 0;
        hr = ReadBytes_82E57D08(r, &length, 1);
        if (hr < 0)
            goto Exit;
        if ((length & 1) != 0) {
            hr = 0xc00d3a9a;
            goto Exit;
        }
        if (self->reader.remaining < length) {
            *consumed = length - self->reader.remaining + avail;
            hr = 0xc00d36b1;
            goto Exit;
        }
        chars = length >> 1;
        name = fn_82E50BE8(chars * 2, 0, 0, 0, 0);
        if (name == 0) {
            hr = 0x8007000e;
            goto Exit;
        }
        hr = fn_82E577A0(name, r, chars);
        if (hr < 0)
            goto Cleanup;
        if (chars != 0) {
            name[chars - 1] = 0;
        }
        if (fn_82E57AA0(self->languages, name, 0) == 0) {
            hr = 0x8007000e;
            break;
        }
        name = 0;
    }
    if (hr >= 0) {
        *consumed = avail - self->reader.remaining;
        if (self->vt->GetSize(self) != *consumed) {
            hr = 0xc00d3a9a;
        }
    }
Cleanup:
    if (name != 0) {
        fn_82E4FE40(name);
    }
Exit:
    return hr;
}
