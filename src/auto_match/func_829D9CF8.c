typedef struct {
    int kind;
    unsigned flags, options;
    int slot, block, status, result;
    unsigned key;
    char pad20[0x24];
    char info[8], detail[8];
    unsigned due, time, count;
    float score;
    int pad64, state;
} Session_829D9CF8;

typedef struct {
    int state;
    char data[0x1bc];
} Entry_829D9CF8;

typedef struct {
    char pad[0x10];
    unsigned start, reserved, delay;
    char pad1c[0x50];
    unsigned interval;
    char pad70[0xf8];
    unsigned limit;
} Settings_829D9CF8;

extern char *lbl_832179FC;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned fn_82A1F2F8(void);
extern void fn_829D76B8(void *, Session_829D9CF8 *, int);
extern void fn_829DBF98(Entry_829D9CF8 *, void *, unsigned *);
extern unsigned char fn_829D63E0(Session_829D9CF8 *, Entry_829D9CF8 *, void *, void *, void *);
extern int fn_829DFA80(Entry_829D9CF8 *, void *, void *, void *, void *, float, void *, void *);
extern void fn_829DD388(void *, void *);
extern void fn_829D9C70(void *, void *, unsigned char);
extern void fn_829D4AE0(void *, void *);
extern void fn_829D8780(Session_829D9CF8 *);
extern void fn_829D85D8(Session_829D9CF8 *);
extern void fn_829D8B10(Session_829D9CF8 *);
extern void fn_829D56F0(Session_829D9CF8 *);
extern unsigned fn_829D92C8(Session_829D9CF8 *);

static __forceinline Settings_829D9CF8 *Settings(Session_829D9CF8 *session)
{
    return (Settings_829D9CF8 *)(((unsigned char)(session->options >> 31)) ? lbl_832179FC + 0x8f108
                                                                           : lbl_832179FC + 0x8f274);
}

static __forceinline unsigned char CanUpdate(int kind)
{
    return kind == 6 || kind == 1 || kind == 2;
}

unsigned fn_829D9CF8(Session_829D9CF8 *session, char *packet, void *first, void *a, void *second, void *b)
{
    Entry_829D9CF8 *entry = (Entry_829D9CF8 *)(packet + 0x30) + session->slot;
    __declspec(align(16)) char report[0x7d0], sample[0x590];
    unsigned char hasReport = 0, hasSample = 0;
    Settings_829D9CF8 *settings;
    unsigned interval;
    if (entry->state != 2)
        fn_829D76B8(0, session, 0x83010008);
    else {
        unsigned mask = 0;
        fn_829DBF98(entry, session->info, &mask);
        if (!(mask & 1) || session->kind == 6)
            hasReport = fn_829D63E0(session, entry, second, b, report);
        if (!(unsigned char)((mask >> 1) & 1) && CanUpdate(session->kind) && session->state == 2 &&
            fn_829DFA80(entry, second, b, first, a, session->score, sample, session->detail) >= 0)
            hasSample = 1;
    }
    switch (session->kind) {
    case 1:
    case 2: {
        void *lock = lbl_832179FC + 0x24980;
        char *block;
        RtlEnterCriticalSection(lock);
        block = lbl_832179FC + session->block * 0x11fb0 + 0xa10;
        if (session->key == *(unsigned *)(block + 0x11f20)) {
            if (hasReport)
                fn_829D9C70(block + 0x8280, report, session->kind == 1);
            if (hasSample)
                fn_829D4AE0(block + 0x1320, sample);
        }
        RtlLeaveCriticalSection(lock);
        if (session->kind == 1)
            fn_829D8780(session);
        if (session->kind == 2 && (session->flags & 1))
            fn_829D85D8(session);
        if (~session->flags & 1)
            fn_829D8B10(session);
        break;
    }
    case 4:
        if (hasReport)
            fn_829DD388(*(void **)(lbl_832179FC + 0x8f4d8), report);
        break;
    case 6:
        if (session->count >= Settings(session)->limit)
            session->flags &= ~1u;
        break;
    }
    fn_829D56F0(session);
    settings = Settings(session);
    interval = settings->interval;
    if (session->kind == 1 && session->count >= settings->start * interval && session->count % interval == 0)
        session->due = fn_82A1F2F8() + settings->delay;
    return fn_829D92C8(session);
}
