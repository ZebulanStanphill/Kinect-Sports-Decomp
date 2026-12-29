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
    std::vector<BankEntry_c *>::iterator it =
        std::find_if(self->entries.begin(), self->entries.end(),
                     std::bind2nd(std::ptr_fun(fn_8286E2B0), &bank));
    BankEntry_c *found;
    if (it != self->entries.end() && fn_828647C0(&(found = *it)->name, &bank)) {
        ++found->references;
        if (lbl_832116E5) {
            std::ostringstream ss;
            traceEntry(ss, found, bank, "(", ")", " : WwiseBankFactory_c::Load   (", ") ", " Lock:",
                       "false", "true ", " Ref:", " : - Already Loaded ( ", ":", " )");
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
                traceEntry(ss, entry, bank, "(", ")", " : WwiseBankFactory_c::Load   (", ") ", " Lock:",
                           "false", "true ", " Ref:", " : - Wwise Load it ( ", ":", " )");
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
