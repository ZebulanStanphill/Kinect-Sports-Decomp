typedef struct SessionId_8251B0F0 {
    unsigned char bytes[8];
} SessionId_8251B0F0;

typedef struct Lobby_8251B0F0 {
    char pad0[8];
    void *session; /* 0x08 */
    char padC[4];
    SessionId_8251B0F0 id; /* 0x10 */
} Lobby_8251B0F0;

typedef struct Join_8251B0F0 {
    char pad0[4];
    Lobby_8251B0F0 *lobby; /* 0x04 */
    char pad8[4];
    int result; /* 0x0C */
    char pad10[0x24];
    int publicSlots;  /* 0x34 */
    int privateSlots; /* 0x38 */
    char pad3C[0x14];
    unsigned int state; /* 0x50 */
    int nextState;      /* 0x54 */
} Join_8251B0F0;

extern unsigned int lbl_83265988;
extern unsigned int fn_828EA820(unsigned int player);
extern void fn_8251B258(Join_8251B0F0 *self);
extern unsigned char fn_828AD0F8(void *session);
extern unsigned char fn_828AD488(void *session);
extern int fn_823AB470(unsigned int player);
extern void fn_828AD270(void *session, unsigned int xuid, int arg1, int arg2, int arg3, unsigned char id0,
                        unsigned char id1, unsigned char id2, unsigned char id3, unsigned char id4,
                        unsigned char id5, unsigned char id6, unsigned char id7, int publicSlots,
                        int privateSlots, unsigned char flag1, unsigned char flag2);
extern void fn_828AD588(void *session, unsigned int xuid, int arg1, int publicSlots, int privateSlots,
                        int arg4, int arg5);

static __forceinline unsigned char IsGold(unsigned int player)
{
    return fn_823AB470(player) == 2;
}

void fn_8251B0F0(Join_8251B0F0 *self)
{
    unsigned int player = lbl_83265988;
    unsigned int xuid;

    if (lbl_83265988 == 0) {
        if (self->state != 2) {
            self->result = 1;
            self->nextState = 2;
        }
    } else {
        xuid = fn_828EA820(player);
        fn_8251B258(self);
        if (fn_828AD0F8(self->lobby->session)) {
            if (!(IsGold(player) & 1)) {
                if (self->state != 2) {
                    self->result = 2;
                    self->nextState = 2;
                }
            } else {
                SessionId_8251B0F0 id = self->lobby->id;

                fn_828AD270(self->lobby->session, xuid, 1, 0, 1, id.bytes[0], id.bytes[1], id.bytes[2],
                            id.bytes[3], id.bytes[4], id.bytes[5], id.bytes[6], id.bytes[7],
                            self->publicSlots, self->privateSlots, 0, 0);
            }
        } else if (fn_828AD488(self->lobby->session)) {
            void *session = self->lobby->session;

            fn_828AD588(session, fn_828EA820(player), 1, self->publicSlots, self->privateSlots, 0, 0);
        }
    }
}
