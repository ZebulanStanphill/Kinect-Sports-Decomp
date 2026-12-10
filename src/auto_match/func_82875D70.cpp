#include "R1/Soundscape/BankEntryContext.h"

using R1::Soundscape::BankEntryContext_c;

class AssertHandler_82875D70
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct String_82875D70 {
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
void fn_828648B8(String_82875D70 *result, const void *name);
String_82875D70 *fn_8223B688(String_82875D70 *result, const String_82875D70 *source);
String_82875D70 *fn_8223DFF0(String_82875D70 *text, const char *suffix, unsigned int count);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82875D70 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback_82875D70)(unsigned int bank, int result, unsigned int cookie,
                                      BankEntryContext_c *self);
void fn_82875918(unsigned int bank, int result, unsigned int cookie, BankEntryContext_c *self);
int fn_82FE93B8(const char *name, BankCallback_82875D70 callback, BankEntryContext_c *self, int pool,
                unsigned int *bank);
String_82875D70 *fn_8234D690(String_82875D70 *result, const char *prefix, const String_82875D70 *name);
AssertHandler_82875D70 *fn_828663F0();
}

extern "C" unsigned int fn_82875D70(BankEntryContext_c *self)
{
    unsigned int bankId;
    String_82875D70 errorName, name, message, original, errorOriginal, builder, report;
    const void *variant = &self->unk04;
    fn_828648B8(&original, variant);
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    int result = fn_82FE93B8(path, fn_82875918, self, -1, &bankId);
    unsigned int status;
    if (result != 1) {
        fn_828648B8(&errorOriginal, variant);
        fn_8223B688(&errorName, &errorOriginal);
        fn_82230300(&errorOriginal, 1, 0);
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::LoadBank( ";
        String_82875D70 *text = fn_8234D690(&builder, prefix, &errorName);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82865170();
        AssertHandler_82875D70 *handler = fn_828663F0();
        path = errorName.storage.heap;
        if (errorName.capacity < 16) {
            path = errorName.storage.text;
        }
        handler->Report("D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBank.cpp",
                        0x248, "BankEntryContext_c::AddEntry %s - Failed\n", path);
        fn_82230300(&message, 1, 0);
        fn_82230300(&errorName, 1, 0);
        status = 0xa0360000;
        fn_82230300(&name, 1, 0);
        return status;
    }
    fn_82230300(&name, 1, 0);
    return 0x20360000;
}
