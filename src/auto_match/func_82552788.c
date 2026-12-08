typedef struct Vec_82552788 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Vec_82552788;

typedef struct Sound_82552788 Sound_82552788;

typedef struct SoundVt_82552788 {
    char pad[0x20];
    void *(*getVoice)(Sound_82552788 *self); /* 0x20 */
} SoundVt_82552788;

struct Sound_82552788 {
    SoundVt_82552788 *vt;
};

typedef struct Handle_82552788 {
    Sound_82552788 *sound; /* 0x0 */
    int owner;             /* 0x4 */
} Handle_82552788;

extern void fn_82535DB8(void *bank, int kind, void *voice);
extern void fn_82552B50(Handle_82552788 *handle, unsigned char destroy);
extern Sound_82552788 *fn_825359D8(unsigned int *source, void *bank, int kind, int owner, Vec_82552788 *a,
                                   Vec_82552788 *b);
extern Sound_82552788 *fn_825354B8(unsigned int *source, void *cue, void *variation, int owner,
                                   Vec_82552788 *a, Vec_82552788 *b);
extern Sound_82552788 *fn_82535298(unsigned int *source, int owner, Vec_82552788 *a, Vec_82552788 *b);

Sound_82552788 *fn_82552788(int *owner, Handle_82552788 *handle, unsigned int *source, void *bank, int kind,
                            void *cue, void *variation, Vec_82552788 *a, Vec_82552788 *b)
{
    Sound_82552788 *sound;
    unsigned int copy;
    unsigned char destroy = kind != 3;

    if (bank != 0 && handle->sound != 0) {
        fn_82535DB8(bank, kind, handle->sound->vt->getVoice(handle->sound));
    }
    fn_82552B50(handle, destroy);
    copy = *source;
    if (bank != 0) {
        sound = fn_825359D8(&copy, bank, kind, *owner, a, b);
    } else if (cue != 0) {
        if (variation == 0) {
            sound = fn_825354B8(&copy, cue, 0, *owner, a, b);
        } else {
            sound = fn_825354B8(&copy, cue, variation, *owner, a, b);
        }
    } else {
        sound = fn_82535298(&copy, *owner, a, b);
    }
    handle->sound = sound;
    handle->owner = *owner;
    return handle->sound;
}
