static __forceinline unsigned int SwapOrder32(unsigned int v)
{
    return (v >> 24) | ((v >> 8) & 0xff00) | ((v << 8) & 0xff0000) | (v << 24);
}

struct File_826E50D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Tell(); /* 0x10 */
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int Read(void *buf, int size); /* 0x28 */
};

struct Zlib_826E50D0 {
    virtual void v0();
    virtual File_826E50D0 *CreateZlibFile(File_826E50D0 *in); /* 0x04 */
};

struct Log_826E50D0 {
    char pad0[0xc];
    char err[4]; /* 0x0c */
};

struct ParseControl_826E50D0 {
    char pad0[0xc];
    unsigned int flags; /* 0x0c */
};

struct ExporterInfo_826E50D0 {
    int hasInfo; /* 0x00 */
    char pad4[0xc - 0x4];
    unsigned short version; /* 0x0c */
};

struct HeaderData_826E50D0 {
    char pad0[0x15];
    unsigned char bitPos; /* 0x15 */
    char pad16[0x2c - 0x16];
    int pos;       /* 0x2c */
    int dataSize;  /* 0x30 */
    int filePos34; /* 0x34 */
    int pad38;
    unsigned char *buf; /* 0x3c */
    char pad40[0x244 - 0x40];
    unsigned int fileStart;     /* 0x244 */
    unsigned int fileEnd;       /* 0x248 */
    unsigned int fileLength;    /* 0x24c */
    unsigned int version;       /* 0x250 */
    char frameRect[0x10];       /* 0x254 */
    float frameRate;            /* 0x264 */
    unsigned int frameCount;    /* 0x268 */
    unsigned int flags;         /* 0x26c */
    ExporterInfo_826E50D0 info; /* 0x270 */
};

extern "C" {
void fn_8267C4C8(File_826E50D0 *file);
void fn_8267C4F0(File_826E50D0 *file);
void fn_82683F88(void *logErr, const char *fmt, ...);
void fn_826E3ED8(Log_826E50D0 *log, int msgType, const char *fmt, ...);
void fn_826E4EA8(ExporterInfo_826E50D0 *info, HeaderData_826E50D0 *stream, int tag);
void fn_826E76C8(HeaderData_826E50D0 *stream, File_826E50D0 *file, Log_826E50D0 *log,
                 ParseControl_826E50D0 *pc);
int fn_826E7800(HeaderData_826E50D0 *stream, int bytes);
void fn_826E7BA8(HeaderData_826E50D0 *stream);
int fn_826E89C0(HeaderData_826E50D0 *stream);
void fn_826E8FF0(HeaderData_826E50D0 *stream, void *rect);
}

static __forceinline ExporterInfo_826E50D0 *GetExporterInfo(HeaderData_826E50D0 *s)
{
    if (s->info.hasInfo)
        return &s->info;
    return 0;
}

static __forceinline unsigned short ReadU16(HeaderData_826E50D0 *s)
{
    s->bitPos = 0;
    if (s->dataSize - s->pos < 2)
        fn_826E7800(s, 2);
    int pos = s->pos;
    unsigned char *p = pos + s->buf;
    unsigned short v = (unsigned short)(p[0] | (p[1] << 8));
    s->pos = pos + 2;
    return v;
}

extern "C" unsigned char fn_826E50D0(HeaderData_826E50D0 *self, File_826E50D0 *inFile, Log_826E50D0 *log,
                                     Zlib_826E50D0 *zlib, ParseControl_826E50D0 *pc, unsigned char verbose)
{
    HeaderData_826E50D0 *s = self;
    unsigned int header;
    unsigned int len;
    unsigned int sig;
    unsigned char compressed;

    self->fileStart = (unsigned int)inFile->Tell();
    {
        unsigned int rawHeader = 0;
        inFile->Read(&rawHeader, 4);
        header = SwapOrder32(rawHeader);
    }
    {
        unsigned int rawLen = 0;
        inFile->Read(&rawLen, 4);
        self->flags = 0;
        compressed = ((header & 0xff) == 'C');
        sig = header & 0xffffff;
        self->version = header >> 24;
        len = SwapOrder32(rawLen);
        self->fileLength = len;
        self->fileEnd = self->fileLength + self->fileStart;
    }

    if (sig != 0x535746 && sig != 0x535743 && sig != 0x584647 && sig != 0x584643) {
        if (log != 0) {
            fn_82683F88(log->err, "Error: GFxLoader read failed - file does not start with a SWF header\n");
        }
        return 0;
    }

    if ((header & 0xff0000) == 0x580000) {
        self->flags = 0x10;
    }
    if (compressed) {
        self->flags |= 1;
    }

    if (log == 0 || pc == 0 || (pc->flags & 1) == 0) {
        verbose = 0;
    }
    if (verbose) {
        fn_826E3ED8(log, 0x30, "SWF File version = %d, File length = %d\n", self->version, self->fileLength);
    }

    struct FilePtr {
        File_826E50D0 *p;

        __forceinline FilePtr(File_826E50D0 *f)
        {
            fn_8267C4C8(f);
            p = f;
        }

        __forceinline ~FilePtr()
        {
            if (p != 0)
                fn_8267C4F0(p);
        }

        __forceinline FilePtr &operator=(File_826E50D0 *f)
        {
            if (p != 0)
                fn_8267C4F0(p);
            p = f;
            return *this;
        }
    };

    FilePtr file(inFile);
    if (compressed) {
        if (zlib == 0) {
            if (log != 0) {
                fn_82683F88(log->err, "Error: GFxLoader - unable to read compressed SWF data; GFxZlibState "
                                      "is not set.\n");
            }
            return 0;
        }
        if (verbose) {
            fn_826E3ED8(log, 0x30, "SWF file is compressed.\n");
        }
        file = zlib->CreateZlibFile(inFile);
        self->fileEnd = self->fileLength - 8;
    }

    fn_826E76C8(self, file.p, log, pc);
    fn_826E8FF0(self, self->frameRect);
    self->frameRate = (float)ReadU16(s) * 0.00390625f;
    self->frameCount = ReadU16(s);

    if ((self->flags & 0x10) != 0 &&
        (unsigned int)((self->filePos34 - self->dataSize) + self->pos) < self->fileEnd) {
        if (fn_826E89C0(self) == 1000) {
            fn_826E4EA8(&self->info, self, 1000);
            if ((GetExporterInfo(self)->version & ~0xff) < 0x300 ||
                (GetExporterInfo(self)->version & ~0xff) > 0x400) {
                if (log != 0) {
                    fn_82683F88(log->err, "Error: GFxLoader read failed - incompatible GFX file, version "
                                          "3-4.x expected\n");
                }
                return 0;
            }
            fn_826E7BA8(self);
        } else {
            if (log != 0) {
                fn_82683F88(log->err, "Error: GFxLoader read failed - no ExporterInfo tag in GFX file "
                                      "header\n");
            }
            return 0;
        }
    }

    return 1;
}
