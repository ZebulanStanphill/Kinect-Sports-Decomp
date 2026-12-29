typedef struct Session_824C34F0 {
    char pad00[0xa0];
    int state;
    char padA4[0x10];
    int mode;
} Session_824C34F0;

typedef struct Lobby_824C34F0 {
    char pad00[8];
    Session_824C34F0 *session;
    int padC;
    unsigned char id[8];
} Lobby_824C34F0;

typedef struct Ref_824C34F0 {
    Lobby_824C34F0 *ptr;
    void *ctrl;
} Ref_824C34F0;

typedef struct Manager_824C34F0 {
    char pad00[0x44];
    int status;
    Ref_824C34F0 lobby;
    int key;
    int kind;
    int pad58;
    void *request;
} Manager_824C34F0;

typedef struct State_824C34F0 {
    void *vt;
    Manager_824C34F0 *manager;
    int pending;
} State_824C34F0;

typedef struct Service_824C34F0 {
    char pad00[0x28];
    void *busy;
} Service_824C34F0;

extern Service_824C34F0 *lbl_83297810;
extern int lbl_83265A58[];
extern int fn_823AB470(unsigned int);
extern Service_824C34F0 *fn_82511928(void);
extern Ref_824C34F0 *fn_82513728(Ref_824C34F0 *, Service_824C34F0 *, int);
extern void fn_82522588(Ref_824C34F0 *, Ref_824C34F0 *);
extern void fn_822315A0(void *);
extern unsigned int fn_828EB518(int);
extern void fn_82593A50(unsigned int);
extern void fn_82512308(void);
extern void *fn_8288A398(void);
extern unsigned char fn_8288A348(void *);
extern void fn_828AD188(Session_824C34F0 *);
extern unsigned char fn_828AD0F8(Session_824C34F0 *);
extern unsigned char fn_828ACC40(Session_824C34F0 *);
extern unsigned char fn_828ACCE8(Session_824C34F0 *);
extern unsigned char fn_828AD270(Session_824C34F0 *, int, int, unsigned char, unsigned char, int, int, int,
                                 unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
                                 int, int, unsigned char, unsigned char);
extern void fn_824C04E0(Manager_824C34F0 *, int);

static __forceinline Service_824C34F0 *GetService(void)
{
    return lbl_83297810 ? lbl_83297810 : fn_82511928();
}

void fn_824C34F0(State_824C34F0 *self)
{
    Manager_824C34F0 *manager = self->manager;
    Ref_824C34F0 *lobby;
    Session_824C34F0 *session;
    if (!manager->request)
        return;
    lobby = &manager->lobby;
    if ((int)manager->lobby.ptr == 0) {
        /* Shared base for the player at 83265988 and the busy flag at 832659D4. */
        unsigned int *current = (unsigned int *)((unsigned int)lbl_83265A58 - 0xd0);
        unsigned int active = *current, player = active;
        if (active && ((fn_823AB470(active) == 2) & 1)) {
            if (!GetService()->busy) {
                Ref_824C34F0 next, temp;
                void *old;
                fn_82522588(&next, fn_82513728(&temp, GetService(), manager->key));
                old = lobby->ctrl;
                lobby->ctrl = next.ctrl;
                lobby->ptr = next.ptr;
                if (old)
                    fn_822315A0(old);
                if (temp.ctrl)
                    fn_822315A0(temp.ctrl);
            }
        } else {
            if (player)
                active = *current;
            if (self->pending) {
                self->pending = 0;
                manager->status = 0;
                fn_824C04E0(manager, 1);
                return;
            }
            if (!*(unsigned char *)((unsigned int)lbl_83265A58 - 0x84) && lbl_83265A58[0] != 1 &&
                !(unsigned int)lbl_83265A58[1]) {
                if (!player) {
                    int i;
                    for (i = 0; i < 4; i++) {
                        unsigned int user;
                        if ((unsigned int)i == 0xff)
                            user = active;
                        else {
                            user = fn_828EB518(i);
                            active = *current;
                        }
                        if (user) {
                            fn_82593A50(user);
                            break;
                        }
                    }
                } else {
                    fn_82512308();
                    self->pending = 1;
                }
            }
        }
    }
    if ((int)lobby->ptr == 0)
        return;
    session = lobby->ptr->session;
    if (!session->state && fn_8288A348(fn_8288A398()))
        fn_828AD188(session);
    if (!fn_828AD0F8(session))
        return;
    if (fn_828ACC40(session) && session->mode == 1) {
        unsigned char *id = lobby->ptr->id;
        fn_828AD270(session, manager->kind, 1, 0, 0, id[0], id[1], 0, id[3], id[4], id[5], id[6], id[7], 0, 2,
                    0, 0);
    }
    if (fn_828ACCE8(session))
        fn_824C04E0(manager, 3);
}
