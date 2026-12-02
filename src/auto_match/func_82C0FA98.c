typedef struct Worker Worker;
typedef struct StreamSource StreamSource;
typedef struct OutputStream OutputStream;
typedef struct InputStream InputStream;
typedef struct Packet Packet;

typedef struct WorkerVtbl {
    char pad00[0x80];
    void (*OnTimestamp)(Worker *, unsigned __int64);
    char pad84[0x2C];
    void (*WaitForWork)(Worker *);
    char padB4[4];
    void (*OnIdle)(Worker *);
    char padBC[0x24];
    void (*SignalStateChange)(Worker *);
    char padE4[0x14];
    int (*GetState)(Worker *);
    char padFC[8];
    unsigned int (*GetFlags)(Worker *);
    char pad108[4];
    void (*SetState)(Worker *, int);
} WorkerVtbl;

struct Worker {
    WorkerVtbl *vtbl;
    char pad04[0x28];
    StreamSource *source;       /* 0x2c */
    void *renderer;             /* 0x30 */
    void (*cb3)(void *);        /* 0x34 */
    void (*cb4)(void *);        /* 0x38 */
    void (*cbDrain)(void *);    /* 0x3c */
    char pad40[4];              /* 0x40 */
    void *ctx3;                 /* 0x44 */
    void *ctx4;                 /* 0x48 */
    void *ctxDrain;             /* 0x4c */
    char pad50[0xA0];           /* 0x50 */
    int hasEvent;               /* 0xf0 */
    char padF4[4];              /* 0xf4 */
    volatile long pending;      /* 0xf8, _InterlockedIncrement/_Decrement target */
    volatile long submitted;    /* 0xfc, _InterlockedIncrement/_Decrement target */
    char pad100[0x10];          /* 0x100 */
    unsigned int eventHandle;   /* 0x110 */
    unsigned int threadHandle;  /* 0x114 */
    char pad118[8];             /* 0x118 */
    unsigned __int64 timestamp; /* 0x120 */
};

typedef struct SourceVtbl {
    char pad00[0x40];
    void (*GetOutput)(StreamSource *, int, OutputStream **, int);
    void (*GetInput)(StreamSource *, int, InputStream **, int);
} SourceVtbl;

struct StreamSource {
    SourceVtbl *vtbl;
};

typedef struct OutputVtbl {
    char pad00[8];
    void (*Release)(OutputStream *);
    void (*Lock)(OutputStream *);
    char pad10[4];
    void (*Unlock)(OutputStream *);
    char pad18[0x18];
    void (*SetCallback)(OutputStream *, int, void *, void *);
    char pad34[4];
    void (*SetPacket)(OutputStream *, Packet *);
    void (*Close)(OutputStream *);
    char pad40[0x10];
    int (*Submit)(OutputStream *, unsigned int);
    void (*Flush)(OutputStream *, int);
} OutputVtbl;

struct OutputStream {
    OutputVtbl *vtbl;
};

typedef struct InputVtbl {
    char pad00[8];
    void (*Release)(InputStream *);
} InputVtbl;

struct InputStream {
    InputVtbl *vtbl;
};

typedef struct PacketVtbl {
    char pad00[8];
    void (*Release)(Packet *);
    char pad0C[0x2C];
    void (*SetReadMode)(Packet *, int);
    char pad3C[0xC];
    void (*Advance)(Packet *, unsigned int);
    char pad4C[4];
    unsigned __int64 *(*GetTimestampPtr)(Packet *);
    char pad54[4];
    unsigned int (*GetSize)(Packet *);
} PacketVtbl;

struct Packet {
    PacketVtbl *vtbl;
};

long _InterlockedIncrement(long volatile *value);
long _InterlockedDecrement(long volatile *value);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)

extern void fn_82C0D5A0(int *context);
extern void fn_82A1E2C0(unsigned int event);
extern unsigned __int64 fn_82A1E438(unsigned __int64 thread);
extern unsigned int fn_823AAD88(int input);
extern void fn_82647538(void *renderer);
extern void fn_82647578(void *renderer);
extern void fn_82648988(void *renderer);
extern void fn_8263DE70(void *renderer, int a, int b, int c, int d, float f, int g, int h);
extern void Sleep(unsigned int ms);
typedef struct Obj Obj;
typedef struct Stream_82C0BE40 Stream_82C0BE40;
extern Obj *fn_82C0BD58(char *input);
extern void fn_82C0BE40(Stream_82C0BE40 *input);

