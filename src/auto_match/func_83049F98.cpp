typedef struct Sub_83049F98 Sub_83049F98;

typedef struct Info_83049F98 {
    float scale;            /* 0x00 */
    unsigned int start;     /* 0x04 */
    unsigned int end;       /* 0x08 */
    unsigned int pad0c;     /* 0x0c */
    signed char vol;        /* 0x10 */
    unsigned char pad11[3];
    unsigned int pad14;
} Info_83049F98;

class Voice_83049F98 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void GetParams(Info_83049F98 *info);     /* 0x0c */
    virtual void SetParams(Info_83049F98 *info);     /* 0x10 */
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Flush();                            /* 0x30 */
};

typedef struct Slot_83049F98 {
    unsigned int key;       /* 0x00 */
    unsigned int pending;   /* 0x04 */
} Slot_83049F98;

typedef struct Stream_83049F98 {
    char pad00[0x1c];
    unsigned short count;   /* 0x1c */
    char pad1e[0xa];
    Sub_83049F98 *sub;      /* 0x28 */
    Voice_83049F98 *voice;  /* 0x2c */
    char pad30[0x2c];
    unsigned int pos;       /* 0x5c */
    Slot_83049F98 slots[2]; /* 0x60 */
    void *buffer;           /* 0x70 */
    unsigned int pad74;
    unsigned int end;       /* 0x78 */
} Stream_83049F98;

extern "C" void fn_8307DE78(Sub_83049F98 *sub);
extern "C" void fn_8307E6E0(Sub_83049F98 *sub);
extern "C" void fn_8307E5A8(Sub_83049F98 *sub);
extern "C" void fn_8307E060(Sub_83049F98 *sub);
extern "C" int fn_8307DD98(Sub_83049F98 *sub, int index, unsigned int key);
extern "C" int fn_83049EC0(Stream_83049F98 *self, unsigned int len, unsigned int *consumed, int *extra);
extern "C" void fn_83049F40(Stream_83049F98 *self);
extern "C" void fn_8304D6C8(Stream_83049F98 *self, unsigned int oldPos, unsigned int len, unsigned int end);
extern "C" void fn_82FA52E0(int heap, void *buffer);
extern "C" int lbl_831BC770;

static __forceinline void LockSub(Sub_83049F98 **slot)
{
    fn_8307DE78(*slot);
    fn_8307E6E0(*slot);
}

extern "C" int fn_83049F98(Stream_83049F98 *self, unsigned int *len)
{
    unsigned int oldPos = self->pos;
    int ret = 0x2d;
    unsigned int consumed;
    int extra;
    Info_83049F98 info;

    if (self->sub != 0) {
        Slot_83049F98 *slot;
        int n;

        LockSub(&self->sub);
        ret = fn_83049EC0(self, *len, &consumed, &extra);
        slot = self->slots;
        n = 2;
        do {
            if (slot->key != 0 && fn_8307DD98(self->sub, 0, slot->key) == 0) {
                if (slot->pending != 0) {
                    self->voice->Flush();
                    slot->pending = 0;
                }
                slot->key = 0;
            }
            slot++;
        } while (--n != 0);
        *len = consumed;
        if (ret == 0x2d || ret == 0x11) {
            fn_8307E060(self->sub);
            goto done;
        }
        fn_8307E5A8(self->sub);
        self->sub = 0;
        fn_82FA52E0(lbl_831BC770, self->buffer);
        self->buffer = 0;
        fn_83049F40(self);
    }
    self->pos = *len + self->pos;
    if (self->pos >= self->end) {
        if (self->count != 1) {
            if (self->count != 0) {
                self->count = self->count - 1;
            }
            self->pos = self->pos - self->end;
            if (self->count == 1) {
                self->voice->GetParams(&info);
                info.end = 0;
                self->voice->SetParams(&info);
            }
        } else {
            *len = self->end - self->pos + *len;
            ret = 0x11;
        }
    }
done:
    fn_8304D6C8(self, oldPos, *len, self->end);
    return ret;
}
