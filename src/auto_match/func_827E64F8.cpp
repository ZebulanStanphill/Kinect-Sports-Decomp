typedef struct Stream_827E64F8 Stream_827E64F8;

typedef struct Request_827E64F8 {
    int handle;   /* 0x0 */
    int state[2]; /* 0x4 */
    int offset;   /* 0xc */
    int length;   /* 0x10 */
    void *buffer; /* 0x14 */
    int flags;    /* 0x18 */
    char pad1c[0x8];
    Stream_827E64F8 *owner; /* 0x24 */
} Request_827E64F8;

class Sink_827E64F8
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual int Post(Request_827E64F8 *request); /* 0x20 */
};

class Device_827E64F8
{
  public:
    virtual void Slot00();
    virtual void GetFileSize(int handle, int *size); /* 0x4 */
};

class Reader_827E64F8
{
  public:
    virtual void Slot00();
    virtual int Read(int offset, void *params, int context); /* 0x4 */
};

typedef struct Slot_827E64F8 {
    char pad0[0x74];
    Sink_827E64F8 *sink; /* 0x74 */
} Slot_827E64F8;

typedef struct ReadParams_827E64F8 {
    char data[0x10];
} ReadParams_827E64F8;

typedef struct StreamVtbl_827E64F8 {
    void *slots[7];
    void *(*GetAllocator)(Stream_827E64F8 *self);         /* 0x1c */
    Device_827E64F8 *(*GetDevice)(Stream_827E64F8 *self); /* 0x20 */
} StreamVtbl_827E64F8;

struct Stream_827E64F8 {
    StreamVtbl_827E64F8 *vt; /* 0x0 */
    int index;               /* 0x4 */
    int handle;              /* 0x8 */
    int padc;
    int context; /* 0x10 */
    int state;   /* 0x14 */
    int pad18[2];
    char *slots; /* 0x20 */
    int pad24[3];
    int fileOffset;    /* 0x30 */
    int fileSize;      /* 0x34 */
    int alignedOffset; /* 0x38 */
    int size;          /* 0x3c */
    int pad40[2];
    int position; /* 0x48 */
    int pad4c[2];
    int name; /* 0x54 */
    int pad58;
    int prefetched; /* 0x5c */
};

extern "C" {
extern Reader_827E64F8 *lbl_83156AA0;
int fn_827D50F8(int state);
void fn_827E60D8(Stream_827E64F8 *self);
int fn_827E3830(void *allocator);
unsigned int fn_827D9DC0(int handle);
void fn_827D9DD8(int handle);
void fn_827D50C0(int state, int code);
void *fn_827D5070(int state);
void *fn_827DA588(char *slots, int name);
int fn_827E4210(Device_827E64F8 *device);
void fn_82811438(ReadParams_827E64F8 *params, int *value, int size);
void fn_827D5078(int state, int result);
int fn_827E3808(void *allocator);
void *fn_827E3AA8(void *allocator);
void fn_827E4020(void *allocator, void *buffer);
void fn_827E4218(Device_827E64F8 *device, Request_827E64F8 **out);
void fn_82517A50(void *dst, int *src);
}

/* Starts the next read of a stream: on the first read it gets the file size, aligns the start of
   the read to the allocator's alignment and prefetches the file, then posts a request for the next
   chunk into a buffer of its own. */
extern "C" int fn_827E64F8(Stream_827E64F8 *self, Request_827E64F8 **out)
{
    int length;
    int chunk;
    void *buffer;
    int result;

    if (fn_827D50F8(self->state)) {
        fn_827E60D8(self);
        return 0x4c7;
    }
    if (self->position == 0) {
        int alignment = fn_827E3830(self->vt->GetAllocator(self));

        if (fn_827D9DC0(self->handle) & 1) {
            return 0x3e4;
        }
        if ((fn_827D9DC0(self->handle) & 2) != 0) {
            if (self->fileSize == 0) {
                self->vt->GetDevice(self)->GetFileSize(self->handle, &self->fileSize);
            }
            self->alignedOffset = self->fileOffset / alignment * alignment;
            self->size = self->fileOffset - self->alignedOffset + self->fileSize;
            if (fn_827D5070(self->state) == 0 && fn_827DA588(self->slots, self->name) == 0) {
                int end = (fn_827E4210(self->vt->GetDevice(self)) + self->size - 1) &
                          ~(fn_827E4210(self->vt->GetDevice(self)) - 1);
                ReadParams_827E64F8 params;
                int zero = 0;

                fn_82811438(&params, &zero, 0x10);
                int state = self->state;

                fn_827D5078(state, lbl_83156AA0->Read(end, &params, self->context));
                self->prefetched = 1;
            }
            fn_827D50C0(self->state, 0x3e5);
        } else {
            fn_827D50C0(self->state, 6);
            fn_827D9DD8(self->handle);
            return 6;
        }
    }
    chunk = fn_827E3808(self->vt->GetAllocator(self));
    length = self->size - self->position;
    if (chunk < length) {
        length = chunk;
    }
    buffer = fn_827E3AA8(self->vt->GetAllocator(self));
    if (buffer == 0) {
        return 0x3e4;
    }
    fn_827E4218(self->vt->GetDevice(self), out);
    (*out)->owner = self;
    (*out)->length = length;
    (*out)->handle = self->handle;
    fn_82517A50((*out)->state, &self->state);
    (*out)->offset = self->alignedOffset + self->position;
    (*out)->buffer = buffer;
    (*out)->flags = 0;
    result = ((Slot_827E64F8 *)(self->slots + self->index * 0x28))->sink->Post(*out);
    self->position += length;
    if (result != 0x3e5 && result != 0x3e4 && result != 0) {
        fn_827E4020(self->vt->GetAllocator(self), buffer);
        fn_827D9DD8(self->handle);
        return result;
    }
    return self->position < self->size ? 0x3e5 : 0;
}
