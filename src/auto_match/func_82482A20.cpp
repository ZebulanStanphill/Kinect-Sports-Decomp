// Online lobby status: works out which lobby state the front end is in (invite, matchmaking,
// waiting for the other player, ...), and when it changes plays the matching label on the
// status clip, shows or hides the countdown timer and fills the bottom ticker texts.

extern "C" void fn_822315A0(void *rep);

// A shared reference: the object and its reference count block.
struct Handle_82482A20 {
    void *ptr; /* 0x00 */
    void *rep; /* 0x04 */

    operator void *() const
    {
        return ptr;
    }

    ~Handle_82482A20()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Clip_82482A20 {
    char pad0[0x10];
    unsigned int id; /* 0x10 */
};

struct ListNode_82482A20 {
    ListNode_82482A20 *next; /* 0x00 */
    ListNode_82482A20 *prev; /* 0x04 */
    Clip_82482A20 *value;    /* 0x08 */
};

struct Movie_82482A20 {
    char pad0[0x10];
    ListNode_82482A20 *children; /* 0x10 */
};

struct Profile_82482A20 {
    char pad0[0x1ec];
    char unlocked[4]; /* 0x1ec */
};

struct Player_82482A20 {
    virtual void slot0();
    virtual void slot1();
    virtual Profile_82482A20 *GetProfile();
};

struct Peer_82482A20 {
    char pad0[0x38];
    Handle_82482A20 player; /* 0x38 */
};

struct Remote_82482A20 {
    char pad0[8];
    void *session; /* 0x08 */
};

struct Lobby_82482A20 {
    char pad0[0x14];
    int kind; /* 0x14 */
    char pad18[0x48 - 0x18];
    Handle_82482A20 host; /* 0x48 */
};

struct Signin_82482A20 {
    char pad0[0x30];
    int pending; /* 0x30 */
    char pad34[0x18d0 - 0x34];
    unsigned __int64 xuid; /* 0x18d0 */
};

struct Screen_82482A20 {
    char pad0[0x14];
    void *source; /* 0x14 */
    char pad18[0x48 - 0x18];
    Signin_82482A20 *signin; /* 0x48 */
    int dirty;               /* 0x4c */
    char pad50[0x74 - 0x50];
    int refresh; /* 0x74 */
    char pad78[0xa0 - 0x78];
    int strings;           /* 0xa0 */
    Lobby_82482A20 *lobby; /* 0xa4 */
    int state;             /* 0xa8 */
    char padac[0xcc - 0xac];
    int timerShown; /* 0xcc */
    char padd0[0x110 - 0xd0];
    char sound[4]; /* 0x110 */
};

extern "C" {
extern void *lbl_83297810;

Handle_82482A20 fn_822817E0(void *source);
void *fn_82511928(void);
Handle_82482A20 fn_825138E0(void *manager, unsigned int id);
unsigned char fn_822489C8(void *host);
unsigned char fn_828AD740(void *session);
Handle_82482A20 *fn_82522588(Handle_82482A20 *out, Handle_82482A20 *src);
void fn_828AAF70(void *set, int flag);
void fn_82483740(Screen_82482A20 *self);
void fn_82536590(void *sound, int flag);
void fn_82278EE8(Clip_82482A20 *clip, unsigned int line, const char *label);
Handle_82482A20 fn_82279C58(void *movie);
void fn_82672C20(void *root, const char *path, const void *args, unsigned int count);
void fn_82528BF8(int table, const char *key, wchar_t *buf, int size, int a, int b);
void fn_8226FEA8(unsigned int id, const void *text, int which);
void fn_82279D28(Movie_82482A20 *movie, unsigned int frame, unsigned int play);
}

static void *Manager(void)
{
    if (lbl_83297810 == 0)
        return fn_82511928();
    return lbl_83297810;
}

static __forceinline Clip_82482A20 *FindClip(Movie_82482A20 *movie, unsigned int id)
{
    ListNode_82482A20 *head = movie->children;
    ListNode_82482A20 *node;

    for (node = head->next; node != head; node = node->next) {
        if (node->value->id == id)
            return node->value;
    }
    return 0;
}

static __forceinline void SetTicker(Screen_82482A20 *self, const char *bottom, const char *top)
{
    wchar_t text[0x400] = L"";

    fn_82528BF8(self->strings, bottom, text, 0x400, 0, 1);
    fn_8226FEA8(0, text, 0);
    fn_82528BF8(self->strings, top, text, 0x400, 0, 1);
    fn_8226FEA8(0, text, 1);
}

static __forceinline int LobbyState(Screen_82482A20 *self)
{
    int state = 0;
    if (self->lobby != 0) {
        Lobby_82482A20 *lobby = self->lobby;
        if (lobby->kind == 1) {
            if (self->signin->xuid == 0)
                state = 2;
            else
                state = 1;
        } else if (lobby->kind == 6) {
            Handle_82482A20 remote = fn_825138E0(Manager(), 1);
            Remote_82482A20 *peer = (Remote_82482A20 *)remote.ptr;

            if (peer != 0) {
                int ready = self->lobby->host ? fn_822489C8(self->lobby->host) : 1;

                if (ready)
                    state = fn_828AD740(peer->session) ? 0 : 3;
                else
                    state = fn_828AD740(peer->session) ? self->state : 3;
                Handle_82482A20 copy;

                fn_82522588(&copy, &remote);
                Peer_82482A20 *other = (Peer_82482A20 *)copy.ptr;

                int player = (int)(void *)other->player;

                if (player != 0)
                    fn_828AAF70(((Player_82482A20 *)player)->GetProfile()->unlocked, 1);
            }
        } else if (lobby->kind == 5) {
            state = 4;
        } else if (self->lobby->kind == 2 || self->lobby->kind == 3) {
            state = 5;
        }
    }
    return state;
}

static __forceinline void ShowState(Screen_82482A20 *self, int state)
{
    Handle_82482A20 movieRef = fn_822817E0(self->source);
    Movie_82482A20 *movie = (Movie_82482A20 *)movieRef.ptr;

    if (movie == 0)
        return;
    Clip_82482A20 *clip = FindClip(movie, 0x31);

    if (clip != 0) {
        const char *label;

        if (self->state == 5 && state == 0)
            fn_82536590(self->sound, 0);
        self->state = state;
        switch (state) {
        case 0:
            label = "startgame";
            break;
        case 1:
            label = "invite";
            break;
        case 2:
            label = "findopponent";
            break;
        case 3:
            label = "waitingforotherplayer";
            break;
        case 4:
            label = "findingopponent";
            break;
        case 5:
            label = "waitingforotherplayer";
            break;
        default:
            label = 0;
            break;
        }
        fn_82278EE8(clip, 0, label);
        if (state != 4 && state != 5) {
            if (self->timerShown != 0) {
                Handle_82482A20 root = fn_82279C58(fn_822817E0(self->source).ptr);

                fn_82672C20(root.ptr, "_root.HideTimer", 0, 0);
                self->timerShown = 0;
            }
        } else {
            if (self->timerShown != 1) {
                Handle_82482A20 root = fn_82279C58(fn_822817E0(self->source).ptr);

                fn_82672C20(root.ptr, "_root.ShowTimer", 0, 0);
                self->timerShown = 1;
            }
        }
        if (state != 0) {
            switch (state) {
            case 3:
                SetTicker(self, "bottomticker_liveClientLobby", "ticker_liveGame");
                break;
            case 4:
                SetTicker(self, "bottomticker_matchmaking", "ticker_matchmaking");
                break;
            case 5:
                SetTicker(self, "bottomticker_invite", "ticker_inviteSent");
                break;
            default:
                SetTicker(self, "bottomticker_review", "ticker_review");
                break;
            }
        } else if (self->lobby != 0 && self->lobby->kind == 6) {
            SetTicker(self, "bottomticker_liveHostLobby", "ticker_liveGame");
        }
    }
    fn_82279D28(movie, 0x2e, 1);
}

extern "C" void fn_82482A20(Screen_82482A20 *self)
{
    int state;

    if (!fn_822817E0(self->source) || FindClip((Movie_82482A20 *)fn_822817E0(self->source).ptr, 0x31) == 0)
        return;
    state = LobbyState(self);
    if (state == self->state)
        return;
    if (state == 2) {
        if (self->state == 3) {
            self->signin->pending = 0;
            self->refresh = 1;
            self->dirty = 1;
        }
        fn_82483740(self);
    }
    ShowState(self, state);
}
