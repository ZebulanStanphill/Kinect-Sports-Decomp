struct Voice_82C00FB8 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void DestroyVoice(); /* 0x48 */
};

struct Engine_82C00FB8 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int CreateSourceVoice(Voice_82C00FB8 **voice, const unsigned short *format, unsigned int flags,
                                  float maxFrequencyRatio, void *callback, void *sendList,
                                  void *effectChain); /* 0x20 */
};

struct Player_82C00FB8;

struct PlayerVt_82C00FB8 {
    void *slots[21];
    int (*Prepare)(Player_82C00FB8 *self, int stage); /* 0x54 */
};

struct Player_82C00FB8 {
    PlayerVt_82C00FB8 *vt;
    char pad004[0x34];
    Voice_82C00FB8 *voice; /* 0x38 */
    char pad03c[0x254];
    Engine_82C00FB8 *engine; /* 0x290 */
    int filtered;            /* 0x294 */
};

extern "C" {
int fn_823AA370(void *mode);
int fn_828D45F8(void *mode);
int fn_823AAD90(void *mode);
int fn_82C00C90(Player_82C00FB8 *self, int bitsPerSample, int channels, int sampleRate,
                unsigned short *format);
extern char lbl_83175B58[];
}

extern "C" int fn_82C00FB8(Player_82C00FB8 *self, void *mode)
{
    unsigned short format[9] = {0};
    int hr;
    unsigned int flags;

    hr = self->vt->Prepare(self, 4);
    if (hr >= 0) {
        hr = fn_82C00C90(self, fn_823AAD90(mode), fn_828D45F8(mode), fn_823AA370(mode), format);
        if (hr >= 0 && self->voice != 0) {
            self->voice->DestroyVoice();
            self->voice = 0;
            flags = self->filtered != 0 ? 0x10 : 0;
            hr = self->engine->CreateSourceVoice(&self->voice, format, flags | 2, 1.0f, lbl_83175B58, 0, 0);
        }
    }
    return hr;
}
