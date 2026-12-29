namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <algorithm>
#include <set>
#include <string>
#include <vector>
#undef _Xlength_error

// R1::Soundscape::WwiseFacade_c constructor (WwiseFacade.cpp): brings Wwise up step by step, reporting
// each step through the facade's handler, then fills the sorted name list from a static table.

// The last speech event names that WwiseFacade.cpp's name table (lbl_831577C8) points at; they come
// ahead of this function's literals. An initializer list emits its literals last to first.
static const char *const precedingSpeechEvents[] = {
    "Play_speech_frontend_host_badge_award_professional", "Play_speech_frontend_host_badge_award_master",
    "Play_speech_frontend_host_badge_award_legend",       "Play_speech_frontend_host_badge_award_champion",
    "Play_speech_frontend_host_badge_award_amateur",      "Play_speech_frontend_host_level_up",
};

struct Element_8286A758 {
    unsigned int key;
};

extern "C" {
void *fn_82868378(void);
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

class __declspec(novtable) CAkDefaultIOHookBlocking : public AK::StreamMgr::IAkFileLocationResolver,
                                                      public AK::StreamMgr::IAkIOHookBlocking,
                                                      public CAkFileLocationBase
{
  public:
    CAkDefaultIOHookBlocking();
    virtual ~CAkDefaultIOHookBlocking();
    int m_41c;
    unsigned char m_420;
};

template <class T> class CAkFilePackageLowLevelIO : public T
{
  public:
    CAkFilePackageLowLevelIO();
    virtual ~CAkFilePackageLowLevelIO();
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
R1::Soundscape::Handler_82867E68 *fn_82868E78(void);
int fn_828667C0(R1::Soundscape::WwiseFacade_c *self);
int fn_82866860(R1::Soundscape::WwiseFacade_c *self);
int fn_82866978(R1::Soundscape::WwiseFacade_c *self);
int fn_82866A88(R1::Soundscape::WwiseFacade_c *self);
int fn_82866B38(R1::Soundscape::WwiseFacade_c *self);
int fn_82867718(R1::Soundscape::WwiseFacade_c *self);
void fn_82867780(R1::Soundscape::WwiseFacade_c *self);
}

namespace R1
{
namespace Soundscape
{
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
    : m_58(0), m_59(0), m_5a(0), m_5b(0), m_5c(0), m_5d(0), m_5e(1), m_60(0), m_handler(fn_82868E78()),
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
    if (fn_828667C0(this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xdf,
            memory);
    }
    if (fn_82866860(this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xe8,
            streaming);
    }
    if (fn_82866978(this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xf1,
            "InitSoundEngine : OK\n");
    }
    if (fn_82866A88(this) >= 0) {
        m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0xfa,
            "InitMusicEngine : OK\n");
    }
    const char *communications = "InitCommunications : OK\n";
    const char *singletons = "CreateSingeltons: OK\n";
    Initialize(this, communications, singletons);
}

// The destructor's first literals (fn_82867C60), which lie between this function's.
static const char *const destructorDiagnostics[] = {
    "AK::SoundEngine::UnregisterAllGameObj( )",
    "DestroySingletons: OK\n",
};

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
    if (fn_82867718(self) >= 0) {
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
} // namespace Soundscape
} // namespace R1

// The literal the file emits next (the destructor's source-file literal).
static const char *const followingDiagnostics[] = {
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp",
};
