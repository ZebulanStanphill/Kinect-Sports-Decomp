#include <new>

struct Movie_8247D850;

struct Value_8247D850 {
    int w0;
    int type;
    union {
        void *p;
        unsigned char b;
        double d;
    } u;
};

struct Ref_8247D850 {
    void *p;
    void *rc;
};

struct SharedPtr_8247D850 {
    void *px;
    void *rep;
};

struct Request_8247D850 {
    Movie_8247D850 *movie; /* 0x00 */
    void *movieRef;        /* 0x04 */
    int field8;            /* 0x08 */
    int fieldC;            /* 0x0c */
    char pad10[4];
    int field14; /* 0x14 */
    int field18; /* 0x18 */
    char pad1C[8];
    int field24; /* 0x24 */
    char pad28[0x1078];
};

struct Globals_8247D850 {
    int pad0;
    int h4;
};

struct Profile_8247D850 {
    char pad0[0x60];
    float volume;
};

struct Settings_8247D850 {
    char pad0[0x250];
    Profile_8247D850 *profile;
};

struct Audio_8247D850 {
    char pad0[0x8c8];
    int music;
};

struct Scene_8247D850 {
    char pad0[0x18ec];
    int movieHandle;
};

struct Clip_8247D850 {
    char pad0[0xc];
    float length;
};

struct Splash_8247D850 {
    char pad0[0x10];
    char loader[4];       /* 0x10 */
    int sound;            /* 0x14 */
    Scene_8247D850 *scene; /* 0x18 */
    Audio_8247D850 *audio; /* 0x1c */
    char pad20[8];
    Clip_8247D850 *clip; /* 0x28 */
    float volume;        /* 0x2c */
    float length;        /* 0x30 */
};

extern "C" {
extern const unsigned short lbl_820E975C;
extern Globals_8247D850 lbl_83276728;
extern Settings_8247D850 lbl_83296890;
extern void *lbl_821A8D8C[];
void *fn_8265C9E0(unsigned int size);
void fn_8254B438(int music);
unsigned char fn_82534820(int sound);
void fn_82536590(int *sound, int fade);
void fn_8226D2A8(Request_8247D850 *request);
int fn_8226D388(Request_8247D850 *request);
void fn_822794D0(void *self, void *loader, int a, int b, int c);
void fn_823F2E20(Request_8247D850 *request, SharedPtr_8247D850 *source);
void fn_822315A0(void *rep);
Ref_8247D850 *fn_82279C58(Ref_8247D850 *out, Movie_8247D850 *movie);
void fn_8266F678(void *movie, int play);
void fn_82528BF8(int strings, const char *id, unsigned short *text, int size, int a, int b);
void fn_82273CD8(Value_8247D850 *value, int type);
void fn_82273C88(Value_8247D850 *value);
void fn_82672C20(void *movie, const char *method, Value_8247D850 *args, int count);
}

struct __declspec(align(16)) Source_8247D850 {
    __forceinline Source_8247D850(void *loader)
    {
        fn_822794D0(this, loader, 1, 1, 0);
    }

    char data[0x130];
};

struct Block_8247D850 {
    void **vtable;
    long uses;
    long weaks;
    Source_8247D850 obj;
};

extern "C" void fn_8247D850(Splash_8247D850 *self)
{
    unsigned short text[0x100] = {lbl_820E975C};
    Value_8247D850 arg;
    Request_8247D850 request;
    SharedPtr_8247D850 source;
    Block_8247D850 *block;
    Movie_8247D850 *movie;
    Ref_8247D850 ref;

    arg.w0 = 0;
    arg.type = 0;
    fn_8254B438(self->audio->music);
    if (fn_82534820(self->sound)) {
        fn_82536590(&self->sound, 0);
    }
    self->volume = lbl_83296890.profile != 0 ? lbl_83296890.profile->volume : 0.0f;
    fn_8226D2A8(&request);
    self->length = self->clip->length;

    block = (Block_8247D850 *)fn_8265C9E0(0x140);
    if (block != 0) {
        block->uses = 1;
        block->vtable = lbl_821A8D8C;
        block->weaks = 1;
        new (&block->obj) Source_8247D850(self->loader);
    } else {
        block = 0;
    }
    source.rep = block;
    source.px = &block->obj;
    fn_823F2E20(&request, &source);
    if (source.rep != 0) {
        fn_822315A0(source.rep);
    }

    movie = request.movie;
    fn_8266F678(fn_82279C58(&ref, movie)->p, 1);
    if (ref.rc != 0) {
        fn_822315A0(ref.rc);
    }
    fn_82528BF8(lbl_83276728.h4, "partysplash", text, 0x100, 0, 1);
    fn_82273CD8(&arg, 5);
    arg.u.p = text;
    {
        Ref_8247D850 ref2;

        fn_82672C20(fn_82279C58(&ref2, movie)->p, "_root.SetText", &arg, 1);
        if (ref2.rc != 0) {
            fn_822315A0(ref2.rc);
        }
    }
    request.fieldC = 0;
    request.field8 = 0;
    request.field24 = 1;
    request.field14 = 1;
    request.field18 = 0;
    {
        int handle = fn_8226D388(&request);
        void *rep = request.movieRef;

        self->scene->movieHandle = handle;
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
    fn_82273C88(&arg);
}
