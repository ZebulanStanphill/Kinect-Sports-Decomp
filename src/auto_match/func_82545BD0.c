typedef struct {
    unsigned width, height;
    int interlaced, wide, hd;
    char rest[0x30 - 20];
} VideoMode;

typedef struct {
    int mode, width, height, unused, hd;
    unsigned bufferSize, alignment;
    int enabled, count, reserved, flags[4], pad;
} Config;

typedef struct {
    char pad[0xb0];
    int initializing, active, unused;
    Config config;
    int frame, swap;
    char pad104[8];
    int pending, ready, queued, limit, reserved, locked;
    void *afterRender;
    unsigned __int64 stamp;
    int submitted, completed;
    void *inserted, *signalled;
    char pad140[8];
    int running;
} Video;

extern char lbl_8326F738[];
extern int lbl_831C1DE0;
extern char *lbl_8320A898;
extern void *fn_82A1E6A0(int, int, int, const char *);
extern void XMemSet(void *, int, unsigned);
extern void XGetVideoMode(VideoMode *);
extern void fn_82546CC0(Config *);
extern void fn_825640F0(Config *);
extern void fn_8259C888(void);
extern void fn_82A1F250(int);
extern void *memset(void *, int, unsigned);
extern void fn_825477C8(void);
extern void *fn_82A1E0C0(int, int, void (*)(void), int, int, int);
extern void fn_82A1E508(void *, int);
extern void fn_82A1E2C0(void *);

/* The video block starts 0x43c8 bytes before the swap-event globals. */
static __forceinline Video *GetVideo(void)
{
    return (Video *)(lbl_8326F738 - 0x43c8);
}

void fn_82545BD0(void)
{
    VideoMode mode;
    int id;

    void *thread;
    GetVideo()->afterRender = fn_82A1E6A0(0, 0, 0, "videoAfterRenderEvent");
    XMemSet(&GetVideo()->config, 0, 0x3c);
    XGetVideoMode(&mode);
    if (mode.height == 1080 && mode.hd)
        id = mode.interlaced ? 3 : 4;
    else
        id = 2;
    GetVideo()->config.mode = id;
    GetVideo()->config.width = mode.width;
    GetVideo()->config.height = mode.height;
    GetVideo()->config.hd = mode.hd;
    if (id == 2 || id == 3 || id == 4 || id == 1) {
        GetVideo()->config.width = 1280;
        GetVideo()->config.height = 720;
    }
    GetVideo()->config.bufferSize = 0x200000;
    GetVideo()->config.alignment = 0x8000;
    GetVideo()->config.count = 2;
    lbl_831C1DE0 = 0;
    GetVideo()->config.flags[0] = 1;
    GetVideo()->config.flags[2] = 1;
    GetVideo()->config.flags[3] = 1;
    GetVideo()->config.enabled = 1;
    GetVideo()->running = 1;
    GetVideo()->config.flags[1] = 1;
    fn_82546CC0(&GetVideo()->config);
    GetVideo()->frame = 0;
    GetVideo()->swap = 0;
    GetVideo()->active = 1;
    *(void **)(lbl_8326F738 + 0x18) = fn_82A1E6A0(0, 1, 0, "GPU swap event");
    *(void (**)(void))(lbl_8320A898 + 0x4174) = fn_8259C888;
    fn_825640F0(&GetVideo()->config);
    GetVideo()->initializing = 1;
    fn_82A1F250(0);
    GetVideo()->initializing = 0;
    memset(lbl_8326F738 - 0x43e8, 0, 0x20);
    GetVideo()->ready = 0;
    GetVideo()->pending = 0;
    GetVideo()->limit = 8;
    GetVideo()->locked = 0;
    GetVideo()->completed = 0;
    GetVideo()->queued = 0;
    GetVideo()->submitted = 0;
    GetVideo()->stamp = 0;
    GetVideo()->inserted = fn_82A1E6A0(0, 1, 0, "Low Latency Lock Inserted");
    GetVideo()->signalled = fn_82A1E6A0(0, 1, 0, "Low Latency Lock Signalled");
    thread = fn_82A1E0C0(0, 1, fn_825477C8, 0, 4, 0);
    fn_82A1E508(thread, 4);
    fn_82A1E2C0(thread);
}
