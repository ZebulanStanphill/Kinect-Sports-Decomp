// Wwise initialization, diagnostics, file packages and shutdown.

namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <algorithm>
#include <new>
#include <set>
#include <string>
#include <vector>
#undef _Xlength_error

#include "game/OStringStream_8223CFC0.h"
#include "R1/Soundscape/BankEntryState.h"
#include "R1/Soundscape/EventHandleState.h"
#include "R1/Soundscape/ListenerBias.h"
#include "R1/Soundscape/WwiseEventStates.h"

extern "C" {
// A few callers use the constructor's returned string pointer.
void *ConstructString(void *result, const char *text);
void *fn_8223B688(void *result, const void *source);
void *fn_8223DFF0(void *text, const char *suffix, unsigned int count);
void *fn_8286A3D8(void *text, unsigned int at, const char *prefix, unsigned int count);
void fn_828648B8(void *result, const void *name);
void fn_82864898(void *query);
unsigned int fn_828647D8(const void *name);
void *fn_82868378();
void fn_8286DA10(void *logger, void *message, int result);
void *fn_828684F8();
}

extern "C" void fn_82866528(const char *expression, const char *file, int line);

extern "C" {
void fn_82868268(void);
extern void fn_82868328(void);
extern void fn_828683E8(void);
extern void fn_828684A8(void);
extern void fn_82868648(void);
extern void fn_82868708(void);
extern void fn_828687C8(void);

typedef struct FacadeSingletons {
    char pad[0x490];
    void *p490;
    void *p494;
    void *p498;
    void *p49C;
    void *p4A0;
    void *p4A4;
    void *p4A8;
} FacadeSingletons;

int fn_82866580(FacadeSingletons *o)
{
    if (o->p4A8 != 0) {
        o->p4A8 = 0;
        fn_82868328();
    }
    if (o->p4A4 != 0) {
        o->p4A4 = 0;
        fn_828683E8();
    }
    if (o->p4A0 != 0) {
        o->p4A0 = 0;
        fn_82868268();
    }
    if (o->p49C != 0) {
        o->p49C = 0;
        fn_828687C8();
    }
    if (o->p498 != 0) {
        o->p498 = 0;
        fn_82868708();
    }
    if (o->p494 != 0) {
        o->p494 = 0;
        fn_82868648();
    }
    if (o->p490 != 0) {
        o->p490 = 0;
        fn_828684A8();
    }
    return 0x200a0000;
}

int fn_82877030(void *, const char *);

int fn_82866648(char *p, char *s)
{
    if (*(unsigned *)(s + 0x14) >= 16)
        s = *(char **)s;
    return fn_82877030(p + 0x6c, s) != 1 ? 0xa00a0000 : 0x200a0000;
}

extern int fn_82869CD0(void *, const char *);

int fn_82866690(void *self, void *language)
{
    const char *path = (const char *)language;
    if (((unsigned *)language)[5] >= 16)
        path = *(const char **)language;
    int result = fn_82869CD0((char *)self + 100, path);
    return result == 1 || result == 0x16 ? 0x200a0000 : 0xa00a0000;
}

typedef struct Iface_83265044 Iface_83265044;
typedef struct IfaceVtbl_83265044 {
    void (*f0)(Iface_83265044 *);
    void (*f4)(Iface_83265044 *);
} IfaceVtbl_83265044;
struct Iface_83265044 { IfaceVtbl_83265044 *vt; };
typedef struct Sub_828666E0 {
    char pad[0x424];
    int state;
} Sub_828666E0;
typedef struct Obj_828666E0 {
    char pad0[0x5a];
    unsigned char active;
    char pad5b[0x60 - 0x5b];
    int handle;
    Sub_828666E0 sub;
} Obj_828666E0;
extern void fn_8286A108(void *sub);
extern void fn_828763C0(void *sub);
extern Iface_83265044 *lbl_83265044;

int fn_828666E0(Obj_828666E0 *o)
{
    Sub_828666E0 *sub = &o->sub;
    fn_828763C0(sub);
    fn_8286A108(sub);
    sub->state = 0;
    if (o->active) {
        if (lbl_83265044 != 0) {
            lbl_83265044->vt->f4(lbl_83265044);
            o->handle = 0;
        }
        o->active = 0;
        return 0x200a0000;
    }
    return 0xa00a0000;
}

int fn_82866770(char *self)
{
    fn_8286A108(self + 100);
    return 0x200a0000;
}

typedef struct Obj_82866798 {
    char pad[0x4d0];
    unsigned char enabled;
    char pad2[3];
    int a;
    int b;
} Obj_82866798;

extern int fn_8286A350(int a, int b, int c);

int fn_82866798(Obj_82866798 *self, int c)
{
    if (self->enabled == 0) {
        return 0;
    }
    return fn_8286A350(self->a, self->b, c);
}

typedef struct Settings_828667C0 {
    int maxPools;
    int pad[3];
} Settings_828667C0;

typedef struct Obj_828667C0 {
    char pad0[0x8];
    int maxPools;
    char padc[0x59 - 0xc];
    unsigned char initialized;
} Obj_828667C0;

extern int fn_82FA5458(Settings_828667C0 *settings);

int fn_828667C0(Obj_828667C0 *self)
{
    int result;
    Settings_828667C0 settings;
    char a[32];
    char e[40];

    settings.maxPools = self->maxPools;
    result = fn_82FA5458(&settings);
    if (result != 1) {
        fn_82230110(a, "AK::MemoryMgr::Init( )");
        fn_8286DA10(fn_82868378(), fn_8223B688(e, a), result);
        fn_82230300(a, 1, 0);
        return 0xa00a0000;
    }
    self->initialized = 1;
    return 0x200a0000;
}
}

