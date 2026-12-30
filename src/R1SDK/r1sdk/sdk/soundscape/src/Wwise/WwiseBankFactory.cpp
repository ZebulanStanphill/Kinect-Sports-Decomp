// WwiseBankFactory_c::Load. Reuse an existing bank or queue a new asynchronous load.

#include <algorithm>
#include <functional>
#include <iomanip>
#include <sstream>
#include <string>
#include <vector>
#include "R1/Soundscape/Heap.h"

namespace R1
{
namespace Soundscape
{
struct Name;
}
} // namespace R1

using namespace R1::Soundscape;

extern "C" {
extern unsigned char lbl_832116E5, lbl_832116E7;
void fn_828648B8(void *dst, const Name *src);
}

namespace R1
{
namespace Soundscape
{
struct OwnedText;

struct Name {
    unsigned int words[9];
    ~Name();
    unsigned int GetId() const;
};

struct BankEntry_c {
    R1_SOUNDSCAPE_HEAP_OPERATORS
    BankEntry_c(const OwnedText &name, unsigned char locked);

    Name name;
    int references;
    unsigned char locked;
    unsigned char failed;
    char rest[0x1e];
};

struct OwnedText {
    char raw[28];

    __forceinline OwnedText(const Name &n)
    {
        fn_828648B8(this, &n);
    }

    __forceinline ~OwnedText()
    {
        ((std::string *)this)->std::string::~basic_string();
    }

    std::string AsString() const;
};

struct Handler {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void report(const char *file, int line, const char *format, const char *name);
};

struct Factory {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual Name resolve(const void *bank);
    std::vector<BankEntry_c *> entries;
};
} // namespace Soundscape
} // namespace R1