void fn_82C0FA98(Worker *self)
{
    OutputStream *output;
    InputStream *input;
    unsigned int flags;

    while (((int)self->vtbl->GetFlags(self) & 4) == 0) {
        self->source->vtbl->GetOutput(self->source, 0, &output, 0);
        if (output == 0) {
            fn_82A1E2C0(self->eventHandle);
            self->hasEvent = 0;
        } else {
            self->source->vtbl->GetInput(self->source, 0, &input, 0);
            output->vtbl->Lock(output);
            output->vtbl->SetCallback(output, 1, (void *)fn_82C0D5A0, self);
            if (self->cb3 != 0) {
                output->vtbl->SetCallback(output, 3, (void *)self->cb3, self->ctx3);
            }
            if (self->cb4 != 0) {
                output->vtbl->SetCallback(output, 4, (void *)self->cb4, self->ctx4);
            }
            output->vtbl->Unlock(output);
            fn_82647538(self->renderer);

            for (;;) {
                Packet *packet;
                unsigned int size;
                int hr;

                if (self->cbDrain != 0) {
                    while ((unsigned long)self->submitted > (unsigned long)self->pending) {
                        self->cbDrain(self->ctxDrain);
                        _InterlockedDecrement(&self->submitted);
                    }
                }

                flags = self->vtbl->GetFlags(self);
                if (flags != 0) {
                    if ((flags & 6) != 0) {
                        self->vtbl->SetState(self, 6);
                        output->vtbl->Lock(output);
                        output->vtbl->Flush(output, 4);
                        output->vtbl->Unlock(output);
                        if (self->hasEvent != 0) {
                            fn_82A1E2C0(self->eventHandle);
                            self->hasEvent = 0;
                        }
                        goto closed;
                    }
                    if ((flags & 1) != 0) {
                        self->vtbl->SetState(self, 5);
                    }
                }

                if ((flags & 1) == 0) {
                    self->vtbl->SetState(self, 3);
                }

                output->vtbl->Lock(output);
                if (fn_823AAD88((int)input) != 0) {
                    packet = (Packet *)fn_82C0BD58((char *)input);
                    size = packet->vtbl->GetSize(packet);
                    if (size == 0) {
                        packet->vtbl->Release(packet);
                        if (self->hasEvent != 0) {
                            fn_82A1E2C0(self->eventHandle);
                            self->hasEvent = 0;
                        }
                        break;
                    }
                    size -= 8;
                    packet->vtbl->SetReadMode(packet, 1);
                    self->timestamp = *packet->vtbl->GetTimestampPtr(packet);
                    _InterlockedIncrement(&self->pending);
                    output->vtbl->SetPacket(output, packet);
                    packet->vtbl->Advance(packet, 8);
                    fn_8263DE70(self->renderer, 0, 0, 0xf, 0, 0.0f, 0, 0);
                    hr = output->vtbl->Submit(output, size);
                    if (hr >= 0) {
                        _InterlockedIncrement(&self->submitted);
                        if (self->vtbl->GetState(self) == 5) {
                            packet->vtbl->Advance(packet, size);
                            Sleep(0x21);
                        } else {
                            fn_82C0BE40((Stream_82C0BE40 *)input);
                            self->vtbl->OnTimestamp(self, self->timestamp);
                        }
                        fn_82648988(self->renderer);
                        output->vtbl->Unlock(output);
                    } else if (hr == (int)0x8000000A) {
                        packet->vtbl->Advance(packet, size);
                        _InterlockedDecrement(&self->pending);
                        output->vtbl->Unlock(output);
                        self->vtbl->WaitForWork(self);
                    } else {
                        output->vtbl->Unlock(output);
                    }
                    packet->vtbl->Release(packet);
                    continue;
                }

                output->vtbl->Unlock(output);
                self->vtbl->WaitForWork(self);
            }

            output->vtbl->Unlock(output);
        closed:
            if (self->vtbl->GetState(self) != 6) {
                self->vtbl->SetState(self, 6);
                output->vtbl->Lock(output);
                output->vtbl->Flush(output, 2);
                output->vtbl->Unlock(output);
            }
            if (self->cbDrain != 0) {
                while ((unsigned long)self->submitted != 0) {
                    self->cbDrain(self->ctxDrain);
                    _InterlockedDecrement(&self->submitted);
                }
            }
            fn_82647578(self->renderer);
            output->vtbl->Lock(output);
            output->vtbl->Close(output);
            output->vtbl->Unlock(output);
            if (output != 0) {
                output->vtbl->Release(output);
                output = 0;
            }
            if (input != 0) {
                input->vtbl->Release(input);
                input = 0;
            }
        }

        self->vtbl->OnIdle(self);
        if (((int)self->vtbl->GetFlags(self) & 4) != 0) {
            break;
        }
        self->vtbl->SetState(self, 7);
        self->vtbl->SignalStateChange(self);
        fn_82A1E438(self->threadHandle);
    }
    self->vtbl->SetState(self, 8);
    self->vtbl->SignalStateChange(self);
}