struct WwiseSystem_82866860 {
    char padding00[0x30];
    unsigned int setting;
    char padding34[0x26];
    bool ready;
    char padding5b[5];
    void *memory;
    unsigned int io;
    unsigned int language;
    unsigned int game;
};

struct FacadeString {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

extern "C" {
void fn_8304EF20(unsigned int *settings);
void *fn_8304F708(unsigned int *settings);
void fn_8304EF30(unsigned int *settings);
int fn_82876338(void *io, unsigned int *settings, bool enabled);
}

extern "C" int fn_82866860(WwiseSystem_82866860 *self)
{
    const char *gamePathText = "game:";
    const char *languageNameText = "English(US)\\";
    unsigned int memorySettings = 0;
    FacadeString gamePath, language;
    unsigned int ioSettings[12];

    fn_8304EF20(&memorySettings);
    self->memory = fn_8304F708(&memorySettings);
    if (!self->memory) {
        return 0xa00a0000;
    }
    ioSettings[0] = 0;
    memset(ioSettings + 1, 0, sizeof(ioSettings) - sizeof(ioSettings[0]));
    fn_8304EF30(ioSettings);
    ioSettings[4] = self->setting;
    if (fn_82876338(&self->io, ioSettings, true) != 1) {
        return 0xa00a0000;
    }

    fn_82230110(&gamePath, gamePathText);
    const char *path = gamePath.storage.heap;
    if (gamePath.capacity < 16) {
        path = gamePath.storage.text;
    }
    int status = fn_82877030(&self->game, path) != 1 ? 0xa00a0000 : 0x200a0000;
    fn_82230300(&gamePath, 1, 0);
    if (status < 0) {
        return 0xa00a0000;
    }

    fn_82230110(&language, languageNameText);
    bool failed = fn_82866690(self, &language) < 0;
    fn_82230300(&language, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    self->ready = true;
    return 0x200a0000;
}

extern "C" {
typedef struct InitSettings_82866978 {
    void (*callback)(const char *, const char *, int);
    int a;
    int b;
    int c;
    int rest[4];
} InitSettings_82866978;

typedef struct PlatformSettings_82866978 {
    int pad0;
    int a;
    int pad8[4];
    int b;
    int pad1c;
} PlatformSettings_82866978;

typedef struct Obj_82866978 {
    char pad0[0xc];
    int c;
    int a;
    int b;
    char pad18[4];
    int platformB;
    char pad20[0xc];
    int platformA;
    char pad30[0x5b - 0x30];
    unsigned char initialized;
} Obj_82866978;

extern void fn_82FE65B0(InitSettings_82866978 *settings);
extern void fn_82FE65F0(PlatformSettings_82866978 *settings);
extern int fn_82FEAC00(InitSettings_82866978 *settings, PlatformSettings_82866978 *platform);

int fn_82866978(Obj_82866978 *self)
{
    int result;
    char message[28], copy[28];
    InitSettings_82866978 settings = {0};

    fn_82FE65B0(&settings);
    settings.callback = fn_82866528;
    settings.c = self->c;
    settings.a = self->a;
    settings.b = self->b;
    {
        PlatformSettings_82866978 platform = {0};
        fn_82FE65F0(&platform);
        platform.a = self->platformA;
        platform.b = self->platformB;
        result = fn_82FEAC00(&settings, &platform);
    }
    if (result != 1) {
        fn_82230110(message, "AK::SoundEngine::Init( ... )");
        fn_8286DA10(fn_82868378(), fn_8223B688(copy, message), result);
        fn_82230300(message, 1, 0);
        return 0xa00a0000;
    }
    self->initialized = 1;
    return 0x200a0000;
}
}

extern "C" {
// The music settings use the standalone 0.0f constant, separate from the constructor's -64.0f.
extern const float real_0_0f;

typedef struct MusicSettings_82866A88 {
    float streamingLookAheadRatio;
    int pad[3];
} MusicSettings_82866A88;

typedef struct Obj_82866A88 {
    char pad0[0x5c];
    unsigned char musicInitialized;
} Obj_82866A88;

extern void fn_82FA6A98(MusicSettings_82866A88 *settings);
extern int fn_82FA7B00(MusicSettings_82866A88 *settings);

int fn_82866A88(Obj_82866A88 *self)
{
    int result;
    MusicSettings_82866A88 settings;
    char a[32];
    char e[40];

    settings.streamingLookAheadRatio = real_0_0f;
    fn_82FA6A98(&settings);
    result = fn_82FA7B00(&settings);
    if (result != 1) {
        fn_82230110(a, "AK::MusicEngine::Init( ... )");
        fn_8286DA10(fn_82868378(), fn_8223B688(e, a), result);
        fn_82230300(a, 1, 0);
        return 0xa00a0000;
    }
    self->musicInitialized = 1;
    return 0x200a0000;
}
}

// The assert hook WwiseFacade.cpp hands to Wwise: forwards a failed Wwise assert to the facade's handler.
class AssertHandler_82866528
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, ...);
};

