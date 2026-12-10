// WwiseBankFactory_c (WwiseBankFactory.cpp): for every entry whose name differs from the given one, a new
// BankEntry_c is allocated from the Soundscape heap, appended to the entry vector and its bank loaded
// through Wwise; a failed load is reported through the soundscape log and the assert handler.
#include "R1/Soundscape/Heap.h"

class AssertHandler_8286F158
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct String_8286F158 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Name_8286F158;

namespace R1
{
namespace Soundscape
{
class BankEntry_c
{
  public:
    R1_SOUNDSCAPE_HEAP_OPERATORS
    BankEntry_c(const Name_8286F158 *name);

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

struct Entries_8286F158 {
    BankEntry_c **first;
    BankEntry_c **last;
    BankEntry_c **end;
};

struct Factory_8286F158 {
    char pad0[0x10];
    int pad10;
    Entries_8286F158 entries;
};

extern "C" {
const Name_8286F158 *fn_8287A7A8(BankEntry_c *entry);
unsigned char fn_828647C0(const Name_8286F158 *a, const Name_8286F158 *b);
void fn_8257A9F0(Entries_8286F158 *entries, BankEntry_c **entry);
void fn_828648B8(String_8286F158 *result, const Name_8286F158 *name);
String_8286F158 *fn_8223B688(String_8286F158 *result, const String_8286F158 *source);
void fn_82230300(String_8286F158 *text, int release, unsigned int keep);
String_8286F158 *fn_8286A3D8(String_8286F158 *text, unsigned int offset, const char *prefix,
                             unsigned int count);
String_8286F158 *fn_8223DFF0(String_8286F158 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8286F158 *result, String_8286F158 *source);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8286F158 *message, int result);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback_8286F158)(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
void fn_8286E9B0(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
int fn_82FE93B8(const char *name, BankCallback_8286F158 callback, BankEntry_c *entry, int memoryPool,
                unsigned int *bankId);
AssertHandler_8286F158 *fn_828663F0();
}

static __forceinline String_8286F158 *Prepend(const char *prefix, String_8286F158 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1b);
}

// The last literals WwiseBankFactory.cpp emits ahead of this function's own (the Pump report's). Literals
// ahead of a function's own make its source-file literal their base. An initializer list emits its
// literals last to first.
static const char *const precedingDiagnostics[] = {
    "(",
    ")",
};

extern "C" unsigned int fn_8286F158(Factory_8286F158 *self, const Name_8286F158 *name)
{
    String_8286F158 bankName, message, failedName, failedOriginal, errorOriginal, errorName, original;
    for (BankEntry_c **it = self->entries.first; it != self->entries.last; ++it) {
        if (fn_828647C0(fn_8287A7A8(*it), name)) {
            continue;
        }
        BankEntry_c *entry = new BankEntry_c(name);
        fn_8257A9F0(&self->entries, &entry);
        fn_828648B8(&original, name);
        fn_8223B688(&bankName, &original);
        fn_82230300(&original, 1, 0);
        const char *path = bankName.storage.heap;
        if (bankName.capacity < 16) {
            path = bankName.storage.text;
        }
        unsigned int bankId;
        int result = fn_82FE93B8(path, fn_8286E9B0, entry, -1, &bankId);
        if (result != 1) {
            fn_828648B8(&errorOriginal, name);
            String_8286F158 *text = fn_8223DFF0(
                Prepend("AK::SoundEngine::LoadBank( ", fn_8223B688(&errorName, &errorOriginal)), "...)", 4);
            fn_82240378(&message, text);
            fn_82230300(&errorName, 1, 0);
            fn_82230300(&errorOriginal, 1, 0);
            {
                String_8286F158 report;
                fn_8286DA10(fn_82868378(), fn_8223B688(&report, &message), result);
            }
            fn_82865170();
            fn_82866418();
            fn_828648B8(&failedOriginal, name);
            fn_82865170();
            AssertHandler_8286F158 *handler = fn_828663F0();
            String_8286F158 *failed = fn_8223B688(&failedName, &failedOriginal);
            const char *failedPath;
            if (failed->capacity >= 16) {
                failedPath = failed->storage.heap;
            } else {
                failedPath = failed->storage.text;
            }
            handler->Report(
                "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
                0x393, "WwiseBankFactory_c::AddEntry %s - Failed\n", failedPath);
            fn_82230300(&failedName, 1, 0);
            fn_82230300(&failedOriginal, 1, 0);
            fn_82230300(&message, 1, 0);
            fn_82230300(&bankName, 1, 0);
            return 0xa0100000;
        }
        fn_82230300(&bankName, 1, 0);
    }
    return 0x20100000;
}
