typedef struct State_829C81E8 {
    unsigned int flags;    /* 0x00 */
    unsigned int maxDelay; /* 0x04 */
    char pad08[0x10];
    int mode;  /* 0x18 */
    int level; /* 0x1c */
    char pad20[0x1c];
    int count; /* 0x3c */
    char pad40[4];
    int rate; /* 0x44 */
    char pad48[0x14];
} State_829C81E8;

typedef struct Port_829C81E8 {
    int busy;                  /* 0x000 */
    unsigned char state[0x5c]; /* 0x004 */
    State_829C81E8 saved;      /* 0x060 */
    State_829C81E8 history[2]; /* 0x0bc */
    int slots[2];              /* 0x174 */
    int index;                 /* 0x17c */
    int idle;                  /* 0x180 */
} Port_829C81E8;

typedef struct Request_829C81E8 {
    int type; /* 0x00 */
    char pad4[0x14];
    int value;                 /* 0x18 */
    unsigned char state[0x5c]; /* 0x1c */
} Request_829C81E8;

typedef struct Driver_829C81E8 {
    char pad0[0x58];
    int enabled; /* 0x058 */
    char pad5c[0x10];
    unsigned int lock; /* 0x06c */
    char pad70[0x620];
    int current;         /* 0x690 */
    int started;         /* 0x694 */
    unsigned char first; /* 0x698 */
    char pad699[0x13];
    Port_829C81E8 ports[2];   /* 0x6ac */
    Request_829C81E8 request; /* 0x9b4 */
    int requestPort;          /* 0xa2c */
    int pending;              /* 0xa30 */
    int lastValue;            /* 0xa34 */
    int latestValue;          /* 0xa38 */
} Driver_829C81E8;

extern Driver_829C81E8 lbl_83215000;

extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern int fn_829C9BA0(Request_829C81E8 *request);
extern void fn_829CD860(int delay);
extern void fn_829C7B18(void);

void fn_829C81E8(Request_829C81E8 *request, int status)
{
    int port = lbl_83215000.requestPort;
    unsigned char irql;
    unsigned int delay;
    unsigned int level;
    unsigned int limit;
    int noDelay;
    int period;

    irql = KfAcquireSpinLock(&lbl_83215000.lock);
    if (status >= 0) {
        if (lbl_83215000.started == 0) {
            lbl_83215000.started = 1;
            lbl_83215000.first = (unsigned char)(request->value - 1);
        }
        lbl_83215000.ports[port].slots[lbl_83215000.ports[port].index] = request->value;
        lbl_83215000.lastValue = request->value;
        lbl_83215000.latestValue = request->value;
        lbl_83215000.ports[port].index = (lbl_83215000.ports[port].index - 1) & 1;
        KfReleaseSpinLock(&lbl_83215000.lock, irql);
        noDelay = 0;
        level = 0;
        if (lbl_83215000.ports[port].saved.mode == 1) {
            switch (lbl_83215000.ports[port].saved.level) {
            case 0:
                level = 1;
                break;
            case 2:
                level = 2;
                break;
            case 3:
                level = 3;
                break;
            default:
                level = 1000;
                break;
            }
        } else if (lbl_83215000.ports[port].saved.flags & 1) {
            period = (int)(0x7d000000000 / lbl_83215000.ports[port].saved.rate);
            if (lbl_83215000.ports[port].saved.count < period) {
                level = 1;
            } else if (lbl_83215000.ports[port].saved.count < period * 2) {
                level = 2;
            } else if (lbl_83215000.ports[port].saved.count < period * 3) {
                level = 3;
            } else {
                level = 1000;
            }
        } else {
            noDelay = 1;
        }
        limit = lbl_83215000.ports[port].saved.maxDelay;
        delay = level <= limit ? limit : 0;
        if (!noDelay) {
            fn_829CD860(delay * 1666666);
        }
        fn_829C7B18();
        return;
    }
    if (lbl_83215000.enabled != 0 && status != (int)0xc00000a3 && status != (int)0xc000009d) {
        if (lbl_83215000.ports[port].idle != 0 && lbl_83215000.ports[port].busy == 0) {
            KfReleaseSpinLock(&lbl_83215000.lock, irql);
            fn_829C7B18();
            return;
        }
        KfReleaseSpinLock(&lbl_83215000.lock, irql);
        if (fn_829C9BA0(&lbl_83215000.request) >= 0) {
            return;
        }
        lbl_83215000.ports[port].idle = 1;
        lbl_83215000.pending = 0;
        return;
    }
    KfReleaseSpinLock(&lbl_83215000.lock, irql);
    lbl_83215000.ports[port].idle = 1;
    lbl_83215000.pending = 0;
}
