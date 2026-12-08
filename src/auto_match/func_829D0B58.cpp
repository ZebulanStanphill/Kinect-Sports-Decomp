struct Entry {
    char pad[0x6c];
    int kind;
    char rest[8];
};

struct S {
    char pad[0x18];
    unsigned int size;
    Entry *data;
    unsigned __int64 get();
};

struct Stream_829D0B58 : S {
    char pad20[0x18];
    unsigned int closing;
};

struct Globals_829D0B58 {
    int flags;
    char pad04[4];
    int pending;
    char pad0c[0x28];
    char event[0x20];
    void *device;
    char pad58[0x20d0];
    Stream_829D0B58 *streams[6];
    char pad2140[0x194];
    unsigned int auxiliary[5];
    char pad22e8[0x3c];
    unsigned int active[2];
    unsigned int lock;
    char pad2330[4];
    unsigned int flushing;
};

extern "C" {
extern Globals_829D0B58 lbl_83215000;
extern char lbl_8315C428[];
int KeGetCurrentProcessType(void);
void RtlEnterCriticalSection(void *section);
void RtlLeaveCriticalSection(void *section);
unsigned int KfAcquireSpinLock(unsigned int *lock);
void KfReleaseSpinLock(unsigned int *lock, unsigned int oldLevel);
int KeSetEvent(void *event, int increment, int wait);
void ObDereferenceObject(void *object);
void fn_82645740(void *device);
int fn_829CB7D8(int lock);
void fn_829D0440(Stream_829D0B58 *stream, int flags);
void fn_82A1F2B8(const char *message);
void __emit(unsigned int opcode);
}

extern "C" void fn_829D0B58(Stream_829D0B58 *stream, unsigned int reason)
{
    Globals_829D0B58 *globals = &lbl_83215000;
    void *criticalSection = lbl_8315C428;
    int index = 0;
    Stream_829D0B58 **entry;
    int busy;
    int keepStream = 0;

    if (KeGetCurrentProcessType() != 1 || reason != 1) {
        return;
    }
    RtlEnterCriticalSection(criticalSection);
    entry = globals->streams;
    do {
        if (*entry == stream) {
            break;
        }
        ++entry;
        ++index;
    } while ((int)entry < (int)(globals->streams + 6));
    RtlLeaveCriticalSection(criticalSection);
    if (index == 6) {
        fn_82A1F2B8(
            "NuiApi: No open stream matches the provided handle, or called CloseHandle after NuiShutdown");
        return;
    }

    RtlEnterCriticalSection(criticalSection);
    stream->closing = 1;
    busy = (int)stream->get();
    if (fn_829CB7D8(1) != 0 || busy != 0) {
        RtlLeaveCriticalSection(criticalSection);
        fn_82645740(globals->device);
        for (;;) {
            RtlEnterCriticalSection(criticalSection);
            busy = (int)stream->get();
            unsigned int level = KfAcquireSpinLock(&globals->lock);
            int active = globals->active[0] != 0 || globals->active[1] != 0;
            KfReleaseSpinLock(&globals->lock, level);
            if (!active && !busy) {
                break;
            }
            RtlLeaveCriticalSection(criticalSection);
            KeSetEvent(globals->event, 1, 0);
        }
    }
    switch (index) {
    case 0:
        globals->auxiliary[1] = 0;
        break;
    case 1:
        globals->auxiliary[4] = 0;
        break;
    case 2:
        globals->auxiliary[0] = 0;
        break;
    case 3:
        globals->auxiliary[3] = 0;
        break;
    case 4:
        globals->auxiliary[2] = 0;
        break;
    }
    if (index == 0) {
        if (globals->pending != 0) {
            keepStream = 1;
            goto closeStream;
        }
    } else if (index == 4) {
        if ((globals->flags & (int)0x80000000) == 0) {
            keepStream = 1;
            goto closeStream;
        }
    }
    globals->streams[index] = 0;
closeStream:
    fn_829D0440(stream, 0);
    RtlLeaveCriticalSection(criticalSection);
    if (keepStream) {
        stream->closing = 0;
    } else {
        ObDereferenceObject(stream);
    }
    globals->flushing = 0;
    __emit(0x7c0004ac);
}
