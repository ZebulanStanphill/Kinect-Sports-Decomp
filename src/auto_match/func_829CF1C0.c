/* Initialize the capture streams, worker thread and texture buffers under the shared lock. */

#define __sync() __emit(0x7C0004AC)
typedef unsigned int UInt;

typedef struct List_829CF1C0 {
    struct List_829CF1C0 *next, *prev;
} List;

typedef struct Queue_829CF1C0 {
    unsigned char enabled;
    UInt count;
    List list;
} Queue;

typedef struct Stream_829CF1C0 {
    char first[0x5c], second[0x114];
    UInt slots[2];
    char pad[12];
} Stream;

typedef struct Buffer_829CF1C0 {
    unsigned short *data;
    char texture[0x34];
} Buffer;

typedef struct State_829CF1C0 {
    UInt flags, cpu;
    int running;
    UInt threadId;
    void *thread, *event;
    UInt pad18;
    void *device;
    int pad20;
    Queue queues[3];
    char pad54[0x6b0 - 0x54];
    Stream streams[2];
    char pad9B8[0xa34 - 0x9b8];
    UInt index[2];
    char padA3C[8];
    Queue pending;
    char padA54[0x20e8 - 0xa54];
    char trace[0x60];
    int tracking;
    char pad214C[0x7c];
    Buffer buffers[3];
    char *settings;
    char pad2274[0x28e0 - 0x2274];
} State;

typedef struct Init_829CF1C0 {
    UInt version;
    void *device;
    const char *path;
    UInt options;
    void *first, *second, *third;
} Init;

typedef struct Options_829CF1C0 {
    void *device;
    UInt unused, flags;
} Options;

