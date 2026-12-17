// Walks a list of event handles: removes and deletes the ones that finished
// (unk45) unless the playing sound device reports otherwise, and moves the
// rest that were stopped (unk3D) into the STOPPED state.
#include "R1/Soundscape/EventHandleState.h"

using namespace R1::Soundscape;

struct Handle_82870F68;

struct HandleVtbl_82870F68 {
    void *unk00[8];
    void (*deletingDtor)(Handle_82870F68 *self, unsigned int flags);
    void (*setState)(Handle_82870F68 *self, EventHandleState_i *state);
};

struct Handle_82870F68 {
    HandleVtbl_82870F68 *vt;
    char unk04[0x14];
    char name[0x24];
    unsigned char unk3C;
    unsigned char stopped;
    char unk3E[7];
    unsigned char finished;
};

struct Device_82870F68;

struct DeviceVtbl_82870F68 {
    void *unk00[9];
    unsigned char (*isActive)(Device_82870F68 *self);
};

struct Device_82870F68 {
    DeviceVtbl_82870F68 *vt;
};

struct System_82870F68;

struct SystemVtbl_82870F68 {
    void *unk00[6];
    Device_82870F68 *(*device)(System_82870F68 *self);
};

struct System_82870F68 {
    SystemVtbl_82870F68 *vt;
};

struct HandleList_82870F68 {
    Handle_82870F68 **begin;
    Handle_82870F68 **end;
    void *unk08[2];
    int removed;
};

extern "C" {
System_82870F68 *fn_82865170(void);
void *memmove(void *dst, const void *src, unsigned int size);
void fn_828648B8(void *out, void *name);
void fn_8223B688(void *out, void *in);
void fn_82230300(void *self, int a, int b);
extern char lbl_832116E3;
}

extern "C" unsigned int fn_82870F68(HandleList_82870F68 *list)
{
    Handle_82870F68 **p = list->begin;
    System_82870F68 *system;
    Device_82870F68 *device;
    unsigned char inactive;
    char a[32], b[32];
    Handle_82870F68 *e;
    list->removed = 0;
    system = fn_82865170();
    device = system->vt->device(system);
    inactive = (device->vt->isActive(device) == 0);
    while (p != list->end) {
        e = *p;
        if (e->finished == 1 && !inactive) {
            {
                Handle_82870F68 **next = p + 1;
                memmove(p, next, (list->end - next) * 4);
            }
            list->end--;
            if (lbl_832116E3 != 0) {
                fn_828648B8(a, e->name);
                fn_8223B688(b, a);
                fn_82230300(a, 1, 0);
                fn_82230300(b, 1, 0);
            }
            e->vt->deletingDtor(e, 1);
            list->removed++;
        } else {
            if (e->stopped != 0) {
                e->vt->setState(e, Singleton_c<EventHandle_STOPPED_c>::GetInstance());
            }
            p++;
        }
    }
    return 0x201f0000;
}
