typedef struct IoStatusBlock_82A371C8 {
    long status;               /* 0x0 */
    unsigned long information; /* 0x4 */
} IoStatusBlock_82A371C8;

typedef struct Offset_82A371C8 {
    long high;         /* 0x0 */
    unsigned long low; /* 0x4 */
} Offset_82A371C8;

typedef struct Request_82A371C8 {
    void *buffer;      /* 0x0 */
    unsigned int size; /* 0x4 */
    void *file;        /* 0x8 */
} Request_82A371C8;

typedef long (*ReadFn_82A371C8)(void *file, void *event, void *apcRoutine, void *apcContext,
                                IoStatusBlock_82A371C8 *ioStatus, void *buffer, unsigned int length,
                                Offset_82A371C8 *offset);

typedef struct Functions_82A371C8 {
    void *slots[4];
    ReadFn_82A371C8 read; /* 0x10 */
} Functions_82A371C8;

typedef struct Device_82A371C8 {
    Functions_82A371C8 *functions; /* 0x0 */
} Device_82A371C8;

typedef struct Slot_82A371C8 {
    void *buffer;                    /* 0x00 */
    unsigned int size;               /* 0x04 */
    void *target;                    /* 0x08 */
    unsigned long transferred;       /* 0x0c */
    long status;                     /* 0x10 */
    IoStatusBlock_82A371C8 ioStatus; /* 0x14 */
    unsigned long offsetLow;         /* 0x1c */
    long offsetHigh;                 /* 0x20 */
    void *event;                     /* 0x24 */
} Slot_82A371C8;

typedef struct Reader_82A371C8 {
    Device_82A371C8 *device;   /* 0x00 */
    Slot_82A371C8 slots[1];    /* 0x04 */
} Reader_82A371C8;

extern int NtClearEvent(void *handle);

void fn_82A371C8(Reader_82A371C8 *self, Request_82A371C8 *request, int index, unsigned int count)
{
    IoStatusBlock_82A371C8 *ioStatus;
    Offset_82A371C8 offset;
    long status;

    self->slots[index].buffer = request->buffer;
    self->slots[index].size = request->size;
    self->slots[index].offsetLow = request->size * count;
    ioStatus = &self->slots[index].ioStatus;
    ioStatus->status = 0x103;
    offset.low = self->slots[index].offsetLow;
    offset.high = self->slots[index].offsetHigh;
    status = self->device->functions->read(request->file, self->slots[index].event, 0,
                                           (((unsigned int)self->slots[index].event & 1) == 0) ? ioStatus : 0,
                                           ioStatus, self->slots[index].target, count, &offset);
    if ((status >= 0 && status != 0x103) || status == (long)0xC0000011) {
        self->slots[index].transferred = ioStatus->information;
        NtClearEvent(self->slots[index].event);
    }
    self->slots[index].status = status;
}
