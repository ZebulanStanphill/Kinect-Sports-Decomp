typedef struct {
    unsigned pad[4], id, pad14[3];
    int value;
    unsigned extra;
} Setting_82BD6378;

typedef struct {
    unsigned count;
    Setting_82BD6378 *entries;
} Results_82BD6378;

typedef struct {
    unsigned pad[9];
    int unrestricted;
    char pad28[0x38];
    unsigned __int64 *users[34];
    char pade8[0x34];
    int refresh;
} Manager_82BD6378;

typedef struct {
    unsigned index, pad[2];
    void *voice;
    char pad10[0x8c];
    Manager_82BD6378 *manager;
    unsigned request[7];
    Results_82BD6378 *results;
    unsigned size;
    float volume;
    int pending, present;
    unsigned flags;
} User_82BD6378;

extern int XamVoiceHeadsetPresent(void *);
extern int XamUserGetSigninState(unsigned);
extern unsigned fn_82A1E740(unsigned *, void *, int);
extern void fn_82BD9BA0(unsigned __int64 *);
extern void fn_82BD51F0(Manager_82BD6378 *, User_82BD6378 *);
extern unsigned lbl_83171DF4[];
extern unsigned XamUserReadProfileSettings(unsigned, unsigned, unsigned, void *, unsigned, unsigned *,
                                           unsigned *, Results_82BD6378 *, unsigned *);
extern unsigned XamUserCheckPrivilege(unsigned, unsigned, int *);

static __forceinline void defaults(User_82BD6378 *user, int *changed)
{
    if (user->flags != 0x26404) {
        user->flags = 0x26404;
        *changed = 1;
    }
}

void fn_82BD6378(User_82BD6378 *user)
{
    int changed = 0, refresh = 0, signin, present, allowed;
    unsigned status, i, permission;
    if (user->voice) {
        present = XamVoiceHeadsetPresent(user->voice);
        if ((user->present && !present) || (!user->present && present)) {
            changed = 1;
            refresh = 1;
        }
        user->present = present;
    }
    if (user->manager->refresh || user->pending) {
        signin = XamUserGetSigninState(user->index);
        if (user->pending) {
            status = fn_82A1E740(user->request, 0, 0);
            if (signin && status == 0) {
                user->pending = 0;
                for (i = 0; i < user->results->count; i++) {
                    Setting_82BD6378 *s = &user->results->entries[i];
                    switch (s->id) {
                    case 0x1004000c:
                        if (s->value)
                            user->flags |= 1;
                        else
                            user->flags &= ~1;
                        break;
                    case 0x1004000d:
                        if (s->value)
                            user->flags |= 2;
                        else
                            user->flags &= ~2;
                        if (s->value != 1)
                            user->flags |= 4;
                        else
                            user->flags &= ~4;
                        refresh = 1;
                        break;
                    case 0x1004000e:
                        if (s->value > 100)
                            s->value = 100;
                        if ((float)s->value != user->volume) {
                            user->flags &= ~0xff00;
                            user->flags |= s->value << 8;
                            changed = 1;
                        }
                        break;
                    }
                }
            } else if (user->request[0] != 997) {
                user->pending = 0;
                defaults(user, &changed);
            }
        } else if (signin) {
            unsigned index = user->index;
            status = XamUserReadProfileSettings(0xfffe07d1, index, 0, 0, 3, lbl_83171DF4, &user->size,
                                                user->results, user->request);
            if (!status || status == 997)
                user->pending = 1;
            else
                defaults(user, &changed);
            if (XamUserCheckPrivilege(user->index, 252, &allowed) || allowed == 1)
                permission = 0x20000;
            else if (!XamUserCheckPrivilege(user->index, 251, &allowed) && allowed == 1)
                permission = 0x10000;
            else
                permission = 0;
            if (user->manager->unrestricted)
                permission = 0x20000;
            user->flags = (user->flags & ~0xf0000) | permission;
            refresh = 1;
        } else
            defaults(user, &changed);
    }
    if (refresh == 1) {
        for (i = 0; i < 34; i++) {
            if (user->manager->users[i] && *user->manager->users[i])
                fn_82BD9BA0(user->manager->users[i]);
        }
        changed = 1;
    }
    if (changed == 1) {
        user->flags &= ~8;
        user->volume = ((user->flags >> 8) & 255) * 0.01f;
        fn_82BD51F0(user->manager, user);
    }
}
