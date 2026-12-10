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

// The literal WwiseFacade.cpp emits just before this function's own two. A literal ahead of them is
// what makes the source-file literal their base.
static const char *const precedingDiagnostics[] = {
    "AK::MusicEngine::Init( ... )",
};

extern "C" void fn_82866528(const char *expression, const char *file, int line)
{
    fn_82865170()->handler->Report(
        "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseFacade.cpp", 0x363,
        "WWise assert : %s %s line : %d\n", file, expression, line);
}

// The literal the file emits next. It tells this function's source-file literal apart from the
// identical ones earlier in WwiseFacade.cpp's literal data.
static const char *const followingDiagnostics[] = {
    "RegisterPlugin( AKEFFECTID_COMPRESSOR, ...)",
};
