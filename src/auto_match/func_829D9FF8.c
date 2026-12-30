typedef unsigned int uint;
typedef unsigned __int64 u64;

typedef struct Session {
    int type;
    uint flags;
    uint field8;
    uint slot;
    char pad[0x5c];
    uint id;
    u64 data[19];
} Session;

typedef struct Sample {
    u64 time;
    uint number;
} Sample;

typedef struct Report {
    uint id;
    u64 info[12];
} Report;

typedef struct Header {
    u64 time;
    uint code, number, type, reserved;
} Header;

typedef struct Packet {
    Header *header;
    Report *report;
    uint size;
} Packet;
typedef struct Listener Listener;

typedef struct Methods {
    void *pad[10];
    void (*notify)(Listener *, uint);
} Methods;

struct Listener {
    Methods *vt;
};

typedef struct Device {
    int state, active;
} Device;

typedef struct Manager {
    char pad[0x8f4b8];
    void *events[2];
    char pad2[8];
    Device *device;
    char pad3[0x14];
    char state[0x1c];
    int pending;
    char pad4[0x808];
    char queue[4];
} Manager;

extern Manager *lbl_832179FC;
extern Listener *lbl_83217A00;
extern void *memset(void *, int, uint);
extern void fn_829C89A8(int, int);
extern int fn_829D9848(void *);
extern void fn_829D8CF0(void);
extern void fn_829D8DE8(void);
extern int fn_82A2A700(uint, void **, int, uint);
extern void fn_829D8F08(Session *);
extern void fn_829D9630(Session *);
extern void fn_829D5298(void);
extern void fn_829DBBF8(uint);
extern void fn_829D6758(Session *);
extern int fn_829CAE90(Device *, void **, Sample **, void **, Sample **, void **, void *);
extern void DbgPrint(const char *, ...);
extern void fn_829D76B8(void *, Session *, int);
extern int XamXStudioRequest(uint, void *);
extern void fn_829D3818(Report *, Sample *, Sample *, Session *);
extern void fn_829D4890(uint, void *, Sample *, void *, Sample *, void *, Report *);
extern uint fn_829D9CF8(Session *, void *, Sample *, void *, Sample *, void *);
extern void fn_829E04D8(void *);
extern void fn_829D6320(Session *);

unsigned long fn_829D9FF8(void *param)
{
    Session session;
    uint timeout;
    void *a, *c, *e;
    Sample *b, *d;
    fn_829C89A8(0, 1);
    timeout = ~0u;
    a = 0;
    d = 0;
    b = 0;
    e = 0;
    c = 0;
    memset(&session, 0, sizeof(session));
    if (fn_829D9848(lbl_832179FC->state) >= 0) {
        fn_829D8CF0();
        fn_829D8DE8();
    }
    for (;;) {
        int hr;
        Device *device;
        uint flags;
        if (timeout) {
            void *events[2];
            if (timeout == ~0u)
                fn_829C89A8(0, 0);
            events[0] = lbl_832179FC->events[0];
            events[1] = lbl_832179FC->events[1];
            fn_82A2A700(2, events, 0, timeout);
        }
        fn_829D8F08(&session);
        fn_829D9630(&session);
        if (session.type == 5)
            break;
        if (session.type == 0) {
            timeout = ~0u;
            continue;
        }
        timeout = 0;
        if (lbl_832179FC->pending && fn_829D9848(lbl_832179FC->state) >= 0)
            fn_829D8DE8();
        if (session.type == 3) {
            fn_829D5298();
            continue;
        }
        if (session.type == 7) {
            fn_829DBBF8(2000);
            continue;
        }
        if (~session.flags & 1)
            continue;
        fn_829D6758(&session);
        if (lbl_83217A00)
            lbl_83217A00->vt->notify(lbl_83217A00, session.id);
        device = lbl_832179FC->device;
        device->active = 0;
        hr = fn_829CAE90(device, &a, &b, &c, &d, &e, session.data);
        if (hr == (int)0x80004004)
            continue;
        if (hr < 0) {
            DbgPrint("[NuiIdentity] Unexpected Error - GetIdentityData hr = %x\n", hr);
            fn_829D76B8(0, &session, hr);
            continue;
        }
        flags = 0;
        XamXStudioRequest(6, &flags);
        if (lbl_83217A00 || (flags & 4)) {
            Report report = {0};

            Packet packet;
            fn_829D3818(&report, b, d, &session);
            {
                Header header = {0};
                header.code = 0x1df00001;
                packet.header = &header;
                packet.report = &report;
                packet.size = sizeof(report);
                header.number = d->number;
                header.type = 2;
                XamXStudioRequest(0x1502, &packet);
            }
            fn_829D4890(session.slot, a, b, c, d, e, &report);
        }
        timeout = fn_829D9CF8(&session, a, b, c, d, e);
        fn_829D9630(&session);
        fn_829D5298();
        fn_829E04D8(lbl_832179FC->queue);
        fn_829D6320(&session);
    }
    return 0;
}
