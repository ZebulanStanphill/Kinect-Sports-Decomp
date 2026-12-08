class Port_82A5A810
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void *GetHandle(); /* 0x8 */
};

typedef struct Device_82A5A810 {
    char pad0[0x84];
    Port_82A5A810 *port; /* 0x84 */
} Device_82A5A810;

typedef struct Session_82A5A810 {
    char pad0[0x10];
    unsigned int handle; /* 0x10 */
    char pad14[0x64];
    Device_82A5A810 *device; /* 0x78 */
    int hasPort;             /* 0x7c */
    int state;               /* 0x80 */
    char pad84[0x1b8];
    int pendingState;    /* 0x23c */
    char requests[0x50]; /* 0x240 */
    char pad290[0x8];
    int requestCount; /* 0x298 */
    char pad29C[0x4];
    unsigned __int64 startTime; /* 0x2a0 */
    unsigned __int64 lastTime;  /* 0x2a8 */
} Session_82A5A810;

extern "C" unsigned __int64 __mftb(void);
extern "C" void *memset(void *dest, int value, unsigned int size);
extern "C" void fn_82A5A670(Session_82A5A810 *self, void *handle);
extern "C" int fn_82A5A540(Session_82A5A810 *self, int a, int b, int c, int d, int e);

extern "C" void fn_82A5A810(Session_82A5A810 *self, int mode, Device_82A5A810 *device,
                            unsigned int *outHandle)
{
    int previousState;
    void *handle;

    self->device = device;
    previousState = self->state;
    handle = device->port->GetHandle();
    if (handle != 0 && handle != (void *)-1) {
        fn_82A5A670(self, handle);
        self->hasPort = 1;
    } else {
        self->hasPort = 0;
    }
    self->state = 2;
    self->pendingState = 2;
    self->startTime = self->lastTime = __mftb();
    memset(self->requests, 0, 0x50);
    self->requestCount = 0;
    if (fn_82A5A540(self, 1, 0xf, mode, 1, 0) >= 0) {
        if (outHandle != 0) {
            *outHandle = self->handle;
        }
    } else {
        self->state = previousState;
    }
}
