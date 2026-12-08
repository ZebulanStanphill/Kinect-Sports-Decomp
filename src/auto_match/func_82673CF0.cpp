// Starts a player on the owning thread: on that thread it opens the stream, creates the voice and applies
// the start options at once; on any other thread it posts a start task that holds a strong reference to
// the player.

struct RefCount_82673CF0;

extern "C" {
void *fn_82A1BB18(void);
extern void *lbl_831E7B44;
extern void **lbl_831E7B40;
void *fn_8265C9E0(unsigned int size);
void fn_82517978(void *ptr, void *object, RefCount_82673CF0 *rep, int throwIfExpired);
void fn_822315A0(RefCount_82673CF0 *rep);
}

struct WeakRef_82673CF0 {
    void *object;
    RefCount_82673CF0 *rep;
};

struct StrongRef_82673CF0 {
    void *object;
    RefCount_82673CF0 *rep;

    StrongRef_82673CF0(const WeakRef_82673CF0 &weak)
    {
        object = 0;
        rep = 0;
        fn_82517978(this, weak.object, weak.rep, 1);
    }
    ~StrongRef_82673CF0()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

struct VoiceDesc_82673CF0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    float f20;
    int f24;
    int f28;
};

struct Voice_82673CF0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void SetPlaying(int playing);
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void SetPosition(float seconds);
};

struct Stream_82673CF0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual Voice_82673CF0 *CreateVoice(VoiceDesc_82673CF0 *desc, int start);
};

struct Lock_82673CF0 {
    int f0;
    void **source;
};

struct Range_82673CF0 {
    int start;
    int count;
};

struct Player_82673CF0 {
    void *vtable;
    WeakRef_82673CF0 self;
    Stream_82673CF0 *stream;
    Voice_82673CF0 *voice;
    char pad14[0xd4 - 0x14];
    char lock[0xe4 - 0xd4];
    int loop;
    char pade8[0xf0 - 0xe8];
    int started;
};

struct StartTask_82673CF0 {
    char storage[0x58];

    StartTask_82673CF0(const StrongRef_82673CF0 &player, void *file, int loop, int cue, Range_82673CF0 *range,
                       int flags);
};

extern "C" {
Lock_82673CF0 *fn_8251F718(void *lock);
void fn_8251FA58(Lock_82673CF0 *lock);
void *fn_8266EC60(void);
void fn_8266C890(void *device, Lock_82673CF0 *lock);
Stream_82673CF0 *fn_82683F30(void *file, void *source, int mode, int flags);
void fn_82687270(Stream_82673CF0 *stream);
void fn_8267C4F0(Voice_82673CF0 *voice);
void fn_82673AA0(void);
void fn_82673A28(Player_82673CF0 *player, void (*callback)(void), Player_82673CF0 *context);
void fn_8266F818(Player_82673CF0 *player, int cue, int flags);
void fn_82671D48(Player_82673CF0 *player, Range_82673CF0 *range);
void fn_82BFE128(void *queue, StartTask_82673CF0 *task);
}

static void SetStream(Player_82673CF0 *player, Stream_82673CF0 *stream)
{
    player->stream = stream;
}

static void SetVoice(Player_82673CF0 *player, Voice_82673CF0 *voice)
{
    player->voice = voice;
}

static inline void *operator new(unsigned int size)
{
    return fn_8265C9E0(size);
}

extern "C" int fn_82673CF0(Player_82673CF0 *player, void *file, int loop, int cue, Range_82673CF0 *range,
                           int flags)
{
    int ok = 1;

    if (fn_82A1BB18() == lbl_831E7B44) {
        Lock_82673CF0 *lock = fn_8251F718(player->lock);
        Stream_82673CF0 *stream;
        Voice_82673CF0 *voice;

        fn_8266C890(fn_8266EC60(), lock);
        stream = fn_82683F30(file, *lock->source, 2, 0);
        if (player->stream != 0) {
            fn_82687270(player->stream);
        }
        {
            Stream_82673CF0 **slot = &player->stream;
            *slot = stream;
        }
        if ((int)player->stream == 0) {
            goto Failed;
        }
        {
            VoiceDesc_82673CF0 desc;
            desc.f0 = 0;
            desc.f4 = 0x10;
            desc.f8 = 0x2000;
            desc.f10 = -1;
            desc.f14 = 0;
            desc.f18 = 0;
            desc.f1c = 0;
            desc.f20 = 0.25f;
            desc.f24 = -1;
            desc.f28 = -1;
            desc.fc = 0x2000;
            voice = player->stream->CreateVoice(&desc, 1);
        }
        if (player->voice != 0) {
            fn_8267C4F0(player->voice);
        }
        {
            Voice_82673CF0 **slot = &player->voice;
            *slot = voice;
        }
        if ((int)player->voice == 0) {
        Failed:
            ok = 0;
            goto Done;
        }
        player->loop = loop;
        player->voice->SetPosition(0.0f);
        player->voice->SetPlaying(1);
        fn_8266C890(fn_8266EC60(), 0);
        fn_8251FA58(lock);
        fn_82673A28(player, fn_82673AA0, player);
        if (cue >= 0) {
            fn_8266F818(player, cue, flags);
        }
        if (range != 0 && range->count > 0 && range->start > 0) {
            fn_82671D48(player, range);
        }
        player->started = ok;
    } else {
        StartTask_82673CF0 *task = new StartTask_82673CF0(StrongRef_82673CF0(player->self), file, loop, cue,
                                                          range, flags);
        fn_82BFE128(*lbl_831E7B40, task);
    }
Done:
    return ok;
}
