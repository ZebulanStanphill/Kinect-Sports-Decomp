class Owner_82FA87C8
{
  public:
    virtual void Slot0();
    virtual void Stop(int arg); /* 0x4 */
    virtual void Pause();       /* 0x8 */
    virtual void Slot3();
    /* forwards the setting and its new value (the sibling at 0x82FA9178 passes both on) */
    virtual void Apply(unsigned char *setting, unsigned char value); /* 0x10 */
    char pad4[0x10];
};

class Voice_82FA87C8
{
  public:
    virtual void SetLevel(int flags, float value, bool now);
    int stopPending;  /* 0x4 */
    int pausePending; /* 0x8 */
    unsigned char pad0c[0xe];
    unsigned char volume; /* 0x1a */
    unsigned char pitch;  /* 0x1b */
};

class Sound_82FA87C8 : public Owner_82FA87C8, public Voice_82FA87C8
{
  public:
    virtual void SetLevel(int flags, float value, bool now);
};

extern "C" const float lbl_8216C698;
extern "C" const float lbl_82005CCC;
extern "C" const float lbl_8216CBEC;

void Sound_82FA87C8::SetLevel(int flags, float value, bool now)
{
    bool release = false;

    switch (flags) {
    case 0x2000000:
        release = true;
    case 0x1000000:
        volume = (unsigned char)(lbl_8216CBEC * ((value - lbl_8216C698) * lbl_82005CCC));
        Apply(&volume, volume);
        if (now) {
            stopPending = 0;
            if (release) {
                Stop(-1);
            }
        }
        break;
    case 0x4000000:
        release = true;
    case 0x8000000:
        pitch = (unsigned char)(lbl_8216CBEC * ((value - lbl_8216C698) * lbl_82005CCC));
        Apply(&pitch, pitch);
        if (now) {
            pausePending = 0;
            if (release) {
                Pause();
            }
        }
        break;
    }
}
