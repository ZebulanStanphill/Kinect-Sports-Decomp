#define __sync() __emit(0x7C0004AC)

typedef struct Info_829D6A90 {
    int unk00; /* 0x00 */
    int a;     /* 0x04 */
    int b;     /* 0x08 */
    int unk0c; /* 0x0c */
    int c;     /* 0x10 */
    int d;     /* 0x14 */
    char pad18[0x30];
} Info_829D6A90;

typedef struct Source_829D6A90 {
    char pad0[0x30];
    char state[0x34]; /* 0x30 */
    int id;           /* 0x64 */
} Source_829D6A90;

typedef struct Globals_829D6A90 {
    char pad0[0x2170];
    Source_829D6A90 *source; /* 0x2170 */
} Globals_829D6A90;

typedef struct NuiContext_829D6A90 {
    char pad0[0x8f048];
    int trackingMode; /* 0x8F048 */
    char pad8f04c[0x4b0];
    int resetPending; /* 0x8F4FC */
} NuiContext_829D6A90;

typedef struct Pair_829D6A90 {
    int first;
    int second;
} Pair_829D6A90;

extern NuiContext_829D6A90 *lbl_832179FC;
extern Globals_829D6A90 lbl_83215000;
extern char lbl_8315C428[];
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern unsigned long DbgPrint(const char *fmt, ...);
extern int fn_829D5BF8(int kind, unsigned int a, unsigned int b, unsigned int flags);
extern int fn_829D5E60(unsigned int a);
extern void fn_829D6960(void);
extern int fn_829D4C60(unsigned int a, int b);
extern int fn_829DA960(unsigned int a, Pair_829D6A90 *out);
extern void fn_82A94798(void *state, int flags, Info_829D6A90 *info);

int fn_829D6A90(unsigned int message, unsigned int *params)
{
    int hr;

    switch (message) {
    case 0x2c002:
        hr = 0;
        break;
    case 0x2c00f:
        fn_829D6960();
        hr = 0;
        break;
    case 0x2c006: {
        unsigned int flags = params[2];

        if ((flags & 1) == 0) {
            flags |= 1;
        }
        hr = fn_829D5BF8(2, params[0], params[1], flags | 0x80000000);
        break;
    }
    case 0x2c007:
        hr = fn_829D5BF8(1, params[0], 0, 0x80000000);
        break;
    case 0x2c008:
        hr = fn_829D5BF8(6, params[0], 0, 0x80000000);
        break;
    case 0x2c011:
        hr = 0x8000ffff;
        if (params[0] >= 0x18) {
            void *lock = lbl_8315C428;
            Source_829D6A90 *source;

            RtlEnterCriticalSection(lock);
            source = lbl_83215000.source;
            if (source != 0) {
                Info_829D6A90 info;

                fn_82A94798(source->state, 0, &info);
                hr = 0;
                params[1] = info.a;
                params[2] = info.b;
                params[3] = info.c;
                params[4] = info.d;
                params[5] = source->id;
            }
            RtlLeaveCriticalSection(lock);
        }
        params[0] = 0x18;
        break;
    case 0x2c012:
        hr = 0x8000ffff;
        if (params[0] >= 8) {
            hr = fn_829D4C60(params[1], 1);
        }
        params[0] = 8;
        break;
    case 0x2c013:
        hr = 0x8000ffff;
        if (params[0] >= 0x10) {
            Pair_829D6A90 pair;

            hr = fn_829DA960(params[1], &pair);
            if (hr >= 0) {
                params[2] = pair.first;
                params[3] = pair.second;
            }
        }
        params[0] = 0x10;
        break;
    case 0x2c00b:
        lbl_832179FC->resetPending = 1;
        __sync();
        hr = 0;
        break;
    case 0x2c00e:
        hr = fn_829D5E60(params[0]);
        break;
    case 0x2c00a:
        params[0] = lbl_832179FC->trackingMode;
        hr = 0;
        break;
    default:
        DbgPrint("Unknown Xam Message 0x%x\n", message);
        hr = 0x8000ffff;
        break;
    }
    return hr;
}
