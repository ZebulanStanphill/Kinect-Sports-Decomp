typedef struct Info_82FA7FC8 {
    int value;
    int a;
    int b;
    int c;
    int d;
} Info_82FA7FC8;

typedef struct Record_82FA7FC8 {
    Info_82FA7FC8 info;
    int pad14;
    __int64 stamp;
} Record_82FA7FC8;

typedef struct Entry_82FA7FC8 {
    unsigned int id;
    int pad4;
    Record_82FA7FC8 record;
} Entry_82FA7FC8;

typedef struct Registry_82FA7FC8 {
    Entry_82FA7FC8 *begin;
    Entry_82FA7FC8 *end;
    int pad8;
    char lock[0x1c];
} Registry_82FA7FC8;

extern void fn_82A1E968(__int64 *now);
extern float lbl_8326459C;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

static __forceinline int Valid(Entry_82FA7FC8 *p, Entry_82FA7FC8 *e)
{
    return p != e;
}

static __forceinline Record_82FA7FC8 *Found(Entry_82FA7FC8 *p, Entry_82FA7FC8 *e)
{
    return Valid(p, e) ? &p->record : 0;
}

int fn_82FA7FC8(Registry_82FA7FC8 *reg, unsigned int id, Info_82FA7FC8 *out)
{
    Entry_82FA7FC8 *p;
    Entry_82FA7FC8 *e;
    Record_82FA7FC8 *record;
    __int64 now;

    RtlEnterCriticalSection(reg->lock);
    e = reg->end;
    for (p = reg->begin; p != e && p->id != id; p++) {
    }
    record = Found(p, e);
    if (record == 0) {
        RtlLeaveCriticalSection(reg->lock);
        return 2;
    }
    *out = record->info;
    if (out->b > 0 || out->a > 0 || out->c > 0) {
        fn_82A1E968(&now);
        out->value += (int)((float)(now - record->stamp) / lbl_8326459C);
    }
    RtlLeaveCriticalSection(reg->lock);
    return 1;
}
