typedef struct Player_82BD9BA0 {
    unsigned int userIndex; /* 0x0 */
    int state;              /* 0x4 */
    char pad8[0xc4];
    int ready;          /* 0xcc */
    unsigned int flags; /* 0xd0 */
} Player_82BD9BA0;

typedef struct Session_82BD9BA0 {
    char pad0[0x50];
    Player_82BD9BA0 *players[4]; /* 0x50 */
} Session_82BD9BA0;

typedef struct Sink_82BD9BA0 Sink_82BD9BA0;

typedef struct SinkVtbl_82BD9BA0 {
    void *slots[16];
    int (*SetWeights)(Sink_82BD9BA0 *self, int id, int a, int count, float *weights, int b); /* 0x40 */
} SinkVtbl_82BD9BA0;

struct Sink_82BD9BA0 {
    SinkVtbl_82BD9BA0 *vtbl;
};

typedef struct Mixer_82BD9BA0 {
    unsigned __int64 xuid;     /* 0x0 */
    Session_82BD9BA0 *session; /* 0x8 */
    char padC[0x18];
    unsigned int values[4]; /* 0x24 */
    char pad34[0x10];
    int checkFriends;    /* 0x44 */
    Sink_82BD9BA0 *sink; /* 0x48 */
    unsigned int busy;   /* 0x4c */
    int id;              /* 0x50 */
} Mixer_82BD9BA0;

extern unsigned int XamUserAreUsersFriends(unsigned int userIndex, unsigned __int64 *xuids,
                                           unsigned int count, int *result, void *overlapped);
extern unsigned int fn_82BD62B8(Player_82BD9BA0 *player);
extern void fn_82BD51F0(Session_82BD9BA0 *session, Player_82BD9BA0 *player);

int fn_82BD9BA0(Mixer_82BD9BA0 *self)
{
    float weights[4] = {0.0f};
    int allowed[4];
    int isFriend;
    int result = 0;
    int anyLarge = 0;
    int anyLocal = 0;
    int checkFriends;
    unsigned int i;
    unsigned int j;
    unsigned int kind;
    int ready;

    if (self->busy == 0) {
        checkFriends = self->checkFriends;
        allowed[0] = 1;
        allowed[1] = 1;
        allowed[2] = 1;
        allowed[3] = 1;
        for (i = 0; i < 4; i++) {
            if (self->session->players[i] == 0) {
                break;
            }
            kind = self->session->players[i]->flags & 0xf0000;
            if (kind == 0) {
                anyLocal = 1;
                allowed[i] = 0;
            } else if (kind == 0x10000 || checkFriends != 0) {
                isFriend = 0;
                XamUserAreUsersFriends(self->session->players[i]->userIndex, &self->xuid, 1, &isFriend, 0);
                if (isFriend == 0) {
                    allowed[i] = 0;
                }
            }
            if (self->values[i] > 0xffff) {
                anyLarge = 1;
            }
        }
        for (i = 0; i < 4; i++) {
            ready = self->session->players[i] != 0 && self->session->players[i]->state == 0 &&
                    self->session->players[i]->ready != 0;
            if (self->session->players[i] != 0 && self->session->players[i]->state == 0 &&
                ((self->session->players[i]->flags & 2) != 0 ||
                 fn_82BD62B8(self->session->players[i]) == 0x70000000 || !ready)) {
                for (j = 0; j < 4; j++) {
                    if (j != i && allowed[j] == 0 && (self->session->players[i]->flags & 4) != 0 &&
                        fn_82BD62B8(self->session->players[i]) != 0x70000000 && ready) {
                        self->session->players[i]->flags &= ~2;
                        fn_82BD51F0(self->session, self->session->players[i]);
                    }
                }
            }
            if (!anyLocal && allowed[i] != 0 && self->values[i] <= 0xffff &&
                (self->session->players[i] == 0 || self->session->players[i]->state == 0)) {
                weights[i] = 1.0f;
            }
            if (anyLarge && self->session->players[i] != 0 &&
                ((self->session->players[i]->flags & 2) != 0 ||
                 fn_82BD62B8(self->session->players[i]) == 0x70000000 || !ready)) {
                weights[i] = 0.0f;
            }
        }
        result = self->sink->vtbl->SetWeights(self->sink, self->id, 1, 4, weights, 0);
    }
    return result;
}
