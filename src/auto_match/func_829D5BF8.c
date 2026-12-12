typedef struct NuiUser_829D5BF8 {
    int state; /* 0x00 */
    int pad04[5];
} NuiUser_829D5BF8;

typedef struct NuiPlayer_829D5BF8 {
    char pad0[0x140];
    int userIndex; /* 0x140 */
    char pad144[0xc];
} NuiPlayer_829D5BF8;

typedef struct NuiSession_829D5BF8 {
    int type;            /* 0x00 */
    int param4;          /* 0x04 */
    int active;          /* 0x08 */
    int param3;          /* 0x0c */
    int stream;          /* 0x10 */
    int pad14[2];        /* 0x14 */
    unsigned int id;     /* 0x1c */
    unsigned int time;   /* 0x20 */
    int slot;            /* 0x24 */
    int pad28[3];        /* 0x28 */
    int unk34;           /* 0x34 */
    int unk38;           /* 0x38 */
    int pad3c;           /* 0x3c */
    unsigned int flags;  /* 0x40 */
    int unk44;           /* 0x44 */
    int unk48;           /* 0x48 */
    int player;          /* 0x4c */
    int pad50;           /* 0x50 */
    int userIndex;       /* 0x54 */
} NuiSession_829D5BF8;

typedef struct NuiSlot_829D5BF8 {
    char data[0x11f28];
    char state[0x84]; /* 0x11f28 */
    char pad11fac[4];
} NuiSlot_829D5BF8;

typedef struct NuiContext_829D5BF8 {
    NuiUser_829D5BF8 users[8];          /* 0x00000 */
    NuiPlayer_829D5BF8 players[6];      /* 0x000c0 */
    NuiSession_829D5BF8 sessions[2];    /* 0x008a0 */
    char pad950[0xc0];
    NuiSlot_829D5BF8 slots[2]; /* 0x00a10 */
    char pad24970[6];
    unsigned char busy; /* 0x24976 */
    char pad24977[9];
    char lock[0x1c]; /* 0x24980 */
    char pad2499c[0x8f4c4 - 0x2499c];
    void *event; /* 0x8f4c4 */
    char pad8f4c8[0xc];
    unsigned int options; /* 0x8f4d4 */
} NuiContext_829D5BF8;

extern NuiContext_829D5BF8 *lbl_832179FC;
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern int KeSetEvent(void *event, int increment, unsigned char wait);
extern void *memset(void *dst, int value, unsigned int size);
extern NuiSession_829D5BF8 *fn_829D3750(NuiContext_829D5BF8 *context, unsigned int id);
extern int fn_829D3FE8(unsigned int id, NuiContext_829D5BF8 *context, unsigned int *player);
extern int fn_829D4038(NuiContext_829D5BF8 *context, NuiSession_829D5BF8 *session, int flag);
extern int fn_829D55E0(NuiContext_829D5BF8 *context, int player);
extern int fn_829D58D8(NuiContext_829D5BF8 *context, NuiSession_829D5BF8 *session, int player, int param3,
                       int param4);
extern void fn_829E0218(NuiSlot_829D5BF8 *slot);
extern unsigned int fn_82A1F2F8(void);

int fn_829D5BF8(int type, unsigned int id, int param3, int param4)
{
    void *lock = lbl_832179FC->lock;
    NuiContext_829D5BF8 *context;
    NuiSession_829D5BF8 *session;
    NuiPlayer_829D5BF8 *player;
    unsigned int playerIndex;
    int index;
    int hr = 0;
    int result;
    int i;

    RtlEnterCriticalSection(lock);
    playerIndex = 0;
    context = lbl_832179FC;
    if (!(unsigned char)fn_829D3FE8(id, context, &playerIndex)) {
        hr = 0x83010008;
    } else {
        for (i = 0; i < 2; i++) {
            session = &context->sessions[i];
            if (session->type != 0 && (unsigned char)((unsigned int)session->param4 >> 31) == 0) {
                result = fn_829D4038(context, session, 1);
                if (result < 0)
                    hr = result;
            }
        }
        if (hr >= 0) {
            if (context->busy != 0)
                hr = 0x800700aa;
            if (hr >= 0) {
                session = fn_829D3750(context, id);
                if (session == 0)
                    hr = 0x800700aa;
                if (hr >= 0) {
                    index = playerIndex;
                    if (type == 2) {
                        result = fn_829D58D8(context, session, index, param3, param4);
                        session->stream = result;
                        if (result == -2)
                            hr = 0x83010006;
                    }
                    if (hr >= 0) {
                        session->type = type;
                        session->param3 = param3;
                        session->param4 = param4;
                        session->id = id;
                        session->time = fn_82A1F2F8();
                        session->active = 1;
                        session->slot = fn_829D55E0(context, index);
                        session->unk38 = 0;
                        session->unk34 = 0;
                        session->flags = (lbl_832179FC->options >> 4) & 2;
                        session->unk44 = 0;
                        session->unk48 = 0;
                        session->player = index;
                        memset(context->slots[session->slot].state, 0, 0x84);
                        if (type != 2) {
                            session->stream = -2;
                            fn_829E0218(&context->slots[session->slot]);
                        }
                        player = &context->players[index];
                        if (type == 6) {
                            session->userIndex = player->userIndex;
                            if ((unsigned int)player->userIndex < 8)
                                context->users[player->userIndex].state = 3;
                        }
                        player->userIndex = -4;
                        KeSetEvent(lbl_832179FC->event, 0, 0);
                        goto done;
                    }
                }
                if (session != 0)
                    memset(session, 0, 0x58);
            }
        }
    }
done:
    RtlLeaveCriticalSection(lock);
    return hr;
}
