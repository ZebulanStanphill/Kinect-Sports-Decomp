typedef struct Peer_8251AF48 {
    char pad0[0x9c];
    unsigned char connected; /* 0x9C */
    unsigned char local;     /* 0x9D */
    unsigned char pending;   /* 0x9E */
} Peer_8251AF48;

typedef struct PeerRef_8251AF48 {
    Peer_8251AF48 *peer;
    void *counter;
} PeerRef_8251AF48;

typedef struct Session_8251AF48 Session_8251AF48;

typedef struct SessionRef_8251AF48 {
    Session_8251AF48 *session;
} SessionRef_8251AF48;

typedef struct Owner_8251AF48 {
    char pad0[8];
    void *session; /* 0x08 */
} Owner_8251AF48;

typedef struct Match_8251AF48 {
    char pad0[4];
    Owner_8251AF48 *owner; /* 0x04 */
    char pad8[4];
    int result; /* 0x0C */
    int mode;   /* 0x10 */
    char pad14[0x3c];
    unsigned int phase; /* 0x50 */
    int state;          /* 0x54 */
} Match_8251AF48;

extern void fn_828C3D70(SessionRef_8251AF48 *ref, void *session);
extern unsigned char fn_828B62F0(SessionRef_8251AF48 *ref);
extern Session_8251AF48 *fn_828C4360(SessionRef_8251AF48 *ref);
extern unsigned char fn_828B6458(Session_8251AF48 *session);
extern PeerRef_8251AF48 **fn_828B6758(PeerRef_8251AF48 **out, Session_8251AF48 *session);
extern PeerRef_8251AF48 **fn_828B6768(PeerRef_8251AF48 **out, Session_8251AF48 *session);
extern PeerRef_8251AF48 **fn_828B7DC0(PeerRef_8251AF48 **out, Session_8251AF48 *session,
                                      PeerRef_8251AF48 **where);
extern unsigned char fn_828B8F48(Peer_8251AF48 *peer);
extern unsigned char fn_828B8F90(Peer_8251AF48 *peer);
extern void *fn_828B6720(Session_8251AF48 *session);
extern void fn_828B6380(SessionRef_8251AF48 *ref);

void fn_8251AF48(Match_8251AF48 *self)
{
    SessionRef_8251AF48 session;
    PeerRef_8251AF48 *it;
    PeerRef_8251AF48 *end;
    PeerRef_8251AF48 *next;
    PeerRef_8251AF48 *rest;
    Peer_8251AF48 *peer;
    unsigned char ready;

    fn_828C3D70(&session, self->owner->session);
    if (fn_828B62F0(&session) == 0) {
        if (self->mode != 0) {
            if (self->phase != 2) {
                self->result = 5;
                self->state = 2;
            }
        } else {
            self->state = 4;
        }
    } else {
        if (fn_828B6458(fn_828C4360(&session)) == 0) {
        } else if (self->mode == 2) {
            self->state = 1;
        } else {
            ready = 1;
            fn_828B6758(&it, fn_828C4360(&session));
            while (it != *fn_828B6768(&end, fn_828C4360(&session))) {
                peer = it->peer;
                if (peer->connected != 0) {
                    if (peer->local == 0) {
                        it = *fn_828B7DC0(&next, fn_828C4360(&session), &it);
                    } else if (fn_828B8F48(peer) != 0 && fn_828B8F90(it->peer) != 0) {
                        it++;
                    } else {
                        it = *fn_828B7DC0(&rest, fn_828C4360(&session), &it);
                    }
                } else {
                    if (peer->pending == 0) {
                        ready = 0;
                        break;
                    }
                    it++;
                }
            }
            if (ready != 0) {
                if (fn_828B6720(fn_828C4360(&session)) != 0) {
                    self->state = 5;
                } else {
                    self->state = 4;
                }
            }
        }
    }
    fn_828B6380(&session);
}
