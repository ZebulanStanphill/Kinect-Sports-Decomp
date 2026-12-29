typedef struct Request_82C05878 {
    unsigned int internal[2];
    unsigned int offset, offsetHigh;
} Request_82C05878;

struct Block_82C05878 {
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
    virtual Request_82C05878 *Request();
    virtual void SetEnd(int);
    virtual int IsEnd();
    virtual void SetOffset(unsigned __int64);
    virtual unsigned __int64 Offset();
    virtual void SetSequence(unsigned __int64);
    virtual unsigned __int64 Sequence();
    Block_82C05878 *prev, *next;
};

struct Reader_82C05878 {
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
    Block_82C05878 *current, *first;
};

extern "C" int fn_82A29AC0(void *, Request_82C05878 *, unsigned int *, int);
extern "C" int fn_82A2A108(void *, unsigned char *, unsigned int, unsigned int *, Request_82C05878 *);
extern "C" unsigned int fn_82A1F470(void);
extern "C" void *memcpy(void *, const void *, unsigned int);

extern "C" int fn_82C05878(Reader_82C05878 *self, unsigned char *dst, unsigned int size, unsigned int *read)
{
    int hr;
    unsigned int left;
    unsigned int i;
    unsigned int available, offset, take, error, bytesLeft;
    Request_82C05878 *request;
    unsigned char *buffer;
    if (self->flags & 8)
        return self->ReadLooping(dst, size, read);
    hr = 0;
    left = size;
    self->end = 0;
    *read = 0;
    if (self->position >= self->start + self->length) {
        self->end = 1;
        return 0;
    }
    if (self->start - self->position + self->length < size)
        left = (unsigned int)self->start - (unsigned int)self->position + (unsigned int)self->length;
    while (left) {
        unsigned int index;
        if (self->position >= self->length + self->start) {
            self->end = 1;
            break;
        }
        if (self->position < self->windowStart || self->position >= self->windowSize + self->windowStart) {
            hr = self->Reset();
            if (hr < 0)
                break;
            hr = self->Fill();
            if (hr < 0 || self->end)
                break;
        }
        index = (unsigned int)((self->position - self->windowStart) / self->blockSize);
        if (index > self->index) {
            for (i = 0; i < index - self->index; i++)
                self->current = self->current->next;
        } else {
            for (i = 0; i < self->index - index; i++)
                self->current = self->current->prev;
        }
        if (self->current->IsEnd()) {
            self->end = 1;
            break;
        }
        self->index = index;
        if (index >= self->threshold) {
            for (i = 0; i <= index - self->threshold; i++) {
                unsigned __int64 next;
                request = self->first->Request();
                if (!fn_82A29AC0(self->file, request, &available, 1)) {
                    fn_82A1F470();
                    hr = self->Error();
                    break;
                }
                self->first->SetEnd(0);
                next = self->windowSize + self->windowStart;
                request->offset = (unsigned int)next;
                request->offsetHigh = (unsigned int)(next >> 32);
                buffer = self->first->Buffer();
                if (!fn_82A2A108(self->file, buffer, self->blockSize, 0, request)) {
                    error = fn_82A1F470();
                    if (error == 38)
                        self->first->SetEnd(1);
                    else if (error != 997) {
                        hr = self->Error();
                        self->first->SetEnd(1);
                    }
                }
                self->windowStart += self->blockSize;
                self->first = self->first->next;
                self->index--;
            }
        }
        if (hr < 0)
            break;
        request = self->current->Request();
        buffer = self->current->Buffer();
        available = 0;
        if (!fn_82A29AC0(self->file, request, &available, 1) && fn_82A1F470() != 38)
            hr = self->Error();
        offset =
            (unsigned int)self->position - self->blockSize * self->index - (unsigned int)self->windowStart;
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
