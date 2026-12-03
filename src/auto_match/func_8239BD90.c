typedef struct VTable_8239BD90 {
    char pad0[0x34];
    int (*get_server)(void *);
    char pad38[4];
    unsigned int (*get_rally)(void *);
    char pad40[0x3c];
    int (*get_winner)(void *, void *);
    unsigned int (*get_key)(void *);
    char pad84[0xc];
    int (*get_foul)(void *);
} VTable_8239BD90;

typedef struct Match_8239BD90 {
    VTable_8239BD90 *vt;
} Match_8239BD90;

typedef struct Array_8239BD90 {
    void **data;
    char pad4[0xc];
    int selected;
} Array_8239BD90;

typedef struct Player_8239BD90 {
    char pad0[0x168];
    void *network;
    int local;
    char pad170[0xd4];
    int backhand;
    int valid_shot;
} Player_8239BD90;

typedef struct Target_8239BD90 {
    char pad0[0xb0];
    void *effect;
} Target_8239BD90;

typedef struct Context_8239BD90 {
    char pad0[8];
    Array_8239BD90 ***arrays;
    char padC[0x84];
    Target_8239BD90 *target;
    char pad94[0x10];
    void *audio;
    char padA8[0xd0];
    int muted;
    char pad17C[0x158];
    unsigned int long_rally;
    char pad2D8[8];
    Match_8239BD90 *match;
    char pad2E4[0x78];
    unsigned int effect_id;
    char pad360[4];
    float effect_first;
    float effect_second;
} Context_8239BD90;

typedef struct Actor_8239BD90 {
    char pad0[0x118];
    int hit_table;
    char pad11C[8];
    int missed;
    char pad128[0x60];
    int powerful;
    char pad18C[0xdc];
    float spin;
} Actor_8239BD90;

extern int fn_82399BA0(void);
extern Player_8239BD90 *fn_822AA770(void *);
extern unsigned char fn_8288B760(void *);
extern Player_8239BD90 *fn_822ABA88(void *, unsigned int);
extern void fn_824BD858(Target_8239BD90 *, float, void *, float, unsigned int, int);
extern void fn_8239C118(Context_8239BD90 *, unsigned int);
extern void fn_82508078(void *, const char *, int);
extern unsigned int lbl_83265A28;

static int next_rand_pos(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660du + 0x3c6ef35fu;
    return (int)lbl_83265A28 > 0;
}

void fn_8239BD90(Context_8239BD90 *self, Actor_8239BD90 *actor)
{
    int flag;
    Player_8239BD90 *server;
    int is_local;
    Array_8239BD90 *arr;
    Player_8239BD90 *winner;

    if (self->muted != 0) {
        return;
    }

    flag = fn_82399BA0();
    server = fn_822AA770((*self->arrays)[self->match->vt->get_server(self->match)]);
    if (server != 0 && (server->network != 0 ? fn_8288B760(server->network) : server->local) != 0) {
        is_local = 1;
    } else {
        is_local = 0;
    }

    arr = (*self->arrays)[self->match->vt->get_winner(self->match, actor)];
    winner = fn_822ABA88(arr->data[arr->selected], self->match->vt->get_key(self->match));

    if (flag != 0 && is_local != 0) {
        fn_824BD858(self->target, self->effect_first, self->target->effect, self->effect_second,
                    self->effect_id, 0);
    }

    if (actor->hit_table == 0 && actor->missed != 0) {
        if (self->muted == 0) {
            fn_82508078(self->audio, "inplay_foul_miss_table", 0);
        }
    } else if (self->match->vt->get_foul(self->match) == 2) {
        if (self->muted == 0) {
            fn_82508078(self->audio, "inplay_foul_hit_net_and_own_side", 0);
        }
    } else if (self->match->vt->get_foul(self->match) == 5) {
        if (self->muted == 0) {
            fn_82508078(self->audio, "inplay_foul_hit_net_and_own_side", 0);
        }
    } else if (is_local != 0) {
        if (self->match->vt->get_rally(self->match) != 0) {
            if (actor->powerful != 0) {
                if (self->muted == 0) {
                    fn_82508078(self->audio, "afterpoint_won_powerful", 0);
                }
            } else if (self->match->vt->get_rally(self->match) >= self->long_rally) {
                if (self->muted == 0) {
                    fn_82508078(self->audio, "afterpoint_won_rally_long", 0);
                }
            } else if (self->match->vt->get_rally(self->match) >= (self->long_rally >> 1)) {
                if (self->muted == 0) {
                    fn_82508078(self->audio, "afterpoint_won_rally_normal", 0);
                }
            } else if (actor->spin > 0.0f) {
                fn_8239C118(self, next_rand_pos() ? 9u : 8u);
            } else if (next_rand_pos()) {
                if (self->muted == 0) {
                    fn_82508078(self->audio, "afterpoint_decided", 0);
                }
            } else if (actor->spin < 0.0f) {
                fn_8239C118(self, next_rand_pos() ? 3u : 8u);
            } else if (winner->valid_shot != 0) {
                if (winner->backhand != 0) {
                    if (self->muted == 0) {
                        fn_82508078(self->audio, "afterpoint_won_backhand", 0);
                    }
                } else {
                    if (self->muted == 0) {
                        fn_82508078(self->audio, "afterpoint_won_forehand", 0);
                    }
                }
            } else {
                if (self->muted == 0) {
                    fn_82508078(self->audio, "afterpoint_won_rally_normal", 0);
                }
            }
        } else {
            if (self->muted == 0) {
                fn_82508078(self->audio, "afterpoint_won_ace", 0);
            }
        }
    }
}
