typedef struct Player_82437280 {
    char pad00[0x2c];
    int id; /* 0x2c */
} Player_82437280;

typedef struct Entry_82437280 {
    int id;
    char pad04[0x58];
} Entry_82437280;

typedef struct EntryVec_82437280 {
    Entry_82437280 *begin;
    Entry_82437280 *end;
    Entry_82437280 *last;
} EntryVec_82437280;

typedef struct Track_82437280 {
    char pad00[0x18];
} Track_82437280;

typedef struct Match_82437280 {
    void *session;
    char pad004[0x120];
    EntryVec_82437280 entries; /* 0x124 */
    char pad130[0x8];
    Track_82437280 *tracks; /* 0x138 */
    char pad13c[0xc];
    unsigned int trackCount; /* 0x148 */
} Match_82437280;

typedef struct Self_82437280 {
    char pad00[0x40];
    Match_82437280 *match; /* 0x40 */
} Self_82437280;

extern Player_82437280 *fn_8242C1B8(void *session);
extern int fn_8242C410(void *session);
extern int fn_8243E700(Track_82437280 *track, int id, int flags);

static __forceinline unsigned int Size(EntryVec_82437280 *v)
{
    return v->end - v->begin;
}

static __forceinline unsigned int FindRank(EntryVec_82437280 *entries, int id)
{
    unsigned int i;

    for (i = 0; i < Size(entries); i++) {
        if (entries->begin[i].id == id) {
            return i + 1;
        }
    }
    return 1;
}

int fn_82437280(Self_82437280 *self)
{
    Player_82437280 *player;
    Match_82437280 *match;
    unsigned int count;
    unsigned int i;
    int best;
    int score;

    player = fn_8242C1B8(self->match->session);
    match = self->match;
    count = match->trackCount;
    if (count + 1 > 1 && FindRank(&match->entries, player->id) == 1) {
        best = fn_8242C410(match->session);
        for (i = 0; i < count; i++) {
            score = fn_8243E700(&match->tracks[i], player->id, 0);
            if (best >= score) {
                best = score;
            }
        }
        if ((unsigned int)best > 1) {
            return 1;
        }
    }
    return 0;
}
