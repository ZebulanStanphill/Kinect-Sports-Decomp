typedef struct Request_82C05CF8 {
    unsigned int internal[2];
    unsigned int offset, offsetHigh;
} Request_82C05CF8;

struct Block_82C05CF8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual unsigned char *Buffer();
    virtual void Slot2c();
    virtual Request_82C05CF8 *Request();
    virtual void SetEnd(int);
    virtual int IsEnd();
    virtual void SetOffset(unsigned __int64);
    virtual unsigned __int64 Offset();
    virtual void SetSequence(unsigned __int64);
    virtual unsigned __int64 Sequence();
    Block_82C05CF8 *prev, *next;
};

struct Reader_82C05CF8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual int Error();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual int Fill();
    virtual int Reset();
    virtual int ReadLooping(unsigned char *, unsigned int, unsigned int *);
    char pad08[0x24];
    void *file;
    int end;
    unsigned __int64 start, length, windowStart, windowSize, position, sequence;
    unsigned int blockSize, blockCount, index, threshold, flags;
    void *reserved;
    Block_82C05CF8 *current, *first;
};

extern "C" int fn_82A29AC0(void *, Request_82C05CF8 *, unsigned int *, int);
extern "C" int fn_82A2A108(void *, unsigned char *, unsigned int, unsigned int *, Request_82C05CF8 *);
extern "C" unsigned int fn_82A1F470(void);
extern "C" void *memcpy(void *, const void *, unsigned int);

extern "C" int fn_82C05CF8(Reader_82C05CF8 *self, unsigned char *dst, unsigned int size, unsigned int *read)
{
    int hr = 0;
    unsigned int left = size;
    unsigned int i;
    unsigned int available, offset, take, error, bytesLeft;
    Request_82C05CF8 *request;
    unsigned char *buffer;

    self->end = 0;
    *read = 0;
    if (self->position >= self->start + self->length) {
        self->end = 1;
        return 0;
    }
    if (self->start - self->position + self->length < size)
        left = (unsigned int)self->start - (unsigned int)self->position + (unsigned int)self->length;
    while (left) {
        Block_82C05CF8 *block;
        if (self->position >= self->length + self->start) {
            self->end = 1;
            break;
        }
        self->index = 0;
        self->current = self->first;
        for (; self->index < self->blockCount; self->index++) {
            if (self->position >= self->current->Offset() &&
                self->position < self->current->Offset() + self->blockSize)
                break;
            if (self->position >= self->windowStart)
                self->current = self->current->next;
            else
                self->current = self->current->prev;
        }
        if (self->index >= self->blockCount) {
            hr = self->Reset();
            if (hr < 0)
                break;
            hr = self->Fill();
            if (hr < 0 || self->end)
                break;

            continue;
        }
        if (self->current->IsEnd()) {
            self->end = 1;
            break;
        }
        self->first = self->current;
        self->windowStart = self->current->Offset();
        block = self->current;
        for (i = 0; i < self->blockCount - 1; i++) {
            unsigned __int64 next = block->Offset();
            block = block->next;
            if (block->Sequence() > self->current->Sequence())
                continue;
            if (self->threshold > self->current->Sequence() - block->Sequence())
                break;
            request = block->Request();
            if (!fn_82A29AC0(self->file, request, &available, 1)) {
                fn_82A1F470();
                hr = self->Error();
                break;
            }
            next += self->blockSize;
            if (next >= self->length + self->start) {
                if (!(self->flags & 8))
                    break;
                next = self->start & ~2047ui64;
            }
            block->SetEnd(0);
            block->SetOffset(next);
            block->SetSequence(self->sequence++);
            request->offset = (unsigned int)next;
            request->offsetHigh = (unsigned int)(next >> 32);
            buffer = block->Buffer();
            if (!fn_82A2A108(self->file, buffer, self->blockSize, 0, request)) {
                error = fn_82A1F470();
                if (error == 38)
                    block->SetEnd(1);
                else if (error != 997) {
                    hr = self->Error();
                    block->SetEnd(1);
                    break;
                }
            }
        }
        if (hr < 0)
            break;
        request = self->current->Request();
        buffer = self->current->Buffer();
        available = 0;
        if (!fn_82A29AC0(self->file, request, &available, 1) && fn_82A1F470() != 38)
            hr = self->Error();
        offset = (unsigned int)self->position - (unsigned int)self->windowStart;
        take = self->blockSize - offset;
        if (take > left)
            take = left;
        if (available < offset) {
            self->end = 1;
            break;
        }
        bytesLeft = available - offset;
        if (!bytesLeft) {
            self->end = 1;
            break;
        }
        if (take > bytesLeft)
            take = bytesLeft;
        memcpy(dst + *read, buffer + offset, take);
        self->position += take;
        left -= take;
        *read += take;
        if (hr < 0)
            break;
    }
    if (*read < size || hr < 0)
        self->end = 1;
    return hr;
}
