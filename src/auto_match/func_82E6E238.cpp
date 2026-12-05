struct Stream_82E6E238 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual int GetPosition(unsigned __int64 *pos);
};

struct Range_82E6E238 {
    int pad[2];
    Stream_82E6E238 *stream;
    int padc;
    unsigned __int64 start;
    unsigned __int64 length;
};

extern "C" int fn_82E6E238(Range_82E6E238 *self, unsigned *inRange)
{
    if (!inRange)
        return 0x80004003;
    *inRange = 0;
    if (!self->stream)
        return 0xc00d36bb;
    unsigned __int64 pos = 0;
    int hr = self->stream->GetPosition(&pos);
    if (hr < 0)
        return hr;
    if (pos < self->start)
        return 0xc00d36bb;
    if (self->length < pos - self->start)
        *inRange = 0;
    else
        *inRange = 1;
    return hr;
}
