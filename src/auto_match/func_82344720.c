typedef struct Values_82344720 {
    float *first;
    float *last;
    float *end;
} Values_82344720;

typedef struct Data_82344720 {
    char pad00[0x4c];
    Values_82344720 values; /* 0x4c */
} Data_82344720;

typedef struct Tuning_82344720 {
    char pad00[0x14];
    float range[2]; /* 0x14 */
    char pad1c[0x24 - 0x1c];
    float rangeAlt[2]; /* 0x24 */
} Tuning_82344720;

typedef struct Settings_82344720 {
    unsigned int level;         /* 0x00 */
    Tuning_82344720 *tuning[4]; /* 0x04 */
} Settings_82344720;

typedef struct Config_82344720 {
    char pad00[0x1c];
    int count; /* 0x1c */
} Config_82344720;

typedef struct Player_82344720 {
    char pad00[0x48];
    Config_82344720 *config; /* 0x48 */
} Player_82344720;

typedef struct Roster_82344720 {
    char pad000[0x1c4];
    Player_82344720 **players; /* 0x1c4 */
    char pad1c8[0x1d4 - 0x1c8];
    int current; /* 0x1d4 */
    char pad1d8[0x208 - 0x1d8];
    Settings_82344720 *settings; /* 0x208 */
} Roster_82344720;

typedef struct Link_82344720 {
    char pad00[0x40];
    Roster_82344720 *roster; /* 0x40 */
} Link_82344720;

typedef struct Team_82344720 {
    char pad00[0x1c];
    Link_82344720 link; /* 0x1c */
} Team_82344720;

typedef struct Side_82344720 {
    char pad000[0x174];
    Team_82344720 *team; /* 0x174 */
} Side_82344720;

typedef struct Match_82344720 {
    char pad00[0xc];
    Side_82344720 *side; /* 0x0c */
    char pad10[0x24 - 0x10];
    int alternate; /* 0x24 */
} Match_82344720;

typedef struct Session_82344720 Session_82344720;

typedef struct Guid_82344720 {
    unsigned char bytes[16];
} Guid_82344720;

typedef struct PeerVtbl_82344720 {
    char pad00[0x40];
    void (*getId)(void *self, Guid_82344720 *id); /* 0x40 */
} PeerVtbl_82344720;

typedef struct Peer_82344720 {
    PeerVtbl_82344720 *vt;
} Peer_82344720;

typedef struct NetworkVtbl_82344720 {
    char pad00[0x8];
    char *(*getLocal)(void *self); /* 0x08 */
} NetworkVtbl_82344720;

typedef struct Network_82344720 {
    NetworkVtbl_82344720 *vt;
} Network_82344720;

typedef struct Game_82344720 {
    char pad000[0x168];
    Network_82344720 *network; /* 0x168 */
    int online;                /* 0x16c */
    char pad170[0x1a0 - 0x170];
    Match_82344720 *match; /* 0x1a0 */
} Game_82344720;

typedef struct Owner_82344720 {
    Game_82344720 *game;
} Owner_82344720;

typedef struct Self_82344720 {
    char pad00[0xc];
    Owner_82344720 *owner; /* 0x0c */
    char pad10[0x14 - 0x10];
    Data_82344720 *data; /* 0x14 */
} Self_82344720;

typedef struct Writer_82344720 {
    int header[4];
    unsigned char *buffer; /* 0x10 */
    int size;              /* 0x14 */
    void *heap;            /* 0x18 */
    int position;          /* 0x1c */
    int bits;              /* 0x20 */
} Writer_82344720;

extern unsigned int lbl_83265A28;

extern float **fn_8233EB88(float **ret, Values_82344720 *v, float *first, float *last);
extern void fn_8233E620(Values_82344720 *v, const float *x);
extern unsigned char fn_8288B760(Network_82344720 *network);
extern void fn_828E9D28(Writer_82344720 *w, unsigned char *buffer, int size);
extern void fn_8223C478(Writer_82344720 *w, int bits, int flags);
extern void fn_828E9DB8(Writer_82344720 *w, unsigned int value, int bits);
extern void fn_8224EA58(Peer_82344720 *peer, Guid_82344720 *id);
extern void fn_8265CA20(void *p);

static __forceinline float Random01(void)
{
    union {
        unsigned int bits;
        float value;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.value - 1.0f;
}

static __forceinline Player_82344720 *CurrentPlayer(Link_82344720 *link)
{
    Roster_82344720 *roster = link->roster;

    return roster->players[roster->current];
}

void fn_82344720(Self_82344720 *self)
{
    float *erased;
    Match_82344720 *match;
    Team_82344720 *team;
    Link_82344720 *link;
    Player_82344720 *player;
    Settings_82344720 *settings;
    Tuning_82344720 *tuning;
    float *range;
    float threshold;
    float span;
    unsigned int count;
    int online;
    Network_82344720 *network;
    float value;

    fn_8233EB88(&erased, &self->data->values, self->data->values.first, self->data->values.last);
    match = self->owner->game->match;
    team = match->side->team;
    link = &team->link;
    if (team->link.roster->current == -1) {
        player = 0;
    } else {
        player = link->roster->players[link->roster->current];
    }
    count = player->config->count;
    settings = team->link.roster->settings;
    tuning = 0;
    switch (settings->level) {
    case 0:
        tuning = settings->tuning[0];
        break;
    case 1:
        tuning = settings->tuning[1];
        break;
    case 2:
        tuning = settings->tuning[2];
        break;
    case 3:
        tuning = settings->tuning[3];
        break;
    }
    range = match->alternate != 0 ? tuning->rangeAlt : tuning->range;
    span = range[1] - range[0];
    threshold = span * Random01() + range[0];
    for (; count != 0; count--) {
        float roll = Random01() * 100.0f;
        float scale = Random01();

        if (roll < threshold) {
            value = scale * 0.3f;
        } else {
            value = scale * 0.5f + 0.3f;
        }
        fn_8233E620(&self->data->values, &value);
    }
    network = self->owner->game->network;
    if (network != 0) {
        online = fn_8288B760(network);
    } else {
        online = self->owner->game->online;
    }
    if (online != 0 && self->owner->game->network != 0) {
        Values_82344720 *values = &self->data->values;
        Peer_82344720 *peer;
        Guid_82344720 id;
        Writer_82344720 writer;
        unsigned int i;

        peer =
            (Peer_82344720 *)(self->owner->game->network->vt->getLocal(self->owner->game->network) + 0x534);
        peer->vt->getId(peer, &id);
        writer.heap = 0;
        writer.position = 0;
        writer.bits = 0;
        writer.buffer = id.bytes;
        writer.size = 16;
        fn_828E9D28(&writer, id.bytes, 16);
        for (i = 0; i < 4 && i < (unsigned int)(values->last - values->first); i++) {
            unsigned int bits = *(unsigned int *)&values->first[i];

            fn_8223C478(&writer, 32, 0);
            fn_828E9DB8(&writer, bits, 32);
        }
        fn_8224EA58(peer, &id);
        if (writer.heap != 0) {
            fn_8265CA20(writer.heap);
        }
    }
}