extern "C" {
unsigned char fn_8286E2B0(BankEntry_c *entry, const Name *name);
unsigned char fn_828647C0(const Name *a, const Name *b);
void *fn_82868378();
void fn_8286DA10(void *logger, std::string message, int result);
void *fn_82865170();
void fn_82866418(void *facade);
void fn_82866420(void *facade, std::string *message, int channel);
Handler *fn_828663F0();
void fn_8286E9B0(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
int fn_82FE93B8(const char *path, void (*callback)(unsigned int, int, unsigned int, BankEntry_c *),
                BankEntry_c *entry, int pool, unsigned int *id);
unsigned int fn_82A1F2F8();
}

static __forceinline std::string &Prepend(const char *prefix, std::string &text)
{
    return text.insert(0, prefix, 0x1b);
}

static __forceinline std::string &Append(std::string &text, const char *suffix)
{
    return text.append(suffix, 4);
}

static __forceinline void writeTrace(std::ostringstream &ss, const char *lk, const char *path, int refs,
                                     Name &bank, const char *beginTime, const char *endTime,
                                     const char *function, const char *endId, const char *lockLabel,
                                     const char *refLabel, const char *action, const char *colon,
                                     const char *close)
{
    ss << beginTime << std::setw(8) << fn_82A1F2F8() << endTime << function << std::setw(10)
       << bank.GetId() << endId << lockLabel << lk << refLabel << std::setw(2) << refs << action << path
       << colon << bank.GetId() << close;
}

static __forceinline void traceEntry(std::ostringstream &ss, BankEntry_c *entry, Name &bank,
                                     const char *beginTime, const char *endTime, const char *function,
                                     const char *endId, const char *lockLabel, const char *no,
                                     const char *yes, const char *refLabel, const char *action,
                                     const char *colon, const char *close)
{
    OwnedText source(bank);
    writeTrace(ss, entry->locked ? yes : no, source.AsString().c_str(), entry->references, bank,
               beginTime, endTime, function, endId, lockLabel, refLabel, action, colon, close);
}

extern "C" unsigned int fn_8286FA38(Factory *self, const void *bankId, unsigned char locked)
{
    Name bank = self->resolve(bankId);
    unsigned int akBankId;
    std::vector<BankEntry_c *>::iterator it = std::find_if(
        self->entries.begin(), self->entries.end(), std::bind2nd(std::ptr_fun(fn_8286E2B0), &bank));
    BankEntry_c *found;
    if (it != self->entries.end() && fn_828647C0(&(found = *it)->name, &bank)) {
        ++found->references;
        if (lbl_832116E5) {
            std::ostringstream ss;
            traceEntry(ss, found, bank, "(", ")", " : WwiseBankFactory_c::Load   (", ") ",
                       " Lock:", "false", "true ", " Ref:", " : - Already Loaded ( ", ":", " )");
        }
        return 0x20100000;
    } else {
        std::string bankName = OwnedText(bank).AsString();
        BankEntry_c *entry = new BankEntry_c(bank, locked);
        self->entries.push_back(entry);
        int result = fn_82FE93B8(bankName.c_str(), fn_8286E9B0, entry, -1, &akBankId);
        if (result != 1) {
            std::string error = std::move(
                Append(Prepend("AK::SoundEngine::LoadBank( ", OwnedText(bank).AsString()), "...)"));
            fn_8286DA10(fn_82868378(), error, result);
            fn_82866418(fn_82865170());
            {
                OwnedText failedSource(bank);
                fn_82865170();
                fn_828663F0()->report(
                    "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\"
                    "WwiseBankFactory.cpp",
                    0x99, "WwiseBankFactory_c::Load %s - Failed\n", failedSource.AsString().c_str());
            }
            entry->failed = 1;
            return 0xa0100000;
        } else {
            if (lbl_832116E5) {
                std::ostringstream ss;
                traceEntry(ss, entry, bank, "(", ")", " : WwiseBankFactory_c::Load   (", ") ",
                           " Lock:", "false", "true ", " Ref:", " : - Wwise Load it ( ", ":", " )");
                if (lbl_832116E7) {
                    std::string logText = ss.str();
                    std::string logCopy(logText.c_str());
                    fn_82866420(fn_82865170(), &logCopy, 0);
                }
            }
        }
    }
    return 0x20100000;
}

/* The intervening diagnostics run from Init.bnk through Pump. With /GF- the compiler
 * emits initializer strings in reverse order and addresses the reports relative to their file names. */
static const char *const bankDiagnostics[] = {
    "(",
    ")",
    " : WwiseBankFactory_c::Pump   (",
    ") ",
    " Lock:",
    "false",
    "true ",
    " Ref:",
    " : - Fully Removed ( ",
    ":",
    " )",
    "(",
    ")",
    " : Waiting on Load to Complete ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::UnLoaded   (",
    ") ",
    " : - Completed ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::Loaded (",
    ") ",
    " : - Completed ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::Loaded (",
    ") ",
    " : - Already Loaded ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::Unload   (",
    ") ",
    " Lock:",
    "false",
    "true ",
    " Ref:",
    " : - Wwise Unload it ( ",
    ":",
    " )",
    "AK::SoundEngine::UnloadBank( ",
    "...)",
    "(",
    ")",
    " : WwiseBankFactory_c::Unload (",
    ") ",
    " Lock:",
    "false",
    "true ",
    " Ref:",
    " : - still in use ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::Unload (",
    ") ",
    " Lock:",
    "false",
    "true ",
    " Ref:",
    " : - IT'S LOCKED ( ",
    ":",
    " )",
    "(",
    ")",
    " : WwiseBankFactory_c::Unload (",
    ") ",
    " : - It's Not Loaded! ( ",
    ":",
    " )",
    "Init.bnk",
};

// WwiseBankFactory_c (WwiseBankFactory.cpp): for every entry whose name differs from the given one, a new
// BankEntry_c is allocated from the Soundscape heap, appended to the entry vector and its bank loaded
// through Wwise; a failed load is reported through the soundscape log and the assert handler.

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

namespace LoadBank
{
struct LoadEntry {
    R1_SOUNDSCAPE_HEAP_OPERATORS
    LoadEntry(const Name_8286F158 *name);
    char storage[0x30];
};

struct Entries_8286F158 {
    LoadEntry **first;
    LoadEntry **last;
    LoadEntry **end;
};

struct Factory_8286F158 {
    char pad0[0x10];
    int pad10;
    Entries_8286F158 entries;
};

extern "C" {
const Name_8286F158 *fn_8287A7A8(LoadEntry *entry);
unsigned char fn_828647C0(const Name_8286F158 *a, const Name_8286F158 *b);
void fn_8257A9F0(Entries_8286F158 *entries, LoadEntry **entry);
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
typedef void (*BankCallback_8286F158)(unsigned int bank, int result, unsigned int cookie,
                                      LoadEntry *entry);
void fn_8286E9B0(unsigned int bank, int result, unsigned int cookie, LoadEntry *entry);
int fn_82FE93B8(const char *name, BankCallback_8286F158 callback, LoadEntry *entry, int memoryPool,
                unsigned int *bankId);
AssertHandler_8286F158 *fn_828663F0();
}

static __forceinline String_8286F158 *Prepend(const char *prefix, String_8286F158 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1b);
}

extern "C" unsigned int fn_8286F158(Factory_8286F158 *self, const Name_8286F158 *name)
{
    String_8286F158 bankName, message, failedName, failedOriginal, errorOriginal, errorName, original;
    for (LoadEntry **it = self->entries.first; it != self->entries.last; ++it) {
        if (fn_828647C0(fn_8287A7A8(*it), name)) {
            continue;
        }
        LoadEntry *entry = new LoadEntry(name);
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
                Prepend("AK::SoundEngine::LoadBank( ", fn_8223B688(&errorName, &errorOriginal)), "...)",
                4);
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
            handler->Report("D:\\Work\\R1SDK\\Olympus_"
                            "testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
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
}

namespace Bank_8286F3A8
{
// WwiseBankFactory_c::RemoveEntry (WwiseBankFactory.cpp): finds the entry with the given name and asks
// Wwise to unload its bank; a failed unload is reported through the soundscape log and the assert
// handler.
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
typedef void (*BankCallback_8286F3A8)(unsigned int bank, int result, unsigned int cookie,
                                      BankEntry_c *entry);
void fn_8286ECF0(unsigned int bank, int result, unsigned int cookie, BankEntry_c *entry);
int fn_82FE9528(const char *name, BankCallback_8286F3A8 callback, BankEntry_c *entry);
AssertHandler_8286F3A8 *fn_828663F0();
}

static __forceinline String_8286F3A8 *Prepend(const char *prefix, String_8286F3A8 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1d);
}

static __forceinline const char *RemoveEntryFile();

extern "C" unsigned int fn_8286F3A8(Factory_8286F3A8 *self, const Name_8286F3A8 *name)
{
    String_8286F3A8 report, errorOriginal, message, original, errorName, bankName, failedName,
        failedOriginal;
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
                Prepend("AK::SoundEngine::UnloadBank( ", fn_8223B688(&errorName, &errorOriginal)), "...)",
                4);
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

static const char loadBankPrefix[] = "AK::SoundEngine::LoadBank( ";

static __forceinline const char *RemoveEntryFile()
{
    return "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp";
}
}

