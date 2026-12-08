class Sample_82E758E0 {
public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual long GetUINT32(const void *key, unsigned int *value) = 0;   // 0x1c
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual long GetTotalLength(unsigned long *totalLength) = 0;    // 0xb4
};

class Stats_82E758E0 {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual __int64 GetTime(Sample_82E758E0 *sample) = 0;   // 0x10

    unsigned __int64 unit;      // 0x8
    char pad10[0x20];
    unsigned __int64 firstTime; // 0x30
    char pad38[8];
    __int64 lastTime;           // 0x40
    unsigned __int64 count;     // 0x48
    unsigned __int64 totalLength;   // 0x50
    unsigned long maxLength;    // 0x58
};

extern "C" long fn_82E74E58(Stats_82E758E0 *self, __int64 time, unsigned long length, unsigned int n);
extern "C" long fn_82E74F58(Stats_82E758E0 *self, Sample_82E758E0 *sample, int a, __int64 *time);
extern "C" unsigned int fn_82E75338(Stats_82E758E0 *self, Sample_82E758E0 *sample);
extern "C" char lbl_82153458[];

static inline unsigned int GetAttributeUINT32(Sample_82E758E0 *attributes, const void *key, unsigned int defaultValue)
{
    unsigned int value;
    if (attributes->GetUINT32(key, &value) < 0)
        value = defaultValue;
    return value;
}

extern "C" long fn_82E758E0(Stats_82E758E0 *self, Sample_82E758E0 *sample, int a, unsigned int n, unsigned int *out, unsigned int *flags)
{
    long hr;
    unsigned long length;
    __int64 base;

    if (sample == 0 || n == 0 || out == 0 || flags == 0)
        return (long)0x80004003;
    length = 0;
    {
        __int64 time = 0;
        hr = fn_82E74F58(self, sample, a, &time);
        if (hr < 0)
            goto done;
        base = self->unit * 10000 + time;
    }
    hr = sample->GetTotalLength(&length);
    if (hr < 0)
        goto done;
    hr = fn_82E74E58(self, base, length, n);
    self->lastTime = self->GetTime(sample);
    *out = fn_82E75338(self, sample);
    if (hr < 0)
        goto done;
    if (GetAttributeUINT32(sample, lbl_82153458, 0) != 0)
        *flags |= 1;
    if (self->count == 0)
        self->firstTime = (unsigned __int64)(base - self->unit * 10000) / 10000;
    self->count++;
    self->totalLength += length;
    if (length > self->maxLength)
        self->maxLength = length;
done:
    return hr;
}
