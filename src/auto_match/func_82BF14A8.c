typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned __int64 u64;

typedef struct Profile_82BF14A8 {
    char pad[0x18];
    uint id;
    char pad1[8];
    uint rank;
} Profile_82BF14A8;

typedef struct Context_82BF14A8 {
    char pad[0x34];
    Profile_82BF14A8 *profile;
} Context_82BF14A8;

typedef struct Session_82BF14A8 {
    char pad[0x4c];
    int writer;
} Session_82BF14A8;

typedef struct Stats_82BF14A8 {
    char pad[0x18];
    uint total;
    ushort samples;
    ushort pad1;
    float sum;
    ushort count;
    ushort pad2;
    float otherSum;
    ushort otherCount;
    char pad3[6];
    uint events;
    char pad4[8];
    u64 first, last;
    char pad5[8];
    ushort active;
} Stats_82BF14A8;

extern void *fn_82BE1A10(void);
extern Session_82BF14A8 *fn_82BE1FF0(void *);
extern void fn_82BE5240(Context_82BF14A8 *, int, const char *);
extern int fn_82BF4F80(int, int, uint, uint, uint, u64, u64, ushort, float, ushort);
extern int fn_82BF5120(int, int, uint, uint, uint, u64, u64, float, ushort);
extern int fn_82BF52A0(int, int, uint, uint, uint, u64, u64, ushort, ushort);
extern const char lbl_82196582[];
#define RANK (ctx->profile ? ctx->profile->rank : 0)
#define COMMON                                                                                               \
    session->writer, alternate ? 2 : 1, id, ctx->profile ? ctx->profile->id : 0, stats->events,              \
        stats->first, stats->last

void fn_82BF14A8(Context_82BF14A8 *ctx, uint id, int alternate, Stats_82BF14A8 *stats)
{
    Session_82BF14A8 *session = fn_82BE1FF0(fn_82BE1A10());
    if (stats && session && session->writer) {
        if (RANK < 1024) {
            if (stats->total)
                fn_82BF4F80(COMMON, stats->total / stats->samples, stats->sum / stats->count, stats->active);
        } else if (RANK < 2048) {
            if (stats->total)
                fn_82BF4F80(COMMON, stats->total / stats->samples, stats->sum / stats->count, stats->active);
        } else if (RANK < 4096) {
            if (stats->otherCount)
                fn_82BF5120(COMMON, stats->otherSum / stats->otherCount, stats->active);
        } else if (RANK < 8192) {
            if (stats->total)
                fn_82BF52A0(COMMON, stats->total / stats->samples, stats->active);
        }
    } else
        fn_82BE5240(ctx, 0x261, lbl_82196582);
}