extern int fn_82F664B0(char *, UInt, const char *);
extern int fn_82F69A80(char *, UInt, const char *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void *memset(void *, int, UInt);
extern int EtxProducerRegister(const void *, void *, int, int, int, void *);
extern void fn_829C79D8(UInt, int, void *);
extern void fn_829CB550(void);
extern int NtCreateEvent(void **, void *, int, int);
extern int RtlNtStatusToDosError(int);
extern int fn_829CE1A8(int);
extern UInt fn_829CEB10(void);
extern int ExCreateThread(void **, UInt, UInt *, void *, UInt (*)(void), void *, UInt);
extern void KeSetBasePriorityThread(void *, int);
extern void KeSetAffinityThread(void *, UInt, UInt *);
extern int fn_82657F20(void **);
extern int fn_829CB1C8(void);
extern UInt fn_829F5118(Init *);
extern int fn_829D0D88(void);
extern int fn_829D14A0(void);
extern UInt fn_829F5298(Options *);
extern void *fn_8265C940(UInt, UInt);
extern void fn_82A93D00(UInt, UInt, int, int, int, UInt, int, UInt, void *, int, int);
extern void fn_82A93F70(void *, void *);
extern void fn_8263C7D8(void *, int, void *, void *, UInt);
extern void fn_8263C620(void *, int);
extern void fn_829DA568(UInt);
extern int fn_829CD918(void);
extern int fn_829DA3D8(UInt, UInt, const char *);
extern void fn_829C6830(void);
extern void fn_829CCD78(int);
extern void KeResumeThread(void *);
extern void fn_829CB5B0(void);
extern void XamXStudioRequest(int, void *);
extern char lbl_8315C3EC[], lbl_8315C348[];
extern const char lbl_8205710C[];
extern const char *lbl_8315C424;
extern int lbl_83214FFC;
extern UInt lbl_83214FF8;
extern State lbl_83215000;

static __forceinline int resultCode(int error)
{
    if (error <= 0)
        return error;
    return 0x80070000 | (error & 65535);
}

static __forceinline void initQueue(Queue *q)
{
    q->enabled = 1;
    q->count = 0;
    q->list.next = &q->list;
    q->list.prev = &q->list;
}

static __forceinline void initBuffer(Buffer *b, UInt format, int *result)
{
    b->data = fn_8265C940(0x4000, 0xac9c0000);
    if (!b->data) {
        *result = 0xc0000017;
        return;
    }
    fn_82A93D00(8192, 1, 4, format, 0, 1, 0, 0xffffffffu, b->texture, 0, 0);
    fn_82A93F70(b->texture, b->data);
}

int fn_829CF1C0(UInt flags, UInt cpu, const char *identity, const char *exemplar)
{
    int hr = 0, status, load;
    State *state = &lbl_83215000;
    char path[260];
    int rect[4], locked[4];
    UInt i, j;
    if (flags & 0x33ffe704)
        return 0x80070057;
    load = ((flags & 15) & 9) || !(flags & 0x80000000);
    if (!flags)
        return 0x80070057;
    if (cpu == (UInt)-1)
        cpu = 5;
    else if (cpu >= 6)
        return 0x80070057;
    if (load == 1) {
        if (fn_82F664B0(path, sizeof(path), exemplar) || fn_82F69A80(path, sizeof(path), lbl_8315C424))
            return 0x80070057;
    }
    RtlEnterCriticalSection(lbl_8315C3EC);
    if (!lbl_83214FFC) {
        memset(state, 0, sizeof(*state));
        EtxProducerRegister(lbl_8205710C, lbl_8315C348, 3, 0, 64, state->trace);
        state->flags = flags;
        state->cpu = cpu;
        state->running = 0;
        state->index[0] = -1;
        state->index[1] = -1;
        for (i = 0; i < 2; i++) {
            fn_829C79D8(state->flags, i == 1u, state->streams[i].first);
            fn_829C79D8(state->flags, i == 1u, state->streams[i].second);
            for (j = 0; j < 2; j++)
                lbl_83215000.streams[i].slots[j] = -1;
        }
        fn_829CB550();
        initQueue(&state->pending);
        initQueue(&state->queues[0]);
        initQueue(&state->queues[1]);
        initQueue(&state->queues[2]);
        status = NtCreateEvent(&state->event, 0, 0, 0);
        if (status < 0)
            hr = resultCode(RtlNtStatusToDosError(status));
        if (!(flags & 0x80000000) && load)
            state->tracking = 1;
        else
            state->tracking = 0;
        if (hr < 0)
            goto tracking;
        status = fn_829CE1A8(state->tracking || ((flags & 0x7e) & 0x42));
        if (status < 0)
            hr = resultCode(RtlNtStatusToDosError(status));
        if (hr < 0)
            goto tracking;
        status = ExCreateThread(&state->thread, 65536, &state->threadId, 0, fn_829CEB10, state, 0x81);
        if (status >= 0) {
            UInt previous;
            KeSetBasePriorityThread(state->thread, 17);
            KeSetAffinityThread(state->thread, 1u << cpu, &previous);
        } else
            hr = resultCode(RtlNtStatusToDosError(status));
        if (hr < 0)
            goto tracking;
        hr = fn_82657F20(&state->device);
        if (hr < 0)
            goto tracking;
        if (load == 1) {
            int result = fn_829CB1C8();
            Init init = {0};
            UInt error = 0;
            if (result >= 0) {
                init.version = 3;
                init.options = lbl_83214FF8;
                init.device = state->device;
                init.path = path;
                init.first = state->settings + 4;
                init.second = state->settings + 0x3c;
                init.third = state->settings + 0xb4;
                error = fn_829F5118(&init);
            }
            if (result >= 0 && !error) {
                state->running = 1;
                hr = fn_829D0D88();
            } else
                hr = resultCode(error);
            if (hr < 0)
                goto tracking;
            if (!(state->flags & 0x80000000))
                hr = fn_829D14A0();
        }
        if (hr < 0)
            goto tracking;
        {
            Options options = {0};
            UInt error;
            options.device = state->device;
            if (flags & 64)
                options.flags |= 1;
            else if (flags & 128)
                options.flags |= 256;
            error = fn_829F5298(&options);
            if (error)
                hr = resultCode(error);
        }
        if (hr < 0)
            goto tracking;
        initBuffer(&state->buffers[0], 0x1a22aa58, &hr);
        if (hr < 0)
            goto tracking;
        initBuffer(&state->buffers[1], 0x1a22aa58, &hr);
        if (hr < 0)
            goto tracking;
        initBuffer(&state->buffers[2], 0x1a220058, &hr);
        if (hr < 0)
            goto tracking;
        {
            unsigned short k;

            for (k = 0; k < 8192; k++)
                state->buffers[2].data[k] = k;
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 8192;
            rect[3] = 0;
            fn_8263C7D8(state->buffers[2].texture, 0, locked, rect, 4096);
            fn_8263C620(state->buffers[2].texture, 0);
            fn_829DA568(flags);
        }
    tracking:
        if (state->tracking) {
            hr = fn_829CD918();
            if (hr >= 0) {
                UInt mode = 0x13;
                if (flags & 0x1000)
                    mode |= 0x40;
                hr = fn_829DA3D8(mode, cpu, identity);
            }
        }
        fn_829C6830();
        if (hr >= 0) {
            fn_829CCD78(0);
            lbl_83214FFC = 1;
            __sync();
            KeResumeThread(state->thread);
        } else {
            if (state->thread)
                KeResumeThread(state->thread);
            fn_829CB5B0();
        }
        if (hr >= 0) {
            UInt request[2];
            request[0] = flags;
            request[1] = cpu;
            XamXStudioRequest(0x301, request);
        }
    } else
        hr = 0x800704df;
    RtlLeaveCriticalSection(lbl_8315C3EC);
    return hr;
}
