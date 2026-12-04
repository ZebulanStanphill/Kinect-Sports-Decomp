typedef struct Slot_82A37560 {
    int f0;
    int f4;
    unsigned char *buffer;
    int fc;
    int status;
    int f14;
    int f18;
    int f1c;
    int f20;
    void *event;
} Slot_82A37560;

typedef struct Obj_82A37560 {
    int f0;
    Slot_82A37560 slots[2];
    int f54;
    int ownsBuffers;
} Obj_82A37560;

extern void fn_82A374A0(Obj_82A37560 *o);
extern int NtCreateEvent(void **event, void *attributes, int type, int state);

int fn_82A37560(Obj_82A37560 *o, int value, void *buffers, int size, int stride)
{
    unsigned char *buffer = (unsigned char *)buffers;
    unsigned int i;
    int status;

    for (i = 0; i < 2; i++) {
        o->slots[i].buffer = buffer;
        o->slots[i].f0 = 0;
        status = NtCreateEvent(&o->slots[i].event, 0, 1, 0);
        if (status < 0) {
            fn_82A374A0(o);
            return status;
        }
        buffer += stride;
    }
    o->f0 = value;
    o->f54 = 0;
    return 0;
}
