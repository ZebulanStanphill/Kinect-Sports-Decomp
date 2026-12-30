extern void *memset(void *, int, unsigned int);
typedef unsigned int Word;
typedef unsigned char Flag;

typedef struct {
    Word player, flags;
    int mode;
    Word source, profile, pad, result, key, start;
    char pad24[0x38];
    Word samples;
} Request;

typedef struct {
    int status, pad, active;
    int reserved[3];
} Entry;

typedef struct {
    char pad[8];
    Word timeout, rate;
    char pad10[0x5c];
    Word interval;
} Settings;

typedef struct {
    Word types[8][4];
    float scores[8][4];
    Word key, flags;
} Selection;
typedef struct Listener Listener;

struct Listener {
    struct {
        void *pad;
        void (*prepare)(Listener *, Word, Word);
        char pad8[0x18];
        Flag (*select)(Listener *, Word, Word, Word *);
    } *vt;
};

extern char *lbl_832179FC;
extern Listener *lbl_83217A00;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_829D76B8(int, Request *, Word);
extern void fn_829DFC60(void *, void *, Word *, float *, Flag *);
extern int fn_829DFFC0(void *);
extern int fn_829E0040(void *);
extern void fn_829E0140(void *, void *);
extern Word fn_82A1F2F8(void);
extern int fn_82A2B180(Selection *, Word, Word, Word *);

static __forceinline Flag contains(char *base, Word key)
{
    Word i;
    for (i = 0; i < 2; i++)
        if (*(Word *)(base + 0x96c + i * 0x60) == key)
            return 1;
    return 0;
}

static __forceinline Flag notify(Word player, Word key, Word *out)
{
    return lbl_83217A00 ? lbl_83217A00->vt->select(lbl_83217A00, player, key, out) : 0;
}

void fn_829D8780(Request *r)
{
    void *lock = lbl_832179FC + 0x24980;
    char *base, *profile, *data;
    Word *source;
    Word i, j, result;
    Entry *entries;
    Selection selection;
    Settings *cfg;
    Flag valid, ready, elapsed, enough;
    RtlEnterCriticalSection(lock);
    base = lbl_832179FC;
    if (contains(base, r->key))
        goto done;
    profile = base + 0xa10 + r->profile * 0x11fb0;
    data = base + 0x249b0;
    entries = (Entry *)base;
    source = (Word *)(base + r->source * 0x150 + 0x204);
    valid = (int)source[1] == 2 && r->key == source[0];
    if (!valid) {
        fn_829D76B8(0, r, 0x83010008);
    } else {
        Flag update[8];
        memset(update, 0, 8);
        if (!fn_829E0040(profile))
            goto done;
        for (i = 0; i < 8; i++, entries++, data += 0xd4d0) {
            if (entries[0].status == 1 && entries[0].active) {
                if (lbl_83217A00)
                    lbl_83217A00->vt->prepare(lbl_83217A00, i, r->source);
                fn_829DFC60(data, profile, selection.types[i], selection.scores[i], &update[i]);
            } else {
                Word *types = selection.types[i];
                float *scores = selection.scores[i];
                for (j = 0; j < 4; j++) {
                    types[j] = 4;
                    scores[j] = -1.0f;
                }
            }
        }
        result = 0x80000000;
        cfg = (r->mode & 0x80000000) ? (Settings *)(lbl_832179FC + 0x8f108)
                                     : (Settings *)(lbl_832179FC + 0x8f274);
        selection.key = r->key;
        selection.flags = 0;
        ready = fn_829DFFC0(profile) != 0;
        elapsed = fn_82A1F2F8() - r->start > cfg->timeout;
        enough = r->samples >= cfg->interval * cfg->rate;
        selection.flags |= (ready ? 1 : 0) | (elapsed ? 4 : 0) | (enough ? 2 : 0);
        if (fn_82A2B180(&selection, sizeof(selection), 0x111148, &result) < 0)
            goto done;
        r->result = result;
        if (result == -2 || result == -3) {
            if (!elapsed || !ready || !enough)
                goto done;
            if (notify(r->player, r->key, &r->result))
                goto done;
        } else {
            if (result >= 8)
                goto done;
            if (notify(r->player, r->key, &r->result))
                goto done;
            if (update[r->result])
                fn_829E0140(lbl_832179FC + r->result * 0xd4d0 + 0x249b0, profile);
        }
        r->flags &= ~1u;
    }
done:
    RtlLeaveCriticalSection(lock);
}
