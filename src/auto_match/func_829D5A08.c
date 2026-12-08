#include <string.h>

typedef struct PortStatus_829D5A08 {
    int busy;
    char pad04[0x14];
} PortStatus_829D5A08;

typedef struct Slot_829D55E0 {
    char pad00000[0x11f20];
    unsigned int stamp;
    unsigned int port;
    unsigned char report[0x84];
    char pad11fac[4];
} Slot_829D55E0;

typedef struct Device_829D55E0 {
    PortStatus_829D5A08 ports[8];
    char padC0[0x950];
    Slot_829D55E0 slots[2];
    char pad24970[6];
    unsigned char paused;
    unsigned char busy;
} Device_829D55E0;

typedef struct Ent_829D36D8 {
    int command;
    unsigned int flags;
    int active;
    int argument;
    int result;
    int value;
    int extra;
    unsigned int key;
    unsigned int timestamp;
    unsigned int slot;
    char pad28[0xc];
    unsigned int state;
    unsigned int pending;
    char pad3C[4];
    unsigned int options;
    unsigned int reserved44;
    unsigned int reserved48;
    unsigned int port;
    char pad50[8];
} Ent_829D36D8;

typedef struct Request_829D5A08 {
    char pad00[0x140];
    unsigned int port;
} Request_829D5A08;

typedef struct Worker_829D5A08 {
    char pad00[0x8f4b8];
    void *event;
    char pad8F4BC[0x18];
    unsigned int flags;
} Worker_829D5A08;

extern Worker_829D5A08 *lbl_832179FC;
extern Ent_829D36D8 *fn_829D3750(Device_829D55E0 *self, unsigned int key);
extern unsigned int fn_829D55E0(Device_829D55E0 *self, unsigned int port);
extern int fn_829D58D8(Device_829D55E0 *self, Ent_829D36D8 *entry, unsigned int port, int argument,
                       unsigned int flags);
extern void fn_829E0218(Slot_829D55E0 *slot);
extern unsigned int fn_82A1F2F8(void);
extern int SetEvent(void *event);

int fn_829D5A08(int command, Device_829D55E0 *self, Request_829D5A08 *request, unsigned int port,
                unsigned int key, int argument, unsigned int flags, int value, int extra)
{
    int result = 0;
    int status = -2;
    Ent_829D36D8 *entry;
    Slot_829D55E0 *slot;
    unsigned int index;
    int active;

    if (self->busy) {
        return (int)0x800700aa;
    }

    entry = fn_829D3750(self, key);
    if (!entry)
        return (int)0x800700aa;
    if (self->paused) {
        result = (int)0x800700aa;
    clear:
        memset(entry, 0, sizeof(*entry));
    done:
        return result;
    }

    index = fn_829D55E0(self, port);
    slot = &self->slots[index];
    memset(slot->report, 0, sizeof(slot->report));
    active = 1;

    switch (command) {
    case 2:
        status = fn_829D58D8(self, entry, port, argument, flags);
        if (status == -2) {
            result = (int)0x83010006;
            goto clear;
        }
        if (!(flags & 1))
            goto clear;
        if (request->port < 8 && !(unsigned char)((flags >> 5) & 1))
            goto clear;
        break;
    case 1:
        fn_829E0218(slot);
        if (request->port < 8)
            self->ports[request->port].busy = active;
        break;
    default:
        result = (int)0x8000ffff;
        goto clear;
    }

    request->port = (unsigned int)-4;
    result = (int)0x8000000a;
    entry->command = command;
    entry->argument = argument;
    entry->result = status;
    entry->flags = flags;
    entry->active = active;
    entry->value = value;
    entry->extra = extra;
    entry->key = key;
    entry->timestamp = fn_82A1F2F8();
    entry->pending = 0;
    entry->state = 0;
    entry->options = (lbl_832179FC->flags >> 4) & 2;
    entry->reserved44 = 0;
    entry->reserved48 = 0;
    entry->slot = index;
    entry->port = port;
    SetEvent(lbl_832179FC->event);
    goto done;
}
