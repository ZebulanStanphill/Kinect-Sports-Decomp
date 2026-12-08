typedef unsigned char U8;

typedef struct Cfg_82E1F2C8 {
    int pad0;
    int pad4;
    void *config;
} Cfg_82E1F2C8;

typedef struct Out_82E1F2C8 {
    unsigned char compress;
    unsigned char encrypt;
    unsigned char retail;
} Out_82E1F2C8;

typedef struct Log_82E1F2C8 {
    int state;                  /* 0x00 */
    int session;                /* 0x04 */
    unsigned char initialized;  /* 0x08 */
    unsigned char enabled;      /* 0x09 */
    unsigned char pad0a;        /* 0x0a */
    unsigned char autoUpload;   /* 0x0b */
    unsigned char buffered;     /* 0x0c */
    unsigned char unicode;      /* 0x0d */
    unsigned char threadSafe;   /* 0x0e */
    unsigned char writeAsync;   /* 0x0f */
    int pad10[4];               /* 0x10 */
    int cs[7];                  /* 0x20 */
    int f3c;                    /* 0x3c */
    unsigned int bufferSize;    /* 0x40 */
    int pad44;                  /* 0x44 */
    void *writer;               /* 0x48 */
    void *buffer;               /* 0x4c */
    int pad50;                  /* 0x50 */
    Out_82E1F2C8 *out;          /* 0x54 */
} Log_82E1F2C8;

extern char lbl_8214B914[];
extern char lbl_82196582[];

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8265CA60(unsigned int size);
extern void fn_8289DB78(Out_82E1F2C8 *o, const char *s);
extern int fn_82A1E6A0(int a, int b, int c, int d);
extern Cfg_82E1F2C8 *fn_82E1D550(void);
extern const char *fn_82E1DE08(void *cfg, const char *key, const char *def);
extern unsigned int fn_82E1DE88(void *cfg, const char *key, int def);
extern unsigned char fn_82E1DF00(void *cfg, const char *key, int def);
extern void fn_82E1EB30(Log_82E1F2C8 *self, unsigned int cpu);
extern void fn_82E1F010(Log_82E1F2C8 *self);
extern int fn_82E1F690(const char *s);
extern void fn_82E200A0(const char *s);
extern int fn_82E20350(void);
extern Out_82E1F2C8 *fn_82E20660(void *mem);
extern void fn_82E20690(Out_82E1F2C8 *o);
extern void fn_82E206E0(Out_82E1F2C8 *o, int v);
extern void fn_82E20C70(Out_82E1F2C8 *o);
extern void fn_82E20E58(Out_82E1F2C8 *o);
extern void *fn_82E21028(void *mem, int count, unsigned char unicode);
extern void RtlInitializeCriticalSection(void *cs);

static __forceinline unsigned int StrLen_82E1F2C8(const char *s)
{
    const char *p = s;
    while (*p++ != 0)
        ;
    return (unsigned int)(p - s - 1);
}

void fn_82E1F2C8(Log_82E1F2C8 *self)
{
    void *cfg;
    unsigned char c;
    const char *folder;
    void *mem;
    unsigned int size;

    if (self->initialized != 0)
        return;

    cfg = fn_82E1D550()->config;
    c = fn_82E1DF00(cfg, lbl_8214B914, 1);
    self->enabled = c;
    if (c != 0) {
        folder = fn_82E1DE08(cfg, "LogFolder", lbl_82196582);
        if (StrLen_82E1F2C8(folder) != 0) {
            fn_82E200A0(folder);
        }
        self->f3c = fn_82A1E6A0(0, 1, 1, 0);
        mem = fn_8265C9E0(0x1c);
        self->out = mem ? fn_82E20660(mem) : 0;

        c = fn_82E1DF00(cfg, "CompressLog", 0);
        if (self->out != 0)
            self->out->compress = c;
        c = fn_82E1DF00(cfg, "EncryptLog", 0);
        if (self->out != 0)
            self->out->encrypt = c;
        c = fn_82E1DF00(cfg, "Retail", 0);
        if (self->out != 0)
            self->out->retail = c;

        self->unicode = fn_82E1DF00(cfg, "UnicodeLog", 0);
        self->threadSafe = fn_82E1DF00(cfg, "ThreadSafe", 1);
        RtlInitializeCriticalSection(self->cs);

        c = fn_82E1DF00(cfg, "WriteAsync", 0);
        self->writeAsync = c;
        if (c != 0) {
            fn_82E1EB30(self, fn_82E1DE88(cfg, "WriteAsyncCPU", -1));
        }

        mem = fn_8265C9E0(0x14);
        self->writer = mem ? fn_82E21028(mem, 500, self->unicode) : 0;

        fn_8289DB78(self->out, fn_82E1DE08(cfg, "LogFileBase", "Vince"));
        fn_82E206E0(self->out, self->out->retail ? fn_82E1F690("Unknown") : fn_82E20350());
        self->session = fn_82E1F690(fn_82E1DE08(cfg, "Session", "Unknown"));

        c = fn_82E1DF00(cfg, "LogBuffered", 0);
        self->buffered = c;
        if (c != 0) {
            size = fn_82E1DE88(cfg, "BufferSize", 20000);
            self->bufferSize = size;
            if (size < 0x400)
                self->bufferSize = 0x400;
            self->buffer = fn_8265CA60(self->bufferSize);
        } else {
            self->buffer = 0;
        }

        c = fn_82E1DF00(cfg, "AutoUpload", 0);
        self->autoUpload = c;
        if (c != 0)
            fn_82E20690(self->out);
        fn_82E20C70(self->out);
        if (fn_82E1DF00(cfg, "UploadOnInit", 1) != 0)
            fn_82E20E58(self->out);
        self->state = 0;
        fn_82E1F010(self);
    }
    self->initialized = 1;
}
