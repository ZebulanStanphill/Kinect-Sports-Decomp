extern "C" void *memset(void *, int, unsigned int);

struct FileAttrData_82E4ADA0 {
    unsigned int dwFileAttributes;
    unsigned int ftCreationTimeLo;
    unsigned int ftCreationTimeHi;
    unsigned int ftLastAccessTimeLo;
    unsigned int ftLastAccessTimeHi;
    unsigned int ftLastWriteTimeLo;
    unsigned int ftLastWriteTimeHi;
    unsigned int nFileSizeHigh;
    unsigned int nFileSizeLow;
};

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);

struct ListHead_82E4ADA0 {
    unsigned int count;
    void *next;
    void *prev;

    static __forceinline void *operator new(unsigned int size)
    {
        return fn_82E50BE8(size, 0, 0, 0, 0);
    }

    __forceinline ListHead_82E4ADA0()
    {
        count = 0;
        prev = &next;
        next = &next;
    }
};

struct AttrVtbl_82E4ADA0 {
    void *slots[25];
    long (*SetString)(void *self, const void *key, const unsigned short *value);
    long (*SetBlob)(void *self, const void *key, const void *buf, unsigned int size);
};

struct Stream_82E4ADA0 {
    unsigned int pad_00[2];
    AttrVtbl_82E4ADA0 *attrVtbl;
    unsigned char pad_0c[0x88];
    unsigned short *widePath;
    unsigned int pad_98;
    int fileHandle;
    int field_a0;
    unsigned int caps;
    unsigned int access;
    unsigned int shareMode;
    unsigned int disposition;
    unsigned int flagsAndAttrs;
    ListHead_82E4ADA0 *list;
    unsigned int syncObj;
    unsigned int sectorSize;
};

extern "C" {
extern const unsigned int lbl_8214BFA0;
extern const unsigned int lbl_8214BFB0;

unsigned int fn_82F6EBC8(char *dst, const unsigned short *src, unsigned int maxCount);
void fn_82E4FE40(void *ptr);
long fn_82E32040(void *syncObj);
long fn_82E49A70(Stream_82E4ADA0 *self);
int fn_82A35BD8(const char *path, int infoLevel, FileAttrData_82E4ADA0 *data);
int fn_82A1F470(void);
int fn_82A29DE8(const char *path, unsigned int access, unsigned int shareMode, void *sa,
                unsigned int disposition, unsigned int flags, void *tmpl);
long fn_82E66588(int fileHandle);
unsigned int fn_82F64CE0(const unsigned short *str);
long fn_82A3F758(unsigned short *dst, unsigned int count, const unsigned short *src);
}

static __forceinline long HresultFromWin32(int err)
{
    return (err <= 0) ? (long)err : (long)((err & 0xffff) | 0x80070000);
}

static __forceinline long MapAccessMode(Stream_82E4ADA0 *self, int accessMode)
{
    long hr = 0;
    switch (accessMode) {
    case 1:
        self->access = 0x80000000u;
        break;
    case 2:
        self->access = 0x40000000u;
        break;
    case 3:
        self->access = 0xc0000000u;
        break;
    default:
        hr = 0x80070057;
        break;
    }
    return hr;
}

static __forceinline long MapOpenMode(Stream_82E4ADA0 *self, unsigned int openMode)
{
    long hr = 0;
    switch (openMode) {
    case 0:
        self->disposition = 3;
        break;
    case 1:
        self->disposition = 1;
        break;
    case 2:
        self->disposition = 5;
        break;
    case 3:
        self->disposition = 4;
        break;
    case 4:
        self->disposition = 2;
        break;
    default:
        hr = 0x80070057;
        break;
    }
    return hr;
}

static __forceinline long StringCchCopyW(unsigned short *dst, unsigned int count, const unsigned short *src)
{
    long hr;
    if (count > 0x7fffffffu) {
        hr = 0x80070057;
    } else {
        hr = fn_82A3F758(dst, count, src);
    }
    return hr;
}

