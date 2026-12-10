// WwiseBankFactory_c::RemoveEntry (WwiseBankFactory.cpp): finds the entry with the given name and asks
// Wwise to unload its bank; a failed unload is reported through the soundscape log and the assert handler.
class AssertHandler_8286F3A8
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct String_8286F3A8 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Name_8286F3A8;

namespace R1
{
namespace Soundscape
{
class BankEntry_c
{
  public:
    void *vtable;
    unsigned char m_4[0x24];
    unsigned char m_28;
    unsigned char m_29;
    unsigned char pad_2A[0x2];
    unsigned char m_2C;
};
} // namespace Soundscape
} // namespace R1

typedef R1::Soundscape::BankEntry_c BankEntry_c;

struct Entries_8286F3A8 {
    BankEntry_c **first;
    BankEntry_c **last;
    BankEntry_c **end;
};

struct Factory_8286F3A8 {
    char pad0[0x10];
    int pad10;
    Entries_8286F3A8 entries;
};

extern "C" {
const Name_8286F3A8 *fn_8287A7A8(BankEntry_c *entry);
unsigned char fn_828647C0(const Name_8286F3A8 *a, const Name_8286F3A8 *b);
void fn_828648B8(String_8286F3A8 *result, const Name_8286F3A8 *name);
String_8286F3A8 *fn_8223B688(String_8286F3A8 *result, const String_8286F3A8 *source);
void fn_82230300(String_8286F3A8 *text, int release, unsigned int keep);
String_8286F3A8 *fn_8286A3D8(String_8286F3A8 *text, unsigned int offset, const char *prefix,
                             unsigned int count);
String_8286F3A8 *fn_8223DFF0(String_8286F3A8 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8286F3A8 *result, String_8286F3A8 *source);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8286F3A8 *message, int result);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback_8286F3A8)(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
void fn_8286ECF0(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
int fn_82FE9528(const char *name, BankCallback_8286F3A8 callback, BankEntry_c *entry);
AssertHandler_8286F3A8 *fn_828663F0();
}

static __forceinline String_8286F3A8 *Prepend(const char *prefix, String_8286F3A8 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1d);
}

// The last literal WwiseBankFactory.cpp emits ahead of this function's own (fn_8286F158's source-file
// literal). Literals ahead of a function's own make its source-file literal their base.
static const char *const precedingDiagnostics[] = {
    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
};

static __forceinline const char *RemoveEntryFile();

extern "C" unsigned int fn_8286F3A8(Factory_8286F3A8 *self, const Name_8286F3A8 *name)
{
    String_8286F3A8 report, errorOriginal, message, original, errorName, bankName, failedName, failedOriginal;
    for (BankEntry_c **it = self->entries.first; it != self->entries.last; ++it) {
        if (!fn_828647C0(fn_8287A7A8(*it), name)) {
            continue;
        }
        BankEntry_c *entry = *it;
        fn_828648B8(&original, name);
        fn_8223B688(&bankName, &original);
        fn_82230300(&original, 1, 0);
        const char *path = bankName.storage.heap;
        if (bankName.capacity < 16) {
            path = bankName.storage.text;
        }
        int result = fn_82FE9528(path, fn_8286ECF0, entry);
        if (result != 1) {
            fn_828648B8(&errorOriginal, name);
            String_8286F3A8 *text = fn_8223DFF0(
                Prepend("AK::SoundEngine::UnloadBank( ", fn_8223B688(&errorName, &errorOriginal)), "...)", 4);
            fn_82240378(&message, text);
            fn_82230300(&errorName, 1, 0);
            fn_82230300(&errorOriginal, 1, 0);
            text = fn_8223B688(&report, &message);
            fn_8286DA10(fn_82868378(), text, result);
            fn_82865170();
            fn_82866418();
            fn_828648B8(&failedOriginal, name);
            fn_82865170();
            AssertHandler_8286F3A8 *handler = fn_828663F0();
            String_8286F3A8 *failed = fn_8223B688(&failedName, &failedOriginal);
            const char *failedPath;
            if (failed->capacity >= 16) {
                failedPath = failed->storage.heap;
            } else {
                failedPath = failed->storage.text;
            }
            handler->Report(RemoveEntryFile(), 0x3bd, "WwiseBankFactory_c::RemoveEntry %s - Failed\n",
                            failedPath);
            fn_82230300(&failedName, 1, 0);
            fn_82230300(&failedOriginal, 1, 0);
            fn_82230300(&message, 1, 0);
            fn_82230300(&bankName, 1, 0);
            return 0xa0100000;
        }
        fn_82230300(&bankName, 1, 0);
        return 0x20100000;
    }
    return 0xa0100000;
}

static const char *const loadBankPrefix = "AK::SoundEngine::LoadBank( ";

static __forceinline const char *RemoveEntryFile()
{
    return "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp";
}
