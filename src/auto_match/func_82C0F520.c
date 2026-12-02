typedef struct Worker Worker;
typedef struct StreamSource StreamSource;
typedef struct OutputStream OutputStream;
typedef struct InputStream InputStream;
typedef struct Packet Packet;

typedef struct WorkerVtbl {
    char pad00[0xAC];
    void (*WaitForWork)(Worker *);
    char padB0[4];
    void (*OnIdle)(Worker *);
    char padB8[0x24];
    void (*SignalStateChange)(Worker *);
    char padE0[0x14];
    int (*GetState)(Worker *);
    char padF8[8];
    unsigned int (*GetFlags)(Worker *);
    char pad104[4];
    void (*SetState)(Worker *, int);
} WorkerVtbl;

struct Worker {
    WorkerVtbl *vtbl;
    char pad04[0x28];
    StreamSource *source;
    char pad30[0xC4];
    volatile long pending;
    char padF8[0x18];
    unsigned int threadHandle;
};

typedef struct SourceVtbl {
    char pad00[0x40];
    void (*GetOutput)(StreamSource *, OutputStream **, int, int);
    void (*GetInput)(StreamSource *, InputStream **, int, int);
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
    void (*SetCallback)(OutputStream *, int, void (*)(int *), Worker *);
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
    char pad4C[0xC];
    unsigned int (*GetSize)(Packet *);
} PacketVtbl;

struct Packet {
    PacketVtbl *vtbl;
};

long _InterlockedIncrement(long volatile *value);
long _InterlockedDecrement(long volatile *value);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)

extern void fn_82C0D590(int *context);
extern unsigned __int64 fn_82A1E438(unsigned __int64 thread);
extern unsigned int fn_823AAD88(int input);
typedef struct Obj Obj;
typedef struct Stream_82C0BE40 Stream_82C0BE40;
extern Obj *fn_82C0BD58(char *input);
extern void fn_82C0BE40(Stream_82C0BE40 *input);

void fn_82C0F520(Worker *self)
{
    OutputStream *output;
    InputStream *input;
    unsigned int flags;

    while (((int)self->vtbl->GetFlags(self) & 4) == 0) {
        self->source->vtbl->GetOutput(self->source, &output, 0, 0);
        if (output != 0) {
            self->source->vtbl->GetInput(self->source, &input, 0, 0);
            output->vtbl->Lock(output);
            output->vtbl->SetCallback(output, 1, fn_82C0D590, self);
            output->vtbl->Unlock(output);

            for (;;) {
                Packet *packet;
                unsigned int size;
                int hr;

                flags = self->vtbl->GetFlags(self);
                if (flags != 0) {
                    if ((flags & 6) != 0) {
                        self->vtbl->SetState(self, 6);
                        output->vtbl->Lock(output);
                        output->vtbl->Flush(output, 4);
                        output->vtbl->Unlock(output);
                        goto closed;
                    }
                    if ((flags & 1) != 0) {
                        if (self->vtbl->GetState(self) != 5) {
                            self->vtbl->SetState(self, 4);
                            output->vtbl->Lock(output);
                            output->vtbl->Flush(output, 3);
                            output->vtbl->Unlock(output);
                            self->vtbl->SetState(self, 5);
                        }
                        self->vtbl->WaitForWork(self);
                        continue;
                    }
                }

                self->vtbl->SetState(self, 3);
                output->vtbl->Lock(output);
                if (fn_823AAD88((int)input) != 0) {
                    packet = (Packet *)fn_82C0BD58((char *)input);
                    size = packet->vtbl->GetSize(packet);
                    if (size == 0) {
                        packet->vtbl->Release(packet);
                        break;
                    }
                    size -= 8;
                    packet->vtbl->SetReadMode(packet, 1);
                    _InterlockedIncrement(&self->pending);
                    output->vtbl->SetPacket(output, packet);
                    packet->vtbl->Advance(packet, 8);
                    hr = output->vtbl->Submit(output, size);
                    if (hr >= 0) {
                        fn_82C0BE40((Stream_82C0BE40 *)input);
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
