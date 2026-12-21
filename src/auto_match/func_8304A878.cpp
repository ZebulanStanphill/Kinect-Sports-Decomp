struct Stream_8304A878 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual int Seek(unsigned __int64 offset, int origin, unsigned __int64 *newPosition);
};

struct Config_8304A878 {
    char pad00[0xd4];
    unsigned short loops; /* 0xd4 */
};

struct Player_8304A878 {
    char pad00[8];
    Config_8304A878 *config; /* 0x8 */
    char pad0c[0x10];
    unsigned short loops; /* 0x1c */
    char pad1e[0xe];
    Stream_8304A878 *stream; /* 0x2c */
    int offset;              /* 0x30 */
    unsigned int played;     /* 0x34 */
    char pad38[0x1c];
    unsigned int loopStart; /* 0x54 */
    unsigned int loopEnd;   /* 0x58 */
    unsigned int position;  /* 0x5c */
    char pad60[0x1c];
    unsigned char finished; /* 0x7c */
};

extern "C" void fn_8304A420(Player_8304A878 *self);
extern "C" void fn_83049F40(Player_8304A878 *self);

extern "C" void fn_8304A878(Player_8304A878 *self, int keepPosition)
{
    unsigned __int64 start;
    unsigned __int64 newPosition;

    if (self->stream != 0) {
        self->stream->Slot8();
        if (keepPosition == 0) {
            self->played = 0;
            self->loops = self->config->loops;
            self->position = 0;
            self->finished = 0;
            fn_8304A420(self);
            fn_83049F40(self);
            start = self->loopStart;
            self->stream->Seek(start, 0, &newPosition);
            self->offset = (int)(start - newPosition);
        }
    }
}
