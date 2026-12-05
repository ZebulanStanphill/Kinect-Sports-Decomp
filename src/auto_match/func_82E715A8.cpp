// Copies the source stream into the target at the stored base position plus the source offset.
// It matches only with C++ interface calls: the this load comes after the argument setup.

struct Stream_82E715A8 {
    virtual void slot00() = 0;
    virtual void slot04() = 0;
    virtual void slot08() = 0;
    virtual void slot0c() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual int SetPosition(unsigned __int64 position) = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void slot2c() = 0;
    virtual int Transfer(void *buf, unsigned int size, unsigned int *done) = 0;
};

struct Info_82E715A8 {
    virtual void slot00() = 0;
    virtual void slot04() = 0;
    virtual void slot08() = 0;
    virtual void slot0c() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1c() = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void slot2c() = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3c() = 0;
    virtual void slot40() = 0;
    virtual int GetSize(unsigned int *size) = 0;
    virtual void slot48() = 0;
    virtual int GetPosition(Stream_82E715A8 *source, unsigned __int64 *position) = 0;
};

struct Obj_82E715A8 {
    char pad0[0x2c];
    Stream_82E715A8 *target;
    unsigned __int64 position;
    char pad38[0x20];
    Info_82E715A8 *info;
};

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" int fn_82E6FC88(Obj_82E715A8 *self, unsigned __int64 position);
extern "C" void fn_82E4FE40(void *p);

extern "C" int fn_82E715A8(Obj_82E715A8 *self, Stream_82E715A8 *source)
{
    int hr;
    unsigned __int64 offset;
    unsigned int size;
    unsigned int done;
    void *buf;

    if (source == 0) {
        return 0x80004003;
    }
    offset = 0;
    hr = self->info->GetPosition(source, &offset);
    if (hr >= 0) {
        size = 0;
        hr = self->info->GetSize(&size);
        if (hr >= 0) {
            buf = fn_82E50BE8(size, 0, 0, 0, 0);
            if (buf == 0) {
                hr = 0x8007000e;
            } else {
                done = 0;
                hr = source->Transfer(buf, size, &done);
                if (hr >= 0) {
                    hr = fn_82E6FC88(self, self->position + offset);
                    if (hr >= 0) {
                        hr = self->target->SetPosition(self->position + offset);
                        if (hr >= 0) {
                            hr = self->target->Transfer(buf, size, &done);
                        }
                    }
                }
                fn_82E4FE40(buf);
            }
        }
    }
    return hr;
}
