class Target_8300B7E0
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
    virtual void Slot20();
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
    virtual unsigned char Update(float, void *, int, unsigned short, unsigned char);
};

struct TargetRef_8300B7E0 {
    int pad0;
    Target_8300B7E0 *target;
};

struct State_8300B7E0 {
    char pad0[0xc];
    void *data;
    int pad10;
    Target_8300B7E0 *target;
    unsigned short updates;
    char pad1a[0x18];
    unsigned short limit;
    char pad34[9];
    unsigned char options;
    char pad3e[2];
    unsigned int : 22;
    unsigned int adjustLimit : 1;
    unsigned int : 9;
    TargetRef_8300B7E0 *secondary;
    char pad48[0x54];
    unsigned short age;
    char pad9e[2];
    unsigned char status;
};

extern "C" void *lbl_832642FC;
extern "C" double fn_830177C8(void *, State_8300B7E0 *, int, int);
extern "C" unsigned char fn_82FF2D40(float, int, void *, unsigned char, unsigned int *);
extern "C" void fn_8300B720(State_8300B7E0 *);

extern "C" unsigned char fn_8300B7E0(State_8300B7E0 *self, float delta, void *context, int,
                                     unsigned short limit, unsigned char update)
{
    unsigned char result = 1;
    unsigned short threshold;
    Target_8300B7E0 *target;
    ++self->updates;
    if (!update && ((self->options & 0x20) || !self->target)) {
        ++self->age;
        update = 1;
        threshold = self->limit;
        if ((unsigned char)self->adjustLimit && threshold != 0) {
            threshold = (unsigned short)fn_830177C8(lbl_832642FC, self, 9, 0);
        }
        if (threshold != 0 && self->age - limit > threshold) {
            unsigned int selected = 0;
            result = fn_82FF2D40(delta, 0, self->data, self->options >> 7, &selected);
            ++limit;
        }
    }
    target = self->target;
    if (target) {
        unsigned char updated = target->Update(delta, context, 3, limit, update);
        int combined = updated && result;
        result = (unsigned char)combined;
    }
    if (self->secondary) {
        target = self->secondary->target;
        if (target) {
            unsigned char updated = target->Update(delta, context, 3, limit, update);
            int combined = updated && result;
            result = (unsigned char)combined;
        }
    }
    if (self->updates == 1) {
        self->status = (self->status & 0x1f) | 0x20;
        fn_8300B720(self);
    }
    return result;
}
