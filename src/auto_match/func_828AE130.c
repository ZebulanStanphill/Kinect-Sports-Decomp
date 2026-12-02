typedef struct Request_828AE130 {
    char pad000[0x8];
    int pending; /* 0x8 */
} Request_828AE130;

typedef struct Session_828AE130 {
    char pad000[0x8c];
    Request_828AE130 *request; /* 0x8c */
} Session_828AE130;

typedef struct Config_828AE130 {
    char pad000[0x64];
    unsigned char flag64; /* 0x64 */
} Config_828AE130;

typedef struct Peer_828AE130 {
    char pad000[0x4];
    unsigned char state; /* 0x4 */
} Peer_828AE130;

extern unsigned char fn_828AD0F8(Session_828AE130 *self);
extern unsigned char fn_828AD488(Session_828AE130 *self);
extern unsigned char fn_828ACC40(Session_828AE130 *self);
extern unsigned char fn_828B9250(Config_828AE130 *config);
extern unsigned int fn_828B8F40(Config_828AE130 *config);
extern unsigned int fn_828B2DE8(Config_828AE130 *config);
extern unsigned int fn_828D0F50(Config_828AE130 *config);
extern unsigned char fn_828ADCE8(Session_828AE130 *self, unsigned int kind, unsigned int minimum,
                                 unsigned int maximum, unsigned int arg5, unsigned int arg6,
                                 unsigned int arg7, unsigned int arg8, unsigned char flag9,
                                 unsigned char flag10, unsigned char flag11, unsigned char flag12,
                                 unsigned char flag13, unsigned char flag14, unsigned char flag15,
                                 unsigned char flag16, unsigned char flag17, unsigned char flag18,
                                 Peer_828AE130 *peer, unsigned char flag20, unsigned char flag21,
                                 unsigned char flag22);

unsigned char fn_828AE130(Session_828AE130 *self, Config_828AE130 **configPtr, unsigned int kind,
                          unsigned int minimum, unsigned int maximum, unsigned int arg5, unsigned char flag12,
                          unsigned char flag13, unsigned char flag14, unsigned char flag15,
                          unsigned char flag16, unsigned char flag17, unsigned char flag18,
                          Peer_828AE130 *peer, unsigned char flag20, unsigned char flag21,
                          unsigned char flag22)
{
    unsigned char ok;
    unsigned char flag9;
    unsigned char flag10;
    Config_828AE130 *config;

    ok = fn_828AD0F8(self) || fn_828AD488(self);
    ok = ok && fn_828ACC40(self);
    ok = ok && self->request != 0;
    ok = ok && self->request->pending == 0;
    ok = ok && minimum != 0;
    ok = ok && maximum != 0;
    ok = ok && maximum >= minimum;
    ok = ok && peer->state == 1;

    if (fn_828AD488(self)) {
        if ((*configPtr)->flag64 != 0) {
            return 0;
        }
    } else if (!fn_828AD0F8(self) || (*configPtr)->flag64 == 0) {
        return 0;
    }

    flag9 = fn_828B9250(*configPtr);
    flag10 = 0;
    if (fn_828AD0F8(self)) {
        flag10 = !flag9;
    }

    if (ok) {
        config = *configPtr;
        return fn_828ADCE8(self, kind, minimum, maximum, arg5, fn_828B8F40(config), fn_828B2DE8(config),
                           fn_828D0F50(config), flag9, flag10, config->flag64, flag12, flag13, flag14, flag15,
                           flag16, flag17, flag18, peer, flag20, flag21, flag22);
    }
    return 0;
}
