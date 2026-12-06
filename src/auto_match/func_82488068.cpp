inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

namespace R1
{
namespace Soundscape
{
class AudioVariant_c
{
  public:
    AudioVariant_c(unsigned int id);
    int data[10];
};
} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;

struct Game_82488068 {
    char pad000[0x84c];
    unsigned int musicId; /* 0x84c */
};

struct Owner_82488068 {
    char pad00[0x44];
    Game_82488068 *game; /* 0x44 */
};

struct Settings_82488068 {
    int pad00[2];
    int volume; /* 0x08 */
    int pad0c[18];
};

struct Handle_82488068 {
    int sound;
    int voice;
    int index;

    __forceinline void Reset()
    {
        sound = 0;
        index = -1;
        voice = 0;
    }
};

struct Scene_82488068 {
    void *vt;
    char pad04[0x24];
    Game_82488068 *game; /* 0x28 */
    float time;          /* 0x2c */
    int phase;           /* 0x30 */
    char pad34[0x8];
    float fadeIn;  /* 0x3c */
    float fadeOut; /* 0x40 */
    char pad44[0x4];
    unsigned char playing; /* 0x48 */
    char pad49[0x1b];
    Handle_82488068 music; /* 0x64 */
    int volume;            /* 0x70 */
    float level;           /* 0x74 */
    char pad78[0xc];
    float target; /* 0x84 */
};

extern "C" {
void fn_82520D38(Scene_82488068 *self);
void *fn_82536CC8(void);
void *fn_822A8D30(void *, const AudioVariant_c *);
void fn_822A8A50(void *, AudioVariant_c *);
AudioVariant_c *fn_82864988(AudioVariant_c *, const char *);
void fn_82864898(AudioVariant_c *);
extern void *lbl_8327F874;
extern char lbl_821BE980[];
extern Settings_82488068 lbl_8327FAA8;
extern Settings_82488068 lbl_832657F8;
}

extern "C" Scene_82488068 *fn_82488068(Scene_82488068 *self, Owner_82488068 *owner)
{
    /* The original's two temporaries sit on 16-byte slots (0x50 and 0x80). */
    __declspec(align(16)) char buf1[sizeof(AudioVariant_c)];
    __declspec(align(16)) char buf2[sizeof(AudioVariant_c)];
    AudioVariant_c *a = (AudioVariant_c *)buf1;
    AudioVariant_c *b = (AudioVariant_c *)buf2;
    void *mgr;
    void *r;
    AudioVariant_c *t;

    fn_82520D38(self);
    self->vt = lbl_821BE980;
    self->time = 0.0f;
    Handle_82488068 *music = &self->music;
    music->sound = 0;
    music->voice = 0;
    music->index = -1;
    self->game = owner->game;
    self->fadeIn = 0.0f;
    self->fadeOut = 0.0f;
    self->playing = 0;
    self->phase = 2;
    self->music.Reset();
    new (a) AudioVariant_c(self->game->musicId);
    if (lbl_8327F874 == 0) {
        lbl_8327F874 = fn_82536CC8();
    }
    mgr = lbl_8327F874;
    t = fn_82864988(b, "music_frontend.bnk");
    r = fn_822A8D30(mgr, a);
    if (r != 0) {
        fn_822A8A50(r, t);
    }
    fn_82864898(b);
    lbl_832657F8 = lbl_8327FAA8;
    self->volume = lbl_8327FAA8.volume;
    self->target = 0.0f;
    self->level = 0.0f;
    fn_82864898(a);
    return self;
}
