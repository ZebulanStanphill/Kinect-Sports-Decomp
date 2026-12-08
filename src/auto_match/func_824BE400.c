typedef struct Clock_824BE400 {
    int frames;  /* 0x00 */
    int updates; /* 0x04 */
    float time;  /* 0x08 */
} Clock_824BE400;

typedef struct Entry_824BE400 {
    int id;          /* 0x00 */
    float expiry;    /* 0x04 */
    char pad8[0x18];
    unsigned int player; /* 0x20 */
    float created;   /* 0x24 */
} Entry_824BE400;

typedef struct EntryList_824BE400 {
    Entry_824BE400 *first; /* 0x00 */
    Entry_824BE400 *last;  /* 0x04 */
} EntryList_824BE400;

typedef struct Session_824BE400 {
    char pad0[0x68];
    unsigned int players; /* 0x68 */
} Session_824BE400;

typedef struct Tracker_824BE400 {
    void *owner;             /* 0x000 */
    char pad4[0x20];
    EntryList_824BE400 entries; /* 0x024 */
    char pad2c[0xac - 0x2c];
    unsigned int capacity;   /* 0x0ac */
    char padb0[0x50c - 0xb0];
    unsigned int player;     /* 0x50c */
    char pad510[0x544 - 0x510];
    int fixedPlayers;        /* 0x544 */
} Tracker_824BE400;

extern Clock_824BE400 lbl_8326B900;
extern const float lbl_821CA45C[2];
extern Session_824BE400 *fn_8225F160(void);
extern void fn_8248C3D8(void *owner, int id);
extern Entry_824BE400 **fn_824BF608(Entry_824BE400 **result, EntryList_824BE400 *list,
                                    Entry_824BE400 *where);

static __forceinline void Remove(Tracker_824BE400 *self, Entry_824BE400 *entry)
{
    Entry_824BE400 *result;

    fn_8248C3D8(self->owner, entry->id);
    fn_824BF608(&result, &self->entries, entry);
}

static __forceinline unsigned int CountPlayer(Entry_824BE400 *first, Entry_824BE400 *last, unsigned int player)
{
    unsigned int count = 0;

    for (; first != last; first++) {
        if (first->player == player) {
            count++;
        }
    }
    return count;
}

int fn_824BE400(Tracker_824BE400 *self, float now)
{
    unsigned int players;
    unsigned int player;
    unsigned int limit;
    unsigned int count;
    Entry_824BE400 *it;
    Entry_824BE400 *best;

    if (self->fixedPlayers != 0) {
        players = 3;
    } else {
        players = fn_8225F160()->players;
    }
    player = self->player;
    if (player + 1 > players) {
        return 0;
    }
    limit = self->capacity / players;
    it = self->entries.first;
    best = it;
    for (; it != self->entries.last; it++) {
        if (it->created > best->created && it->player == player) {
            best = it;
        }
    }
    if (best != self->entries.last && !(lbl_8326B900.time - lbl_821CA45C[1] > best->created)) {
        if (best->expiry > now) {
            return 0;
        }
        Remove(self, best);
        return 1;
    }
    count = CountPlayer(self->entries.first, self->entries.last, player);
    if (limit == 0) {
        return 0;
    }
    if (count < limit) {
        return 1;
    }
    best = self->entries.last;
    for (it = self->entries.first; it != self->entries.last; it++) {
        if (player == it->player && (best == self->entries.last || it->expiry < best->expiry)) {
            best = it;
        }
    }
    if (best != self->entries.last && best->expiry < now) {
        Remove(self, best);
        return 1;
    }
    return 0;
}