extern "C" long fn_82E4ADA0(Stream_82E4ADA0 *self, int accessMode, unsigned int openMode, int flags,
                            int isAsync, const unsigned short *widePath)
{
    long hr = 0;
    unsigned int mbLen;
    char *ansiPath;
    FileAttrData_82E4ADA0 fad;
    unsigned int wlen;
    unsigned int wbytes;

    if (widePath == 0) {
        hr = 0x80004003;
        goto exit;
    }

    mbLen = fn_82F6EBC8(0, widePath, 0);
    if (mbLen == 0xffffffffu || mbLen == 0) {
        goto exit;
    }

    ansiPath = (char *)fn_82E50BE8(mbLen + 1, 0, 0, 0, 0);
    if (ansiPath == 0) {
        hr = 0x8007000e;
        goto exit;
    }

    fn_82F6EBC8(ansiPath, widePath, mbLen + 1);

    self->list = new ListHead_82E4ADA0();
    if (self->list == 0) {
        hr = 0x8007000e;
        goto done;
    }

    hr = fn_82E32040(&self->syncObj);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82E49A70(self);
    if (hr < 0) {
        goto done;
    }

    hr = MapAccessMode(self, accessMode);
    if (hr < 0) {
        goto done;
    }

    self->shareMode = 5;
    if (isAsync != 0) {
        self->access |= 0x10000u;
    }

    hr = MapOpenMode(self, openMode);
    if (hr < 0) {
        goto done;
    }

    self->flagsAndAttrs |= 0x40000000u;
    if (accessMode == 1) {
        self->flagsAndAttrs |= 0x20000000u;
    }
    if (isAsync != 0) {
        self->flagsAndAttrs |= 0x100u;
    }
    if ((flags & 1) != 0 && (self->access & 0x40000000u) != 0) {
        self->flagsAndAttrs |= 0x80000000u;
    }
    if ((flags & 1) != 0 && (self->access & 0x80000000u) != 0) {
        self->flagsAndAttrs |= 0x20000000u;
    }
    if ((flags & 1) == 0) {
        self->flagsAndAttrs |= 0x08000000u;
    }
    if (isAsync != 0) {
        self->flagsAndAttrs |= 0x04000000u;
    }
    self->caps = 0;

    if (!fn_82A35BD8(ansiPath, 0, &fad)) {
        hr = HresultFromWin32(fn_82A1F470());
        if (hr == (long)0x80070002) {
            memset(&fad, 0, sizeof(fad));
        } else if (hr < 0) {
            goto done;
        }
    } else {
        self->attrVtbl->SetBlob(&self->attrVtbl, &lbl_8214BFB0, &fad.ftLastWriteTimeLo, 8);
    }

    hr = self->attrVtbl->SetString(&self->attrVtbl, &lbl_8214BFA0, widePath);
    if (hr < 0) {
        goto done;
    }

    if ((fad.dwFileAttributes & 0x10) != 0) {
        self->caps |= 0x80u;
    } else {
        self->fileHandle = fn_82A29DE8(ansiPath, self->access, self->shareMode, 0, self->disposition,
                                       self->flagsAndAttrs, 0);
        if (self->fileHandle == -1) {
            hr = HresultFromWin32(fn_82A1F470());
            if (hr < 0) {
                goto done;
            }
        }
        self->caps &= ~0x20u;
        hr = fn_82E66588(self->fileHandle);
        if (hr < 0) {
            goto done;
        }
    }

    wlen = fn_82F64CE0(widePath) + 1;
    wbytes = (wlen <= 0x7fffffffu) ? (wlen << 1) : 0xffffffffu;
    self->widePath = (unsigned short *)fn_82E50BE8(wbytes, 0, 0, 0, 0);
    if (self->widePath == 0) {
        hr = 0x8007000e;
    } else {
        hr = StringCchCopyW(self->widePath, wlen, widePath);
    }
    if (hr < 0) {
        goto done;
    }

    self->field_a0 = isAsync;
    self->sectorSize = 0x200;
    if ((self->access & 0x80000000u) != 0) {
        self->caps |= 1u;
    }
    if ((self->access & 0x40000000u) != 0) {
        self->caps |= 2u;
    }
    self->caps |= 4u;

done:
    fn_82E4FE40(ansiPath);
exit:
    return hr;
}
