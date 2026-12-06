typedef struct Entry_829D6F40 {
    int state; /* 0x00 */
    int pad04[2];
    unsigned int value; /* 0x0c */
    unsigned int stamp; /* 0x10 */
    int pad14;
} Entry_829D6F40;

typedef struct Port_829D6F40 {
    unsigned char data[0x140];
    int index;          /* 0x140 */
    unsigned int stamp; /* 0x144 */
    int state;          /* 0x148 */
    int pad14c;
} Port_829D6F40;

typedef struct Session_829D6F40 {
    char pad00[0x1c];
    unsigned int stamp; /* 0x1c */
    char pad20[0x38];
} Session_829D6F40;

typedef struct Slot_829D6F40 {
    char pad[0x11fb0];
} Slot_829D6F40;

typedef struct Stat_829D6F40 {
    unsigned int total;
    int count;
} Stat_829D6F40;

typedef struct Device_829D6F40 {
    Entry_829D6F40 entries[8];    /* 0x00000 */
    Port_829D6F40 ports[6];       /* 0x000c0 */
    Session_829D6F40 sessions[2]; /* 0x008a0 */
    char pad950[0xc0];
    Slot_829D6F40 slots[2]; /* 0x00a10 */
    unsigned int stamp;     /* 0x24970 */
    char pad24974[0xc];
    char cs[0x1c]; /* 0x24980 */
    char pad2499c[0x8f3e8 - 0x2499c];
    Stat_829D6F40 stat; /* 0x8f3e8 */
} Device_829D6F40;

typedef struct PortIn_829D6F40 {
    int state;          /* 0x00 */
    unsigned int stamp; /* 0x04 */
    int index;          /* 0x08 */
    unsigned int value; /* 0x0c */
    char pad10[0x10];
    unsigned char data[0x140]; /* 0x20 */
    char pad160[0x60];
} PortIn_829D6F40;

typedef struct Update_829D6F40 {
    char pad00[8];
    unsigned int stamp; /* 0x08 */
    char pad0c[0x24];
    PortIn_829D6F40 ports[6]; /* 0x30 */
} Update_829D6F40;

typedef struct Timer_829D6F40 {
    unsigned int start;
    Stat_829D6F40 *stat;
} Timer_829D6F40;

extern Device_829D6F40 *lbl_832179FC;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned long DbgPrint(const char *fmt, ...);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_829D4038(Device_829D6F40 *dev, Session_829D6F40 *session, int mode);
extern unsigned int fn_829D55E0(Device_829D6F40 *dev, unsigned int port);
extern void fn_829DFCD8(Slot_829D6F40 *slot, unsigned int port, Update_829D6F40 *update);
extern unsigned int fn_82A1F2F8(void);
extern void fn_829D4800(Timer_829D6F40 *timer);

static Session_829D6F40 *FindSession(Device_829D6F40 *dev, unsigned int stamp)
{
    unsigned int i;

    for (i = 0; i < 2; i++) {
        if (dev->sessions[i].stamp == stamp) {
            return &dev->sessions[i];
        }
    }
    return 0;
}

void fn_829D6F40(Update_829D6F40 *update)
{
    Device_829D6F40 *dev;
    void *cs;
    PortIn_829D6F40 *in;
    Port_829D6F40 *port;
    Entry_829D6F40 *entry;
    Session_829D6F40 *session;
    Slot_829D6F40 *slot;
    Timer_829D6F40 timer;
    unsigned int i;

    if (lbl_832179FC == 0) {
        return;
    }
    cs = lbl_832179FC->cs;
    RtlEnterCriticalSection(cs);
    dev = lbl_832179FC;
    for (i = 0; i < 6; i++) {
        in = &update->ports[i];
        port = &dev->ports[i];
        entry = 0;
        if ((unsigned int)port->index < 8) {
            entry = &dev->entries[port->index];
        }
        if (in->state == 2) {
            fn_82A1DDC0(port->data, in->data, 0x140);
        }
        if (port->state == 2 && (in->state != 2 || in->stamp != port->stamp)) {
            if (entry != 0) {
                entry->state = 1;
                entry->stamp = update->stamp;
            }
            session = FindSession(dev, port->stamp);
            if (session != 0) {
                if (in->state == 1 && in->stamp == port->stamp) {
                    DbgPrint("NuiApi: Identity operation on dwTrackingId=0x%x terminated since "
                             "tracking was changed to NUI_SKELETON_POSITION_ONLY.\n",
                             in->stamp);
                }
                fn_829D4038(dev, session, 4);
            }
            port->index = -1;
        }
        in->index = port->index;
        in->value = entry != 0 ? entry->value : 0xfe;
        port->state = in->state;
        port->stamp = in->stamp;
    }
    dev->stamp = update->stamp;
    for (i = 0; i < 6; i++) {
        in = &update->ports[i];
        port = &dev->ports[i];
        if (port->state == 2) {
            slot = &dev->slots[fn_829D55E0(dev, i)];
            if ((port->index == -4 || port->index == -1) && in->state == 2) {
                timer.stat = &lbl_832179FC->stat;
                timer.start = fn_82A1F2F8();
                fn_829DFCD8(slot, i, update);
                fn_829D4800(&timer);
            }
        }
    }
    RtlLeaveCriticalSection(cs);
}