namespace Bank_8286F598
{
extern "C" {
void *memmove(void *dst, const void *src, unsigned int n);

typedef struct List_8286F598 {
    char pad0[0x14];
    void **first; /* 0x14 */
    void **last;  /* 0x18 */
} List_8286F598;

extern unsigned char fn_8287A7B0(void *item);
extern unsigned char fn_8287A7D0(void *item);
extern void *fn_8287A7A8(void *item);
extern void fn_8286F3A8(List_8286F598 *self, void *value);

int fn_8286F598(List_8286F598 *self)
{
    void **p = self->first;
    void **next;
    void *item;

    if (p != self->last) {
        next = p + 1;
        do {
            item = *p;
            if (fn_8287A7B0(item)) {
                memmove(p, next, (self->last - next) * sizeof(void *));
                self->last = self->last - 1;
            } else if (fn_8287A7D0(item)) {
                fn_8286F3A8(self, fn_8287A7A8(item));
            }
            p++;
            next++;
        } while (p != self->last);
    }
    return 0x20100000;
}
}
}

namespace Bank_8286F640
{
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
        String_8286F640 *text = fn_8223DFF0(
            Prepend(Bank_8286F3A8::loadBankPrefix, fn_8223B688(&errorName, &errorOriginal)), "...)", 4);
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

}

