namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

// R1::Soundscape::WwiseFacade_c destructor (WwiseFacade.cpp): shuts Wwise down in the reverse order of
// the constructor, reporting each step through the facade's handler, then destroys the members.
// The last literals WwiseFacade.cpp emits ahead of this function's own (CreateSingletons' and
// InitCommunications' reports). Literals ahead of a function's own make its last source-file literal
// their base. An initializer list emits its literals last to first.
static const char *const precedingDiagnostics[] = {
    "CreateSingeltons: OK\n",
    "InitCommunications : OK\n",
};

struct String_82867C60 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

// The element type the out-of-line _Tree::erase (fn_8286B108) was named with.
struct Element_8286A758 {
    unsigned int key;
};

extern "C" {
void *fn_82868378(void);
void fn_8286DA00(void *logger, int enable);
void fn_8286DA10(void *logger, String_82867C60 *message, int result);
int fn_82FE7148(void);
String_82867C60 *fn_82230110(String_82867C60 *text, const char *source);
String_82867C60 *fn_8223B688(String_82867C60 *result, const String_82867C60 *source);
void fn_82230300(String_82867C60 *text, int release, unsigned int keep);
void fn_822DB5D0(void *self);
void fn_8265CA20(void *block);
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
    virtual __forceinline ~Soundscape_i()
    {
    }
};

class WwiseInitParams_c
{
  public:
    virtual __forceinline ~WwiseInitParams_c()
    {
    }

    unsigned char m_data[0x50];
};

class Handler_82867C60
{
  public:
    virtual void slot0();
    virtual void Log(const char *file, int line, const char *message);
};

struct Members_82867C60 {
    unsigned char data[0x10];

    __forceinline ~Members_82867C60()
    {
        fn_822DB5D0(this);
    }
};

class WwiseFacade_c;
} // namespace Soundscape
} // namespace R1

extern "C" {
int fn_82866580(R1::Soundscape::WwiseFacade_c *self);
int fn_82866290(R1::Soundscape::WwiseFacade_c *self);
int fn_828662E0(R1::Soundscape::WwiseFacade_c *self);
int fn_828666E0(R1::Soundscape::WwiseFacade_c *self);
int fn_82866330(R1::Soundscape::WwiseFacade_c *self);
}

namespace R1
{
namespace Soundscape
{
class WwiseFacade_c;

static __forceinline void Terminate(WwiseFacade_c *self, const char *destroyed, const char *unregister);

class WwiseFacade_c : public Soundscape_i
{
  public:
    virtual ~WwiseFacade_c();

    WwiseInitParams_c m_params;
    unsigned char m_58;
    unsigned char m_59[4];
    unsigned char m_5d;
    unsigned char m_5e[6];
    CAkFilePackageLowLevelIO<CAkDefaultIOHookBlocking> m_io;
    Handler_82867C60 *m_handler;
    unsigned char m_490[0x24];
    std::set<Element_8286A758> m_banks;
    unsigned char m_4c4[0x10];
    Members_82867C60 m_4d4;
};

WwiseFacade_c::~WwiseFacade_c()
{
    m_58 = 0;
    fn_8286DA00(fn_82868378(), 0);
    const char *destroyed = "DestroySingletons: OK\n";
    const char *unregister = "AK::SoundEngine::UnregisterAllGameObj( )";
    Terminate(this, destroyed, unregister);
}

// WwiseFacade.cpp's next literals belong to the constructor's later reports (fn_82867E68); they lie between
// this function's first two literals and the rest.
static const char *const constructorDiagnostics[] = {
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp",
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp",
    "RegisterPlugIns: OK\n",
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp",
    "AK::SoundEngine::IsInitialized : OK\n",
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp",
};

// The rest of the destructor. Defined after the constructor's literals so that its source-file literals
// follow them; the destructor's two messages are passed in so that theirs come first. Its out-of-line
// copy addresses every literal from the last one, as the destructor does.
static __forceinline void Terminate(WwiseFacade_c *self, const char *destroyed, const char *unregister)
{
    if (fn_82866580(self) >= 0) {
        self->m_handler->Log(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x178,
            destroyed);
    }
    int result = fn_82FE7148();
    if (result != 1) {
        String_82867C60 message, report;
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
    if (fn_828666E0(self) >= 0) {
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

// The literal the file emits next. It tells this function's source-file literal apart from the
// identical ones elsewhere in WwiseFacade.cpp's literal data.
static const char *const followingDiagnostics[] = {
    "AK::MemoryMgr::Init( )",
};
