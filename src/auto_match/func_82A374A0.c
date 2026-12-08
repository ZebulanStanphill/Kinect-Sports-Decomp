typedef struct Slot_82A374A0 {
    int f0;
    int f4;
    void *buffer;
    int fc;
    int status;
    int f14;
    int f18;
    int f1c;
    int f20;
    void *handle;
} Slot_82A374A0;

typedef struct Obj_82A374A0 {
    int f0;
    Slot_82A374A0 slots[2];
    int f54;
    int ownsBuffers;
} Obj_82A374A0;

extern void fn_8265C990(void *mem, unsigned int flags);
extern int NtWaitForSingleObjectEx(void *handle, int mode, int alertable, void *timeout);
extern int NtClose(void *handle);

void fn_82A374A0(Obj_82A374A0 *o)
{
    int i;

    for (i = 0; i < 2; i++) {
        Slot_82A374A0 *s = &o->slots[i];
        if (s->handle != 0) {
            if (s->status == 0x103) {
                NtWaitForSingleObjectEx(s->handle, 1, 0, 0);
                s->status = s->f14;
                s->fc = s->f18;
            }
            NtClose(s->handle);
            s->f14 = 0;
            s->f18 = 0;
            s->f1c = 0;
            s->f20 = 0;
            s->handle = 0;
        }
        if (o->ownsBuffers != 0 && s->buffer != 0) {
            fn_8265C990(s->buffer, 0x24830000);
            s->buffer = 0;
            s->status = 0;
        } else {
            s->buffer = 0;
            s->status = 0;
        }
    }
    o->f0 = 0;
    o->ownsBuffers = 0;
}
