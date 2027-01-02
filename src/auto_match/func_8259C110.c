typedef void (*Callback)(void *, void *, int);

typedef struct Request {
    int queued, active;
    void *handle;
    int flags;
    Callback callbacks[64];
    void *contexts[64];
    int result;
} Request;

typedef struct Queue {
    int status;
    Request entries[8];
    int active;
} Queue;

typedef struct Device {
    int state;
    unsigned flags;
    char pad[0x648 - 8];
    char buffer[0x1c];
    void *handle;
    int active, mode;
    __int64 position;
    int *result;
} Device;

extern Queue lbl_83281158;
extern Device lbl_83265A58;
extern void XMemSet(void *, int, unsigned);
extern void fn_82521468(int);

void fn_8259C110(void)
{
    int i, j;
    if (!lbl_83281158.active || lbl_83265A58.flags & 4)
        return;
    for (i = 0; i < 8; i++) {

        if (lbl_83281158.entries[i].active) {
            for (j = 0; j < 64; j++) {
                if (lbl_83281158.entries[i].callbacks[j]) {
                    lbl_83281158.entries[i].callbacks[j](lbl_83281158.entries[i].contexts[j],
                                                         lbl_83281158.entries[i].handle,
                                                         lbl_83281158.entries[i].result);
                    lbl_83281158.entries[i].callbacks[j] = 0;
                    lbl_83281158.entries[i].contexts[j] = 0;
                }
            }
            if (lbl_83281158.entries[i].handle)
                lbl_83281158.entries[i].handle = 0;
            lbl_83281158.entries[i].queued = 0;
            lbl_83281158.entries[i].active = 0;
            lbl_83281158.active = 0;
        }
    }
    for (i = 0; i < 8; i++) {

        if (lbl_83281158.entries[i].queued) {
            int mode = 0;
            lbl_83281158.entries[i].active = 1;
            if (lbl_83281158.entries[i].flags)
                mode = 512;
            lbl_83265A58.active = 1;
            lbl_83265A58.mode = mode;
            lbl_83265A58.position = 0;
            lbl_83265A58.handle = lbl_83281158.entries[i].handle;
            lbl_83281158.status = 0;
            lbl_83281158.active = 1;
            lbl_83265A58.result = &lbl_83281158.entries[i].result;
            XMemSet(lbl_83265A58.buffer, 0, sizeof(lbl_83265A58.buffer));
            if (lbl_83265A58.state != 4)
                fn_82521468(4);
            return;
        }
    }
    lbl_83281158.active = 0;
}