struct Facade_82866528 {
    char pad[0x48c];
    AssertHandler_82866528 *handler;
};

extern "C" Facade_82866528 *fn_82865170(void);

extern "C" void fn_82866528(const char *expression, const char *file, int line)
{
    fn_82865170()->handler->Report(
        "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x363,
        "WWise assert : %s %s line : %d\n", file, expression, line);
}

extern "C" {
typedef struct PluginString {
    char storage[0x20];
} PluginString;

typedef void *(*PluginCreate)(void *allocator);
typedef void *(*PluginParams)(void *allocator);

extern int fn_82FE6618(int type, unsigned int company, unsigned int plugin, PluginCreate create,
                       PluginParams params);
extern void *fn_82F97E20(void *allocator);
extern void *fn_82F986D0(void *allocator);
extern void *fn_82F98E30(void *allocator);
extern void *fn_82F99428(void *allocator);
extern void *fn_82F9A2B0(void *allocator);
extern void *fn_82F9AB70(void *allocator);
extern void *fn_82FA4960(void *allocator);
extern void *fn_82FA4DE0(void *allocator);
extern void *fn_82FBA2F8(void *allocator);
extern void *fn_82FBA810(void *allocator);
extern void *fn_82FBBC28(void *allocator);
extern void *fn_82FBC708(void *allocator);
extern void *fn_82FC8F80(void *allocator);
extern void *fn_82FC9820(void *allocator);
extern void *fn_82FDA5D0(void *allocator);
extern void *fn_82FDAAE8(void *allocator);
extern void *fn_82FE2A38(void *allocator);
extern void *fn_82FE3A88(void *allocator);
extern void *fn_82FE64A8(void *allocator);
extern void *fn_82FE6450(void *allocator);
extern void *fn_83056908(void *allocator);
extern void *fn_83057028(void *allocator);

int fn_82866B38(void *)
{
    PluginString compressorMessage;
    PluginString expanderMessage;
    PluginString matrixReverbMessage;
    PluginString parametricEqMessage;
    PluginString peakLimiterMessage;
    PluginString reverbMessage;
    PluginString reverbLiteMessage;
    PluginString roomVerbMessage;
    PluginString silenceMessage;
    PluginString mcdspMl1Message;
    PluginString delayMessage;
    int result;

    result = fn_82FE6618(3, 0, 0x6c, fn_82F97E20, fn_82F986D0);
    if (result != 1) {
        PluginString report;
        fn_82230110(&compressorMessage, "RegisterPlugin( AKEFFECTID_COMPRESSOR, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &compressorMessage), result);
        fn_82230300(&compressorMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6a, fn_82F98E30, fn_82F99428);
    if (result != 1) {
        PluginString report;
        fn_82230110(&delayMessage, "RegisterPlugin( AKEFFECTID_DELAY, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &delayMessage), result);
        fn_82230300(&delayMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6d, fn_82F9A2B0, fn_82F9AB70);
    if (result != 1) {
        PluginString report;
        fn_82230110(&expanderMessage, "RegisterPlugin( AKEFFECTID_EXPANDER, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &expanderMessage), result);
        fn_82230300(&expanderMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x73, fn_82FA4960, fn_82FA4DE0);
    if (result != 1) {
        PluginString report;
        fn_82230110(&matrixReverbMessage, "RegisterPlugin( AKEFFECTID_MATRIXREVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &matrixReverbMessage), result);
        fn_82230300(&matrixReverbMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x69, fn_82FBA2F8, fn_82FBA810);
    if (result != 1) {
        PluginString report;
        fn_82230110(&parametricEqMessage, "RegisterPlugin( AKEFFECTID_PARAMETRICEQ, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &parametricEqMessage), result);
        fn_82230300(&parametricEqMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x6e, fn_82FBBC28, fn_82FBC708);
    if (result != 1) {
        PluginString report;
        fn_82230110(&peakLimiterMessage, "RegisterPlugin( AKEFFECTID_PEAKLIMITER, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &peakLimiterMessage), result);
        fn_82230300(&peakLimiterMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x67, fn_82FC8F80, fn_82FC9820);
    if (result != 1) {
        PluginString report;
        fn_82230110(&reverbMessage, "RegisterPlugin( AKEFFECTID_REVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &reverbMessage), result);
        fn_82230300(&reverbMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x68, fn_82FDA5D0, fn_82FDAAE8);
    if (result != 1) {
        PluginString report;
        fn_82230110(&reverbLiteMessage, "RegisterPlugin( AKEFFECTID_REVERBLITE, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &reverbLiteMessage), result);
        fn_82230300(&reverbLiteMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0, 0x76, fn_82FE2A38, fn_82FE3A88);
    if (result != 1) {
        PluginString report;
        fn_82230110(&roomVerbMessage, "RegisterPlugin( AKEFFECTID_ROOMVERB, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &roomVerbMessage), result);
        fn_82230300(&roomVerbMessage, 1, 0);
    }

    result = fn_82FE6618(2, 0, 0x65, fn_82FE64A8, fn_82FE6450);
    if (result != 1) {
        PluginString report;
        fn_82230110(&silenceMessage, "RegisterPlugin( AKSOURCEID_SILENCE, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &silenceMessage), result);
        fn_82230300(&silenceMessage, 1, 0);
    }

    result = fn_82FE6618(3, 0x42, 0x67, fn_83056908, fn_83057028);
    if (result != 1) {
        PluginString report;
        fn_82230110(&mcdspMl1Message, "RegisterPlugin( AKEFFECTID_MCDSPML1, ...)");
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &mcdspMl1Message), result);
        fn_82230300(&mcdspMl1Message, 1, 0);
    }
    return 0x200a0000;
}
}

extern "C" {
/* Renders one audio frame (fn_82FE6608) and on success ticks the five sound subsystems and two
   managers; a failure is logged with the call's name. */
typedef struct Subsystem_82866FD0 Subsystem_82866FD0;

typedef struct SubsystemVtable_82866FD0 {
    void *slots[2];
    void (*update8)(Subsystem_82866FD0 *self, int value); /* 0x08 */
    void *slotsC[4];
    void (*update1C)(Subsystem_82866FD0 *self, int value); /* 0x1c */
    void *slot20;
    void (*update24)(Subsystem_82866FD0 *self, int value); /* 0x24 */
    void *slot28;
    void (*update2C)(Subsystem_82866FD0 *self, int value); /* 0x2c */
} SubsystemVtable_82866FD0;

struct Subsystem_82866FD0 {
    SubsystemVtable_82866FD0 *vtable;
};

typedef struct Engine_82866FD0 {
    char pad0[0x490];
    Subsystem_82866FD0 *subsystem490; /* 0x490 */
    Subsystem_82866FD0 *subsystem494; /* 0x494 */
    Subsystem_82866FD0 *subsystem498; /* 0x498 */
    Subsystem_82866FD0 *subsystem49C; /* 0x49c */
    char pad4a0[8];
    Subsystem_82866FD0 *subsystem4A8; /* 0x4a8 */
} Engine_82866FD0;

extern int fn_82FE6608(void);
extern void fn_82870F68(void);

int fn_82866FD0(Engine_82866FD0 *self)
{
    int result;
    char name[32];
    char message[40];

    result = fn_82FE6608();
    if (result != 1) {
        fn_82230110(name, "AK::SoundEngine::RenderAudio( )");
        fn_8286DA10(fn_82868378(), fn_8223B688(message, name), result);
        fn_82230300(name, 1, 0);
        return 0xa00a0000;
    }
    self->subsystem4A8->vtable->update8(self->subsystem4A8, 10);
    self->subsystem49C->vtable->update8(self->subsystem49C, 2);
    self->subsystem494->vtable->update24(self->subsystem494, 10);
    self->subsystem498->vtable->update2C(self->subsystem498, 10);
    self->subsystem490->vtable->update1C(self->subsystem490, 10);
    fn_828684F8();
    fn_82870F68();
    return 0x200a0000;
}
}

extern "C" {
extern int fn_82FE7D88(void);

int fn_828670E0(void)
{
    int result;
    char a[32];
    char e[40];

    result = fn_82FE7D88();
    if (result != 1) {
        fn_82230110(a, "AK::SoundEngine::StopOutputCapture( )");
        fn_8286DA10(fn_82868378(), fn_8223B688(e, a), result);
        fn_82230300(a, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}
}

extern "C" {
typedef struct {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
} String_82867168;
extern int fn_8260D428(String_82867168 *s, unsigned int off, unsigned int n0,
                        const char *ptr, unsigned int count);

static __forceinline const char *String_Ptr(String_82867168 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline int String_Compare(String_82867168 *s, String_82867168 *r)
{
    unsigned int count = r->size;
    return fn_8260D428(s, 0, s->size, String_Ptr(r), count);
}

typedef struct {
    String_82867168 s;
    unsigned int pad[4];
} StrBuf_82867168;

unsigned char fn_82867168(void *self, const char *name)
{
    StrBuf_82867168 a;
    String_82867168 b;
    String_82867168 *pa;
    String_82867168 *pb;
    unsigned char r;
    pa = (String_82867168 *)ConstructString(&a.s, "WWISE");
    pb = (String_82867168 *)ConstructString(&b, name);
    r = String_Compare(pb, pa) == 0;
    fn_82230300(&b, 1, 0);
    fn_82230300(&a.s, 1, 0);
    return r;
}
}

extern "C" {
typedef struct Str_82867210 { int v[8]; } Str_82867210;
struct Obj_82867210 {
    char pad[0x64];
    int sub;
    char pad2[0x44c];
    int tree;
    unsigned end;
};

extern unsigned *fn_8286A2D0(void *, void *, unsigned *);
extern int fn_8286A080(void *, unsigned);

unsigned fn_82867210(Obj_82867210 *o, void *name)
{
    Str_82867210 d, b, c, a;
    unsigned itbuf;
    unsigned key;
    unsigned *it;
    unsigned v;
    int r;
    unsigned res;
    Str_82867210 *p;
    fn_828648B8(&a, name);
    fn_8223B688(&b, &a);
    fn_82230300(&a, 1, 0);
    key = fn_828647D8(name);
    it = fn_8286A2D0(&itbuf, &o->tree, &key);
    if (*it != o->end) {
        v = fn_828647D8((char *)*it + 0x10);
        r = fn_8286A080(&o->sub, v);
        if (r != 1) {
            fn_82230110(&c, "m_lowLevelIOSystem.UnloadFilePackage(...)");
            p = (Str_82867210 *)fn_8223B688(&d, &c);
            fn_8286DA10(fn_82868378(), p, r);
            fn_82230300(&c, 1, 0);
        } else {
            goto done;
        }
    }
    res = 0xa00a0000;
    goto out;
done:
    res = 0x200a0000;
out:
    fn_82230300(&b, 1, 0);
    return res;
}
}

struct String_82867318 {
    char storage[16];
    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
};

extern "C" {
int fn_82FE85A0(unsigned int group, unsigned int state);
}

extern "C" unsigned int fn_82867318(void *self, const void *group, const void *state)
{
    int result = fn_82FE85A0(fn_828647D8(group), fn_828647D8(state));
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetState( ";
        String_82867318 temporary, message, builder, report;
        fn_828648B8(&temporary, group);
        void *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 27);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}

extern "C" {
int fn_82FEB340(unsigned int id, unsigned int *state);
}

extern "C" unsigned int fn_82867418(void *self, const void *name)
{
    unsigned int state;
    int result = fn_82FEB340(fn_828647D8(name), &state);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::Query::GetState( ";

        struct {
            FacadeString temporary;
            FacadeString message;
            FacadeString builder;
            FacadeString report;
        } logStorage;

        fn_828648B8(&logStorage.temporary, name);
        void *text = fn_8223B688(&logStorage.builder, &logStorage.temporary);
        text = fn_8286A3D8(text, 0, prefix, 34);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&logStorage.message, text);
        fn_82230300(&logStorage.builder, 1, 0);
        fn_82230300(&logStorage.temporary, 1, 0);
        text = fn_8223B688(&logStorage.report, &logStorage.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&logStorage.message, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}

extern "C" {
int fn_82FE69B0(unsigned int name, float value, unsigned int gameObject);
}

extern "C" unsigned int fn_82867508(void *self, const void *name, float value)
{
    int result = fn_82FE69B0(fn_828647D8(name), value, 0xffffffff);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetRTPCValue( ";
        FacadeString temporary, message, builder, report;
        fn_828648B8(&temporary, name);
        void *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 31);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}

extern "C" {
typedef struct QueryLogString {
    char storage[32];
} QueryLogString;

extern int fn_82FEB060(int, int, int, unsigned char *);

unsigned int fn_82867608(void *context, const void *name, int value)
{
    int result;
    void *text;
    unsigned int status;

    struct {
        unsigned char valid[16];
        QueryLogString name;
        QueryLogString message;
        QueryLogString builder;
        QueryLogString report;
        char padding[8];
    } frame;

    frame.valid[0] = 0;
    result = fn_82FEB060(fn_828647D8(name), -1, value, frame.valid);
    if (result == 1 && frame.valid[0] != 0) {
        status = 0x200a0000;
    } else {
        const char *suffix = "... )";
        const char *prefix = "AK::SoundEngine::Query::GetRTPCValue( ";
        fn_828648B8(&frame.name, name);
        text = fn_8223B688(&frame.builder, &frame.name);
        text = fn_8286A3D8(text, 0, prefix, 38);
        text = fn_8223DFF0(text, suffix, 5);
        fn_82240378(&frame.message, text);
        fn_82230300(&frame.builder, 1, 0);
        fn_82230300(&frame.name, 1, 0);
        text = fn_8223B688(&frame.report, &frame.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&frame.message, 1, 0);
        status = 0xa00a0000;
    }
    return status;
}
}

extern "C" R1::Soundscape::ListenerBias_FULL_c *fn_82869448();

extern "C" {
void *fn_82868568();
void *fn_82868438();
void *fn_828685D8();
void *fn_82868698();
void *fn_82868758();
void *fn_828682B8();
void *fn_82868E78();
void *fn_828681F8();
void *fn_8286B080();
void *fn_82865100();
}

// Most of these calls are singleton getters, so this creates the Soundscape
// singletons.
extern "C" unsigned int fn_82867780(void *)
{
    fn_82868378();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_TRIGGER_LOAD_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_WAITING_FOR_LOAD_TO_COMPLETE_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_LOADED_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_LOAD_FAILED_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_TRIGGER_UNLOAD_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_WAITING_FOR_UNLOAD_TO_COMPLETE_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_UNLOADED_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::BankEntry_UNLOAD_FAILED_c>::GetInstance();
    fn_82868568();
    R1::Soundscape::Singleton_c<R1::Soundscape::EventHandle_EMITTER_INVALIDATED_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::EventHandle_STOPPED_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::EventHandle_PLAYING_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::EventHandle_FAILED_TO_PLAY_c>::GetInstance();
    fn_828684F8();
    fn_82869448();
    R1::Soundscape::Singleton_c<R1::Soundscape::ListenerBias_LEFT_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::ListenerBias_RIGHT_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::ListenerBias_TOP_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::ListenerBias_BOTTOM_c>::GetInstance();
    fn_82868438();
    fn_828685D8();
    fn_82868698();
    fn_82868758();
    fn_828682B8();
    fn_82868E78();
    R1::Soundscape::Singleton_c<R1::Soundscape::WwiseEventInitialising_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::WwiseEventRunning_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::WwiseEventPendingDestruction_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::WwiseEventPausedAndInitialised_c>::GetInstance();
    R1::Soundscape::Singleton_c<R1::Soundscape::WwiseEventPausedAndRunning_c>::GetInstance();
    fn_828681F8();
    fn_8286B080();
    fn_82865100();
    return 0x200A0000;
}

extern "C" int fn_82867718(FacadeSingletons *self)
{
    self->p490 = fn_82868438();
    self->p494 = fn_828685D8();
    self->p498 = fn_82868698();
    self->p49C = fn_82868758();
    self->p4A0 = fn_828681F8();
    self->p4A4 = fn_8286B080();
    self->p4A8 = fn_828682B8();
    return 0x200a0000;
}

typedef struct String {
    char buffer[0x10];
    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
} String;

typedef struct Query {
    void *vtable;
    String name;
    unsigned int id;
} Query;

typedef struct LocaleEntry {
    const char *locale;
    const char *folder;
    unsigned char localized;
} LocaleEntry;

typedef struct Loader Loader;

typedef struct LoaderVtbl {
    char pad0[0x44];
    int (*mount)(Loader *loader, Query *query);
} LoaderVtbl;

typedef struct Archive Archive;

typedef struct ArchiveVtbl {
    void *reserved;
    int (*open)(Archive *archive, String *path);
} ArchiveVtbl;

struct Archive {
    ArchiveVtbl *vtbl;
};

struct Loader {
    LoaderVtbl *vtbl;
    char pad4[0x48c];
    Archive *archive;          /* 0x490 */
    char pad494[0x3c];
    unsigned char useDefault; /* 0x4d0 */
};

extern "C" {
extern LocaleEntry lbl_83157758[9];

extern void fn_82230360(String *string, const char *text, unsigned int length);
extern String *fn_822B27E8(String *out, String *name, const char *suffix);
extern unsigned char fn_822BD338(String *string, const char *text);
extern Query *fn_828648F0(Query *query, String *string);
extern unsigned char fn_8286A188(const char *text, const String *string);
extern String *fn_8286B2A8(String *out, String *path, int separator);
}

extern "C" unsigned int fn_82867828(Loader *self, const String *language)
{
    struct LocalString : String {
        __forceinline ~LocalString() { fn_82230300(this, 1, 0); }
    };
    LocalString current, streams, folder;
    String name;
    String file;
    String path;
    Query query;
    const char *text;
    unsigned int i;
    bool failed;

    fn_8223B688(&current, language);
    fn_82230300(&streams, 0, 0);
    fn_82230300(&folder, 0, 0);
    for (i = 0; i < 9; i++) {
        if (fn_8286A188(lbl_83157758[i].locale, &current)) {
            text = fn_822BD338((String *)ConstructString(&name, lbl_83157758[i].folder), "English(US)")
                       ? "EnglishStreams"
                       : lbl_83157758[i].folder;
            fn_82230360(&streams, text, strlen(text));
            fn_82230300(&name, 1, 0);
            text = lbl_83157758[i].folder;
            fn_82230360(&folder, text, strlen(text));
            self->useDefault = lbl_83157758[i].localized == 0;
            break;
        }
    }
    if (streams.size == 0) {
        fn_82230360(&streams, "EnglishStreams", 14);
        fn_82230360(&folder, "English(US)", 11);
    }
    failed = self->archive->vtbl->open(self->archive, fn_8286B2A8(&path, &folder, '\\')) < 0;
    fn_82230300(&path, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    failed = self->vtbl->mount(self, fn_828648F0(&query, fn_822B27E8(&file, &streams, ".pck"))) < 0;
    fn_82864898(&query);
    fn_82230300(&file, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    return 0x200a0000;
}

// Return the text through an output string stream.
extern "C" {
extern char lbl_8201FBFB[];

String_82230110 *fn_82867A98(String_82230110 *result)
{
    OStringStream_8223CFC0 stream;
    fn_82240158(&stream, lbl_8201FBFB);
    fn_822403C8(result, stream.unk04);
    return result;
}
}

struct Element_8286A528 {
    unsigned int id;

    struct Variant_8286A528 {
        ~Variant_8286A528()
        {
            fn_82864898(this);
        }

        int words[9];
    } name;
};

inline bool operator<(const Element_8286A528 &left, const Element_8286A528 &right)
{
    return left.id < right.id;
}

typedef std::set<Element_8286A528> PackageSet_82867AF8;
typedef PackageSet_82867AF8::_Mybase PackageTree_82867AF8;
typedef PackageTree_82867AF8::_Pairib PackageInsertResult;

struct PackageManager_82867AF8 {
    char padding00[0x64];
    unsigned int io;
    char padding68[0x44c];
    PackageSet_82867AF8 packages;
};

extern "C" {
int fn_82869A90(void *io, const char *filename, unsigned int *packageId);
Element_8286A528 *fn_8286ACE0(void *destination, const unsigned int *packageId, const void *name);
unsigned int strlen(const char *text);
}

extern "C" unsigned int fn_82867AF8(PackageManager_82867AF8 *self, const void *name)
{
    struct {
        // Entry construction consumes the package ID before insert reuses its storage.
        union {
            unsigned int packageId;
            void *insertResult[4];
        } package;

        FacadeString filename;
        FacadeString message;
        FacadeString temporary;
        FacadeString builder;

        union {
            unsigned int alignment;
            char bytes[sizeof(Element_8286A528)];
        } entry;

        char reportAlignment[8];
        FacadeString report;
    } scratch;

    fn_828648B8(&scratch.temporary, name);
    fn_8223B688(&scratch.filename, &scratch.temporary);
    fn_82230300(&scratch.temporary, 1, 0);
    const char *path = scratch.filename.storage.heap;
    if (scratch.filename.capacity < 16) {
        path = scratch.filename.storage.text;
    }
    int result = fn_82869A90(&self->io, path, &scratch.package.packageId);
    if (result != 1 && result != 0x16) {
        path = scratch.filename.storage.heap;
        if (scratch.filename.capacity < 16) {
            path = scratch.filename.storage.text;
        }
        const char *suffix = " )";
        const char *prefix = "m_lowLevelIOSystem.LoadFilePackage( ";
        void *text = ConstructString(&scratch.builder, prefix);
        text = fn_8223DFF0(text, path, strlen(path));
        text = fn_8223DFF0(text, suffix, 2);
        fn_82240378(&scratch.message, text);
        fn_82230300(&scratch.builder, 1, 0);
        text = fn_8223B688(&scratch.report, &scratch.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&scratch.message, 1, 0);
        fn_82230300(&scratch.filename, 1, 0);
        return 0xa00a0000;
    }
    Element_8286A528 *entry = fn_8286ACE0(scratch.entry.bytes, &scratch.package.packageId, name);
    new (scratch.package.insertResult) PackageInsertResult(
        static_cast<PackageTree_82867AF8 &>(self->packages).insert(static_cast<Element_8286A528 &&>(*entry)));
    reinterpret_cast<Element_8286A528 *>(scratch.entry.bytes)->~Element_8286A528();
    fn_82230300(&scratch.filename, 1, 0);
    return 0x200a0000;
}

struct Element_8286A758 {
    unsigned int key;
};

extern "C" {
void fn_8286DA00(void *logger, int enable);
unsigned char fn_82FE65A0(void);
int fn_82FE65F8(void);
void fn_82FE8F98(float volume);
int fn_82FEBD38(void);
int fn_82866260(void);
extern const char *const lbl_831577C8[0x22];
}

namespace AK
{
namespace StreamMgr
{
class __declspec(novtable) IAkFileLocationResolver
{
  public:
    virtual ~IAkFileLocationResolver()
    {
    }

    virtual void f1();
    virtual void f2();
};

class __declspec(novtable) IAkIOHookBlocking
{
  public:
    virtual ~IAkIOHookBlocking()
    {
    }

    virtual void f1();
    virtual void f2();
    virtual void f3();
};
} // namespace StreamMgr
} // namespace AK

namespace R1
{
namespace Soundscape
{
class __declspec(novtable) CAkFileLocationBase
{
  public:
    virtual ~CAkFileLocationBase()
    {
    }

    unsigned char pad[0x414 - 4];
};

class CAkDefaultIOHookBlocking;
} // namespace Soundscape
} // namespace R1

extern "C" void fn_828762C8(R1::Soundscape::CAkDefaultIOHookBlocking *self);

namespace R1
{
namespace Soundscape
{
class __declspec(novtable) CAkDefaultIOHookBlocking : public AK::StreamMgr::IAkFileLocationResolver,
                                                      public AK::StreamMgr::IAkIOHookBlocking,
                                                      public CAkFileLocationBase
{
  public:
    CAkDefaultIOHookBlocking();

    virtual __forceinline ~CAkDefaultIOHookBlocking()
    {
        fn_828762C8(this);
    }

    int m_41c;
    unsigned char m_420;
};

template <class T> class CAkFilePackageLowLevelIO : public T
{
  public:
    CAkFilePackageLowLevelIO();

    virtual __forceinline ~CAkFilePackageLowLevelIO()
    {
    }

    unsigned int m_424;
};

class Soundscape_i
{
  public:
    __forceinline Soundscape_i()
    {
    }

    virtual __forceinline ~Soundscape_i()
    {
    }
};

class WwiseInitParams_c
{
  public:
    __forceinline WwiseInitParams_c()
        : m_4(0x14), m_8(0x280000), m_c(0x10), m_10(0x80), m_14(0x40000), m_18(0x280000), m_1c(0x40000),
          m_20(0x30), m_24(-64.0f), m_28(2), m_2c(0x20000)
    {
    }

    virtual __forceinline ~WwiseInitParams_c()
    {
    }

    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    float m_24;
    int m_28;
    int m_2c;
};

struct WwiseSettings_82867E68 {
    unsigned char m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;

    __forceinline WwiseSettings_82867E68()
        : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0)
    {
    }
};

class Handler_82867E68
{
  public:
    virtual void slot0();
    virtual void Log(const char *file, int line, const char *message);
};

class WwiseFacade_c;
} // namespace Soundscape
} // namespace R1

extern "C" {
int fn_82866290(R1::Soundscape::WwiseFacade_c *);
int fn_828662E0(R1::Soundscape::WwiseFacade_c *);
int fn_82866330(R1::Soundscape::WwiseFacade_c *);
int fn_82FE7148();
}

namespace R1
{
namespace Soundscape
{
static __forceinline void Terminate(WwiseFacade_c *self, const char *destroyed, const char *unregister);
static __forceinline void Initialize(WwiseFacade_c *self, const char *communications, const char *singletons);

class WwiseFacade_c : public Soundscape_i
{
  public:
    WwiseFacade_c();
    virtual ~WwiseFacade_c();

    WwiseInitParams_c m_params;
    WwiseSettings_82867E68 m_settings;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;
    unsigned char m_5e;
    int m_60;
    CAkFilePackageLowLevelIO<CAkDefaultIOHookBlocking> m_io;
    Handler_82867E68 *m_handler;
    int m_490;
    int m_494;
    int m_498;
    int m_49c;
    int m_4a0;
    int m_4a4;
    int m_4a8;
    unsigned char m_4ac;
    int m_4b0;
    std::set<Element_8286A758> m_banks;
    int (*m_4c4)(void);
    int m_4c8;
    int m_4cc;
    unsigned char m_4d0;
    std::vector<std::string> m_names;
};

WwiseFacade_c::WwiseFacade_c()
    : m_58(0), m_59(0), m_5a(0), m_5b(0), m_5c(0), m_5d(0), m_5e(1), m_60(0),
      m_handler((Handler_82867E68 *)fn_82868E78()),
      m_490(0), m_494(0), m_498(0), m_49c(0), m_4a0(0), m_4a4(0), m_4a8(0), m_4ac(0), m_4b0(0),
      m_4c4(fn_82866260), m_4c8(0), m_4cc(0), m_4d0(0)
{
    const char *decoder = "Wwise Error Decoder : OK\n";
    const char *memory = "InitMemoryManager : OK\n";
    const char *streaming = "InitStreamingManager : OK\n";
    if (fn_82868378()) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xd6,
            decoder);
    }
    if (fn_828667C0((Obj_828667C0 *)this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xdf,
            memory);
    }
    if (fn_82866860((WwiseSystem_82866860 *)this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xe8,
            streaming);
    }
    if (fn_82866978((Obj_82866978 *)this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xf1,
            "InitSoundEngine : OK\n");
    }
    if (fn_82866A88((Obj_82866A88 *)this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xfa,
            "InitMusicEngine : OK\n");
    }
    const char *communications = "InitCommunications : OK\n";
    const char *singletons = "CreateSingeltons: OK\n";
    Initialize(this, communications, singletons);
}

WwiseFacade_c::~WwiseFacade_c()
{
    m_58 = 0;
    fn_8286DA00(fn_82868378(), 0);
    const char *destroyed = "DestroySingletons: OK\n";
    const char *unregister = "AK::SoundEngine::UnregisterAllGameObj( )";
    Terminate(this, destroyed, unregister);
}

static __forceinline void Initialize(WwiseFacade_c *self, const char *communications, const char *singletons)
{
    self->m_handler->Log(
        "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x105,
        communications);
    if (fn_82FE65A0()) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x10e,
            "AK::SoundEngine::IsInitialized : OK\n");
    }
    self->m_58 = fn_82FE65A0();
    if (fn_82866B38(self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x11b,
            "RegisterPlugIns: OK\n");
    }
    fn_82FE8F98(self->m_params.m_24);
    self->m_5e = fn_82FE65F8() == 0x3f;
    if (fn_82867718((FacadeSingletons *)self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x133,
            singletons);
    }
    self->m_4b0 = fn_82FEBD38();
    fn_82867780(self);
    self->m_names.reserve(0x22);
    for (int i = 0; i < 0x22; ++i) {
        self->m_names.push_back(std::string(lbl_831577C8[i]));
    }
    std::sort(self->m_names.begin(), self->m_names.end());
    fn_8286DA00(fn_82868378(), 1);
    self->m_settings.m_0 = self->m_5d;
}
static __forceinline void Terminate(WwiseFacade_c *self, const char *destroyed, const char *unregister)
{
    if (fn_82866580((FacadeSingletons *)self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x178,
            destroyed);
    }
    int result = fn_82FE7148();
    if (result != 1) {
        FacadeString message, report;
        fn_82230110(&message, unregister);
        fn_8286DA10(fn_82868378(), fn_8223B688(&report, &message), result);
        fn_82230300(&message, 1, 0);
    }
    self->m_5d = 0;
    self->m_handler->Log(
        "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x195,
        "TerminateCommunications : OK\n");
    const char *musicEngine = "TerminateMusicEngine : OK\n";
    const char *soundEngine = "TerminateSoundEngine : OK\n";
    if (fn_82866290(self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x19e,
            musicEngine);
    }
    if (fn_828662E0(self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x1a7,
            soundEngine);
    }
    if (fn_828666E0((Obj_828666E0 *)self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x1b0,
            "TerminateStreamingManager : OK\n");
    }
    if (fn_82866330(self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x1b9,
            "TerminateMemoryManager : OK\n");
    }
}
} // namespace Soundscape
} // namespace R1
