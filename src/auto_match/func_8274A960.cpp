#include "game/String_8268C510.h"

struct Node_8274A960 {
    const char *text;
    void *manager;
    int refs;
};

struct Buffer_8274A960 {
    const char *text;
    unsigned int size, capacity, growth;
    int flags;
    void *heap;
};

struct Viewport_8274A960 {
    int width, height, left, top, viewWidth, viewHeight;
    int scissor[4];
    float scale, aspect;
    int flags;
};

struct Value_8274A960 {
    unsigned char type;
    char pad[7];

    union {
        double number;
        int integer;
    } data;
};

struct Env_8274A960 {
    char pad[0x78];
    char *globals;
};

struct Sound_8274A960 {
    virtual void reserved() = 0;
    virtual void getCaps(unsigned int *) = 0;
};

struct States_8274A960 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void *get(int) = 0;
};

struct Movie_8274A960 {
    struct {
        void *slots[26];
        void (*viewport)(Movie_8274A960 *, Viewport_8274A960 *);
    } *vt;

    int reserved;
    void *statesVtable;
};

extern "C" {
extern void *lbl_831E7E64;
extern const char lbl_82196582[];
void fn_8268AFB0(Buffer_8274A960 *, void *);
void fn_8268AFD8(Buffer_8274A960 *);
void fn_8268B1F0(Buffer_8274A960 *, const char *, int);
Movie_8274A960 *fn_826A7398(Env_8274A960 *);
Sound_8274A960 *fn_8274A8E0(States_8274A960 *);
void fn_8267C4F0(void *);
void fn_8268B330(unsigned int *);
void fn_8268BEA8(unsigned int *);
Node_8274A960 **fn_82749DE0(Node_8274A960 **, char **);
Node_8274A960 **fn_82749D00(Node_8274A960 **, char **);
Node_8274A960 **fn_82749D70(Node_8274A960 **, char **);
void fn_826944C8(Node_8274A960 *);
void fn_826A70B0(const char *, unsigned int, unsigned int *);
void fn_82696D38(Node_8274A960 **, Value_8274A960 *, Env_8274A960 *, int, int);
void fn_82696330(Value_8274A960 *);
Node_8274A960 *fn_82694610(char *, const char *, unsigned int);
}

static __forceinline void releaseNode(Node_8274A960 *node)
{
    if (--node->refs == 0)
        fn_826944C8(node);
}

static __forceinline void appendEscaped(Buffer_8274A960 *buffer, unsigned int *escaped,
                                        const String_8268C510 &input)
{
    StringData_8268C510 *data = input.Data();
    fn_826A70B0(data->text, data->size & 0x7fffffff, escaped);
    data = (StringData_8268C510 *)(*escaped & ~3u);
    fn_8268B1F0(buffer, data->text, data->size & 0x7fffffff);
}

