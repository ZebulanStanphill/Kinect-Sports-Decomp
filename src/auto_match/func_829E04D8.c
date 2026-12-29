extern void *memset(void *, int, unsigned int);
typedef unsigned int uint;

typedef struct Upload_829E04D8 {
    unsigned char ready;
    uint headerSize;
    void *header;
    uint dataSize;
    void *data;
    void *queue;
    char lock[0x1c];
} Upload_829E04D8;

typedef struct MountOptions_829E04D8 {
    uint size, type, flags, version;
    void *config;
    uint configSize;
    uint reserved[9];
    uint pages;
    void (*callback)(void);
    uint pad;
} MountOptions_829E04D8;

typedef struct UnmountOptions_829E04D8 {
    uint size, flags;
} UnmountOptions_829E04D8;

extern char *lbl_832179FC;
extern char lbl_8315C498[];
extern void fn_829E03A0(void);
extern void fn_82A29A40(unsigned short *);
extern int fn_82A1BFA8(uint);
extern int XamXlfsMountUploadQueueInstance(void *, MountOptions_829E04D8 *, char *, uint *);
extern int XamXlfsUnmountUploadQueueInstance(void *, char *, UnmountOptions_829E04D8 *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned __int64 XamNuiIdentityGetSessionId(void);
extern int _snprintf(char *, uint, const char *, ...);
extern void *fn_82A29DE8(const char *, uint, uint, void *, uint, uint, void *);
extern int fn_82A1F470(void);
extern int fn_82A29FE0(void *, const void *, uint, uint *, void *);
extern void fn_82A1E658(void *);
extern void fn_82A28E60(void *, uint, void *);

static __forceinline int lastError(void)
{
    int e = fn_82A1F470();
    return e <= 0 ? e : 0x80070000 | (e & 0xffff);
}

int fn_829E04D8(Upload_829E04D8 *u)
{
    int hr;
    uint i;
    if (!u->queue)
        return 0x8007000e;
    if (!u->ready)
        return 0x8000000a;
    if (!u->data || !u->header)
        return 0x8007000e;
    {
        char path[260] = {0};
        char mount[260] = {0};
        uint pages = (u->headerSize + u->dataSize + 0x1003) >> 12;
        uint written = 0;
        uint length = sizeof(mount);
        unsigned short time[8] = {0};
        fn_82A29A40(time);
        hr = 0x80070525;
        for (i = 0; i < 4; ++i) {
            if (fn_82A1BFA8(i) == 2) {
                MountOptions_829E04D8 opt;
                memset(&opt, 0, sizeof(opt));
                opt.size = sizeof(opt);
                opt.type = 3;
                opt.flags = 1;
                opt.version = 24;
                opt.config = lbl_8315C498;
                opt.configSize = 0x26c;
                opt.pages = pages;
                opt.callback = fn_829E03A0;
                hr = XamXlfsMountUploadQueueInstance(u->queue, &opt, mount, &length);
                if (hr >= 0 && !mount[0])
                    hr = 0x80004005;
                break;
            }
        }
        RtlEnterCriticalSection(u->lock);
        if (hr >= 0) {
            void *file;
            _snprintf(path, sizeof(path), "%s\\%4d%02d%02d_%02d%02d%02d_%016I64X", mount, time[0], time[1],
                      time[3], time[4], time[5], time[6], XamNuiIdentityGetSessionId());
            path[259] = 0;
            file = fn_82A29DE8(path, 0x40000000, 0, 0, 2, 0x80, 0);
            if (file == (void *)-1)
                file = 0;
            if (!file) {
                hr = lastError();
                if (hr >= 0)
                    hr = 0x80004005;
            }
            if (hr >= 0 && !fn_82A29FE0(file, &u->headerSize, 4, &written, 0))
                hr = lastError();
            if (hr >= 0 && !fn_82A29FE0(file, u->header, u->headerSize, &written, 0))
                hr = lastError();
            if (hr >= 0 && !fn_82A29FE0(file, u->data, u->dataSize, &written, 0))
                hr = lastError();
            if (hr >= 0)
                fn_82A1E658(file);
        }
        RtlLeaveCriticalSection(u->lock);
        if (mount[0]) {
            UnmountOptions_829E04D8 opt;
            memset(&opt, 0, sizeof(opt));
            opt.size = sizeof(opt);
            if (hr >= 0)
                opt.flags |= 1;
            else
                opt.flags |= 2;
            XamXlfsUnmountUploadQueueInstance(u->queue, mount, &opt);
            mount[0] = 0;
        }
        fn_82A28E60(*(void **)(lbl_832179FC + 0x8f4cc), 0, u->data);
        fn_82A28E60(*(void **)(lbl_832179FC + 0x8f4cc), 0, u->header);
        u->ready = 0;
        u->data = 0;
        u->header = 0;
        u->headerSize = 0;
        u->dataSize = 0;
    }
    return hr;
}
