// WwiseBankFactory_c::AddEntry (WwiseBankFactory.cpp): asks Wwise to load an entry's bank and reports a
// failure through the soundscape log and the assert handler.
class AssertHandler_8286F640
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct String_8286F640 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Factory_8286F640;
struct Entry_8286F640;

extern "C" {
const void *fn_8287A7A8(Entry_8286F640 *entry);
void fn_828648B8(String_8286F640 *result, const void *name);
String_8286F640 *fn_8223B688(String_8286F640 *result, const String_8286F640 *source);
void fn_82230300(String_8286F640 *text, int release, unsigned int keep);
String_8286F640 *fn_8286A3D8(String_8286F640 *text, unsigned int offset, const char *prefix,
                             unsigned int count);
String_8286F640 *fn_8223DFF0(String_8286F640 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8286F640 *result, String_8286F640 *source);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8286F640 *message, int result);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback_8286F640)(unsigned int bank, int result, unsigned int cookie,
                                      Entry_8286F640 *entry);
void fn_8286E9B0(unsigned int bank, int result, unsigned int cookie, Entry_8286F640 *entry);
int fn_82FE93B8(const char *name, BankCallback_8286F640 callback, Entry_8286F640 *entry, int memoryPool,
                unsigned int *bankId);
AssertHandler_8286F640 *fn_828663F0();
}

static __forceinline String_8286F640 *Prepend(const char *prefix, String_8286F640 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1b);
}

// The literals WwiseBankFactory.cpp emits ahead of this function's own (fn_8286F158's four and
// fn_8286F3A8's first three). Literals ahead of a function's own are what make its source-file literal
// their base. An initializer list emits its literals last to first.
static const char *const precedingDiagnostics[] = {
    "WwiseBankFactory_c::RemoveEntry %s - Failed\n",
    "AK::SoundEngine::UnloadBank( ",
    "...)",
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
    "WwiseBankFactory_c::AddEntry %s - Failed\n",
    "AK::SoundEngine::LoadBank( ",
    "...)",
};

// This function's bank-load prefix lies ahead of fn_8286F3A8's source-file literal in the file's literal
// data, so it is defined here, between the two.
static const char loadBankPrefix[] = "AK::SoundEngine::LoadBank( ";

static const char *const removeEntryFile =
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp";

extern "C" unsigned int fn_8286F640(Factory_8286F640 *self, Entry_8286F640 *entry)
{
    String_8286F640 name, failedOriginal, message, original, errorOriginal, errorName, failedName, report;
    fn_828648B8(&original, fn_8287A7A8(entry));
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    unsigned int bankId;
    int result = fn_82FE93B8(path, fn_8286E9B0, entry, -1, &bankId);
    if (result != 1) {
        fn_828648B8(&errorOriginal, fn_8287A7A8(entry));
        String_8286F640 *text =
            fn_8223DFF0(Prepend(loadBankPrefix, fn_8223B688(&errorName, &errorOriginal)), "...)", 4);
        fn_82240378(&message, text);
        fn_82230300(&errorName, 1, 0);
        fn_82230300(&errorOriginal, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_828648B8(&failedOriginal, fn_8287A7A8(entry));
        fn_82865170();
        AssertHandler_8286F640 *handler = fn_828663F0();
        String_8286F640 *failed = fn_8223B688(&failedName, &failedOriginal);
        const char *failedPath;
        if (failed->capacity >= 16) {
            failedPath = failed->storage.heap;
        } else {
            failedPath = failed->storage.text;
        }
        handler->Report(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
            0x43d, "WwiseBankFactory_c::AddEntry %s - Failed\n", failedPath);
        fn_82230300(&failedName, 1, 0);
        fn_82230300(&failedOriginal, 1, 0);
        fn_82230300(&message, 1, 0);
        fn_82230300(&name, 1, 0);
        return 0xa0100000;
    }
    fn_82230300(&name, 1, 0);
    return 0x20100000;
}

// The literals the file emits next (fn_8286F810's). They tell this function's source-file literal apart
// from the identical ones elsewhere in WwiseBankFactory.cpp's literal data.
static const char *const followingDiagnostics[] = {
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
    "WwiseBankFactory_c::TriggerUnload %s - Failed\n",
    "AK::SoundEngine::UnloadBank( ",
    "...)",
};
