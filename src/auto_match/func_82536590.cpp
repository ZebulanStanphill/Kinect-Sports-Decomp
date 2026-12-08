namespace R1
{
namespace Soundscape
{
class AudioVariant_c
{
  public:
    AudioVariant_c(unsigned int id);
    AudioVariant_c(const char *name);
    ~AudioVariant_c();
    unsigned int GetId() const;
    char data[0x30];
};
} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;

struct Sound_82536590;

struct SoundVtbl_82536590 {
    void *unk0;
    void *unk4;
    unsigned char (*IsFailed)(Sound_82536590 *self);
};

struct Sound_82536590 {
    SoundVtbl_82536590 *vt;
};

struct Handle_82536590 {
    Sound_82536590 *p;
};

struct Log_82536590;

struct LogVtbl_82536590 {
    void *unk0;
    void *unk4;
    void (*Print)(Log_82536590 *self, const char *function, int line, const char *format, ...);
};

struct Log_82536590 {
    LogVtbl_82536590 *vt;
};

extern "C" {
extern Log_82536590 *lbl_8327F868;
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
Sound_82536590 *fn_82535298(Handle_82536590 *handle, unsigned int id, void *a, void *b);
void fn_82536288(Handle_82536590 *handle);
}

static __forceinline Sound_82536590 *PlayCue(Handle_82536590 *sound, const Handle_82536590 *cue,
                                             unsigned int id)
{
    *sound = *cue;
    sound->p = fn_82535298(sound, id, lbl_83296BC0, lbl_83296BD0);
    return sound->p;
}

extern "C" bool fn_82536590(Handle_82536590 *cue, unsigned int variant)
{
    Handle_82536590 sound;
    Sound_82536590 *played;

    played = PlayCue(&sound, cue,
                     (variant != 0 ? AudioVariant_c(variant) : AudioVariant_c("ONE_SHOT_EVENTS")).GetId());
    if (played->vt->IsFailed(played)) {
        fn_82536288(&sound);
        lbl_8327F868->vt->Print(lbl_8327F868, "audioMainPlayOneShotSfx", 0xb60,
                                ": couldn't play cue 0x%08x! - audioMainPlayOneHash failed\n", cue->p);
        return false;
    }
    fn_82536288(&sound);
    return true;
}
