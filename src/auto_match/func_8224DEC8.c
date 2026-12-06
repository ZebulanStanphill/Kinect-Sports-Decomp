typedef struct Callback_8224DEC8 {
    void **vtable;
    int *target;
    char pad8[0x10 - 8];
    struct Callback_8224DEC8 *impl;
} Callback_8224DEC8;

typedef struct Friend_8224DEC8 {
    unsigned __int64 xuid;
    char pad8[0x24 - 8];
    unsigned int state;
    char pad28[0x78 - 0x28];
} Friend_8224DEC8;

typedef struct FriendList_8224DEC8 {
    unsigned int count;
    Friend_8224DEC8 friends[32];
} FriendList_8224DEC8;

typedef struct Player_8224DEC8 Player_8224DEC8;

typedef struct PlayerVtbl_8224DEC8 {
    void *pad0[0x44 / 4];
    int (*GetUser)(Player_8224DEC8 *self);
    unsigned __int64 (*GetXuid)(Player_8224DEC8 *self);
} PlayerVtbl_8224DEC8;

struct Player_8224DEC8 {
    PlayerVtbl_8224DEC8 *vtable;
};

typedef struct Settings_8224DEC8 {
    char pad0[0x38];
    int count;
    int limit;
    int value;
} Settings_8224DEC8;

typedef struct Status_8224DEC8 {
    char pad0[0x5c];
    float level;
} Status_8224DEC8;

extern void *lbl_821985F4[];
extern unsigned char lbl_832760A8;
extern unsigned char lbl_832760A9;
extern Settings_8224DEC8 *fn_8225F160(void);
extern void *fn_8225C590(void);
extern void fn_8225DB68(void *manager, Callback_8224DEC8 *callback);
extern Status_8224DEC8 *fn_82292AE8(void);
extern void fn_82A1BFB0(int user, unsigned __int64 *xuids, int count, int *result, void *overlapped);
extern void fn_82CE3C88(FriendList_8224DEC8 *list);

static int Blocked(void)
{
    Status_8224DEC8 *status = fn_82292AE8();

    if (status->level == 0.0f) {
        status->level = 100.0f;
    }
    return 0;
}

int fn_8224DEC8(Player_8224DEC8 *self, Player_8224DEC8 *other)
{
    int count;
    int limit;
    int value;
    int allowed;
    unsigned __int64 xuid;
    unsigned int i;
    Callback_8224DEC8 callback;
    FriendList_8224DEC8 list;
    Settings_8224DEC8 *settings;
    Status_8224DEC8 *status;
    unsigned char busy;

    value = fn_8225F160()->count;
    callback.vtable = lbl_821985F4;
    callback.target = &count;
    callback.impl = &callback;
    count = value;
    fn_8225DB68(fn_8225C590(), &callback);
    limit = count;
    settings = fn_8225F160();
    if (!(limit < settings->limit)) {
        limit = settings->limit;
    }
    if (limit == 0) {
        return Blocked();
    }
    if (limit == 1) {
        xuid = other->vtable->GetXuid(other);
        allowed = 0;
        fn_82A1BFB0(self->vtable->GetUser(self), &xuid, 1, &allowed, 0);
        if (allowed == 0) {
            return Blocked();
        }
    }
    fn_82CE3C88(&list);
    for (i = 0; i < list.count; i++) {
        Friend_8224DEC8 *entry = &list.friends[i];
        if (entry->xuid == self->vtable->GetXuid(self) && (entry->state & 2)) {
            return Blocked();
        }
    }
    status = fn_82292AE8();
    if (status->level == 100.0f) {
        status->level = 0.0f;
    }
    busy = lbl_832760A8 != 0 || lbl_832760A9 != 0;
    return !busy;
}