// Assemble the URL-encoded capabilities string for the player.
extern "C" Node_8274A960 **fn_8274A960(Node_8274A960 **out, Env_8274A960 *env)
{
    char **globals = &env->globals;
    unsigned int escaped;
    Buffer_8274A960 buffer;
    unsigned int caps;
    Node_8274A960 *width, *height, *manufacturerName, *osName, *versionName;
    Viewport_8274A960 viewport;
    Value_8274A960 heightValue, widthValue;
    fn_8268AFB0(&buffer, lbl_831E7E64);
    Sound_8274A960 *sound = fn_8274A8E0((States_8274A960 *)&fn_826A7398(env)->statesVtable);
    caps = 0;
    if (sound)
        sound->getCaps(&caps);
    fn_8268B1F0(&buffer, "A=t", -1);
    fn_8268B1F0(&buffer, sound && !(caps & 1) ? "&MP3=t" : "&MP3=f", -1);
    fn_8268B1F0(&buffer, sound && !(caps & 4) ? "&SA=t" : "&SA=f", -1);
    fn_8268B1F0(&buffer, "&SV=f", -1);
    fn_8268B1F0(&buffer, "&EV=f", -1);
    fn_8268B1F0(&buffer, "&IME=", -1);
    void *ime = ((States_8274A960 *)&fn_826A7398(env)->statesVtable)->get(0x1b);
    if (ime) {
        fn_8267C4F0(ime);
        fn_8268B1F0(&buffer, "t", -1);
    } else
        fn_8268B1F0(&buffer, "f", -1);
    fn_8268B1F0(&buffer, "&AE=f", -1);
    fn_8268B1F0(&buffer, "&VE=f", -1);
    fn_8268B1F0(&buffer, "&ACC=f", -1);
    fn_8268B1F0(&buffer, "&PR=f", -1);
    fn_8268B1F0(&buffer, "&SP=f", -1);
    fn_8268B1F0(&buffer, "&SB=f", -1);
    fn_8268B1F0(&buffer, "&DEB=f", -1);
    fn_8268B1F0(&buffer, "&V=", -1);
    fn_8268B330(&escaped);
    {
        String_8268C510 version((*fn_82749DE0(&versionName, globals))->text);
        releaseNode(versionName);
        appendEscaped(&buffer, &escaped, version);
        fn_8268B1F0(&buffer, "&M=", -1);
        fn_8268BEA8(&escaped);
        String_8268C510 manufacturer((*fn_82749D00(&manufacturerName, globals))->text);
        releaseNode(manufacturerName);
        appendEscaped(&buffer, &escaped, manufacturer);
        viewport.height = viewport.width = 0;
        viewport.left = viewport.top = 0;
        viewport.viewWidth = viewport.viewHeight = 1;
        viewport.scale = viewport.aspect = 1.0f;
        viewport.scissor[0] = viewport.scissor[1] = viewport.scissor[2] = viewport.scissor[3] = 0;
        viewport.flags = 0;
        Movie_8274A960 *movie = fn_826A7398(env);
        movie->vt->viewport(movie, &viewport);
        fn_8268B1F0(&buffer, "&R=", -1);
        widthValue.type = 4;
        widthValue.data.integer = viewport.width;
        fn_82696D38(&width, &widthValue, env, -1, 0);
        fn_8268B1F0(&buffer, width->text, -1);
        releaseNode(width);
        fn_82696330(&widthValue);
        fn_8268B1F0(&buffer, "x", -1);
        heightValue.type = 4;
        heightValue.data.integer = viewport.height;
        fn_82696D38(&height, &heightValue, env, -1, 0);
        fn_8268B1F0(&buffer, height->text, -1);
        releaseNode(height);
        fn_82696330(&heightValue);
        fn_8268B1F0(&buffer, "&DP=72", -1);
        fn_8268B1F0(&buffer, "&COL=color", -1);
        fn_8268B1F0(&buffer, "&AR=1.0", -1);
        fn_8268B1F0(&buffer, "&OS=", -1);
        fn_8268BEA8(&escaped);
        String_8268C510 os((*fn_82749D70(&osName, globals))->text);
        releaseNode(osName);
        appendEscaped(&buffer, &escaped, os);
        fn_8268B1F0(&buffer, "&L=en", -1);
        fn_8268B1F0(&buffer, "&PT=External", -1);
        fn_8268B1F0(&buffer, "&AVD=f", -1);
        fn_8268B1F0(&buffer, "&LFD=f", -1);
        fn_8268B1F0(&buffer, "&WD=f", -1);
        Node_8274A960 *result =
            fn_82694610(*globals + 0x254, buffer.text ? buffer.text : lbl_82196582, buffer.size);
        int refs = result->refs + 1;
        *out = result;
        result->refs = refs;
    }
    StringData_8268C510 *data = (StringData_8268C510 *)(escaped & ~3u);
    if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0)
        fn_8267BE38(data);
    fn_8268AFD8(&buffer);
    return out;
}