namespace Bank_8286F810
{
// WwiseBankFactory_c::TriggerUnload (WwiseBankFactory.cpp): asks Wwise to unload an entry's bank and
// reports a failure through the soundscape log and the assert handler.
class AssertHandler_8286F810
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct String_8286F810 {
    union {
        char text[16];
        const char *heap;
    } storage;

    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Factory_8286F810;
struct Entry_8286F810;

extern "C" {
const void *fn_8287A7A8(Entry_8286F810 *entry);
void fn_828648B8(String_8286F810 *result, const void *name);
String_8286F810 *fn_8223B688(String_8286F810 *result, const String_8286F810 *source);
void fn_82230300(String_8286F810 *text, int release, unsigned int keep);
String_8286F810 *fn_8286A3D8(String_8286F810 *text, unsigned int offset, const char *prefix,
                             unsigned int count);
String_8286F810 *fn_8223DFF0(String_8286F810 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8286F810 *result, String_8286F810 *source);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8286F810 *message, int result);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback_8286F810)(unsigned int bank, int result, unsigned int cookie,
                                      Entry_8286F810 *entry);
void fn_8286ECF0(unsigned int bank, int result, unsigned int cookie, Entry_8286F810 *entry);
int fn_82FE9528(const char *name, BankCallback_8286F810 callback, Entry_8286F810 *entry);
AssertHandler_8286F810 *fn_828663F0();
}

static __forceinline String_8286F810 *Prepend(const char *prefix, String_8286F810 *text)
{
    return fn_8286A3D8(text, 0, prefix, 0x1d);
}

extern "C" unsigned int fn_8286F810(Factory_8286F810 *self, Entry_8286F810 *entry)
{
    String_8286F810 name, failedOriginal, message, original, errorOriginal, errorName, failedName, report;
    fn_828648B8(&original, fn_8287A7A8(entry));
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    int result = fn_82FE9528(path, fn_8286ECF0, entry);
    if (result != 1) {
        fn_828648B8(&errorOriginal, fn_8287A7A8(entry));
        String_8286F810 *text = fn_8223DFF0(
            Prepend("AK::SoundEngine::UnloadBank( ", fn_8223B688(&errorName, &errorOriginal)), "...)", 4);
        fn_82240378(&message, text);
        fn_82230300(&errorName, 1, 0);
        fn_82230300(&errorOriginal, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_828648B8(&failedOriginal, fn_8287A7A8(entry));
        fn_82865170();
        AssertHandler_8286F810 *handler = fn_828663F0();
        String_8286F810 *failed = fn_8223B688(&failedName, &failedOriginal);
        const char *failedPath;
        if (failed->capacity >= 16) {
            failedPath = failed->storage.heap;
        } else {
            failedPath = failed->storage.text;
        }
        handler->Report(
            "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp",
            0x45d, "WwiseBankFactory_c::TriggerUnload %s - Failed\n", failedPath);
        fn_82230300(&failedName, 1, 0);
        fn_82230300(&failedOriginal, 1, 0);
        fn_82230300(&message, 1, 0);
        fn_82230300(&name, 1, 0);
        return 0xa0100000;
    }
    fn_82230300(&name, 1, 0);
    return 0x20100000;
}
}

#include "game/OStringStream_8223CFC0.h"

namespace Bank_8286F9D8
{
// Returns a text as a string, written through a std::ostringstream.

extern "C" {
extern char lbl_820215DB[];

String_82230110 *fn_8286F9D8(String_82230110 *result)
{
    OStringStream_8223CFC0 stream;
    fn_82240158(&stream, lbl_820215DB);
    fn_822403C8(result, stream.unk04);
    return result;
}
}
}
