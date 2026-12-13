#include "R1/Soundscape/BankEntryState.h"

#include "R1/Soundscape/Heap.h"
#include "game/OStringStream_8223CFC0.h"

using R1::Soundscape::BankEntryContext_c;
using R1::Soundscape::BankEntryState_i;

extern "C" void fn_82FE79D0(BankEntryState_i *state);

class AssertHandler
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Report(const char *file, int line, const char *format, const char *name);
};

struct BankString {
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
void fn_828648B8(BankString *result, const void *name);
BankString *fn_8223B688(BankString *result, const BankString *source);
BankString *fn_8223DFF0(BankString *text, const char *suffix, unsigned int count);
void *fn_82868378(void);
void fn_8286DA10(void *logger, BankString *message, int result);
void fn_82865170(void);
void fn_82866418(void);
typedef void (*BankCallback)(unsigned int bank, int result, unsigned int cookie, BankEntryContext_c *self);
void fn_82875918(unsigned int bank, int result, unsigned int cookie, BankEntryContext_c *self);
int fn_82FE93B8(const char *name, BankCallback callback, BankEntryContext_c *self, int pool,
                unsigned int *bank);
BankString *fn_8234D690(BankString *result, const char *prefix, const BankString *name);
void fn_82875958(unsigned int bank, int result, unsigned int cookie, BankEntryContext_c *self);
int fn_82FE9528(const char *name, BankCallback callback, BankEntryContext_c *self);
AssertHandler *fn_828663F0();
}

namespace R1
{
namespace Soundscape
{

BankEntryContext_c::~BankEntryContext_c()
{
}
} // namespace Soundscape
} // namespace R1

extern "C" void fn_828757E8(BankEntryContext_c *self)
{
    self->state->vf00(self);
}

extern "C" void fn_82875808(BankEntryContext_c *self)
{
    self->state->vf04(self);
}

extern "C" void fn_82875828(BankEntryContext_c *self)
{
    self->state->vf08(self);
}

extern "C" void fn_82875848(BankEntryContext_c *self, BankEntryState_i *next)
{
    self->SetState(next);
}

extern "C" bool fn_82875878(const BankEntryContext_c *self)
{
    return self->unk29 || self->unk2B;
}

namespace R1
{
namespace Soundscape
{

void BankEntry_TRIGGER_LOAD_c::vf00(BankEntryContext_c *)
{
}

void BankEntry_TRIGGER_LOAD_c::vf04(BankEntryContext_c *)
{
}

void BankEntry_WAITING_FOR_LOAD_TO_COMPLETE_c::vf00(BankEntryContext_c *)
{
}

void BankEntry_LOADED_c::vf00(BankEntryContext_c *)
{
}

void BankEntry_LOADED_c::vf08(BankEntryContext_c *)
{
}

void BankEntry_LOAD_FAILED_c::vf08(BankEntryContext_c *)
{
}

void BankEntry_TRIGGER_UNLOAD_c::vf00(BankEntryContext_c *)
{
}

void BankEntry_TRIGGER_UNLOAD_c::vf04(BankEntryContext_c *)
{
}

void BankEntry_WAITING_FOR_UNLOAD_TO_COMPLETE_c::vf00(BankEntryContext_c *context)
{
    context->unk2C = 1;
}

void BankEntry_WAITING_FOR_UNLOAD_TO_COMPLETE_c::vf04(BankEntryContext_c *)
{
}

void BankEntry_UNLOAD_FAILED_c::vf00(BankEntryContext_c *)
{
}

void BankEntry_UNLOAD_FAILED_c::vf04(BankEntryContext_c *)
{
}

void BankEntry_UNLOAD_FAILED_c::vf08(BankEntryContext_c *)
{
}

void BankEntry_UNLOADED_c::vf04(BankEntryContext_c *)
{
}
} // namespace Soundscape
} // namespace R1

// Cases above 0x1f share the default arm. Their values are inferred.
extern "C" void fn_82875918(unsigned int, int kind, unsigned int, BankEntryContext_c *context)
{
    switch (kind) {
    case 1:
        context->unk28 = 1;
        break;
    case 2:
    case 7:
    case 0xf:
    case 0x1f:
    case 0x3f:
    case 0x7f:
    case 0xff:
        context->unk29 = 1;
        break;
    default:
        context->unk29 = 1;
        break;
    }
}

extern "C" void fn_82875958(unsigned int, int kind, unsigned int, BankEntryContext_c *context)
{
    switch (kind) {
    case 1:
        context->unk2A = 1;
        break;
    case 2:
        context->unk2B = 1;
        break;
    default:
        context->unk2B = 1;
        break;
    }
}

namespace R1
{
namespace Soundscape
{

unsigned int BankEntryContext_c::vf04()
{
    return 0x20360000;
}

bool BankEntryContext_c::fn_82875980()
{
    return state == Singleton_c<BankEntry_LOADED_c>::GetInstance();
}

bool BankEntryContext_c::fn_828759C0()
{
    return state == Singleton_c<BankEntry_UNLOADED_c>::GetInstance();
}

void BankEntry_WAITING_FOR_LOAD_TO_COMPLETE_c::vf04(BankEntryContext_c *context)
{
    context->SetState(Singleton_c<BankEntry_TRIGGER_UNLOAD_c>::GetInstance());
}

void BankEntry_WAITING_FOR_LOAD_TO_COMPLETE_c::vf08(BankEntryContext_c *context)
{
    BankEntryState_i *next;
    if (context->unk28 != 0) {
        fn_82FE79D0(this);
        next = Singleton_c<BankEntry_LOADED_c>::GetInstance();
    } else if (context->unk29 != 0) {
        fn_82FE79D0(this);
        next = Singleton_c<BankEntry_LOAD_FAILED_c>::GetInstance();
    } else {
        return;
    }
    context->SetState(next);
}

void BankEntry_LOADED_c::vf04(BankEntryContext_c *context)
{
    context->SetState(Singleton_c<BankEntry_TRIGGER_UNLOAD_c>::GetInstance());
}

void BankEntry_LOAD_FAILED_c::vf00(BankEntryContext_c *context)
{
    context->SetState(Singleton_c<BankEntry_TRIGGER_LOAD_c>::GetInstance());
}

void BankEntry_LOAD_FAILED_c::vf04(BankEntryContext_c *context)
{
    context->SetState(Singleton_c<BankEntry_UNLOADED_c>::GetInstance());
}

void BankEntry_WAITING_FOR_UNLOAD_TO_COMPLETE_c::vf08(BankEntryContext_c *context)
{
    BankEntryState_i *next;
    if (context->unk2A != 0) {
        fn_82FE79D0(this);
        next = Singleton_c<BankEntry_UNLOADED_c>::GetInstance();
    } else if (context->unk2B != 0) {
        fn_82FE79D0(this);
        next = Singleton_c<BankEntry_UNLOAD_FAILED_c>::GetInstance();
    } else {
        return;
    }
    context->SetState(next);
}

void BankEntry_UNLOADED_c::vf00(BankEntryContext_c *context)
{
    context->SetState(Singleton_c<BankEntry_TRIGGER_LOAD_c>::GetInstance());
}

void BankEntry_UNLOADED_c::vf08(BankEntryContext_c *context)
{
    if (context->unk2C == 1) {
        context->unk2C = 0;
        context->SetState(Singleton_c<BankEntry_TRIGGER_LOAD_c>::GetInstance());
    }
}

BankEntryContext_c::BankEntryContext_c(const AudioVariant_c &variant) : unk04(variant)
{
    unk28 = 0;
    unk29 = 0;
    unk2A = 0;
    unk2B = 0;
    unk2C = 0;
    state = 0;
    SetState(Singleton_c<BankEntry_TRIGGER_LOAD_c>::GetInstance());
}
} // namespace Soundscape
} // namespace R1

extern "C" int fn_82875D70(BankEntryContext_c *self)
{
    unsigned int bankId;
    BankString errorName, name, message, original, errorOriginal, builder, report;
    const void *variant = &self->unk04;
    fn_828648B8(&original, variant);
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    int result = fn_82FE93B8(path, fn_82875918, self, -1, &bankId);
    int status;
    if (result != 1) {
        fn_828648B8(&errorOriginal, variant);
        fn_8223B688(&errorName, &errorOriginal);
        fn_82230300(&errorOriginal, 1, 0);
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::LoadBank( ";
        BankString *text = fn_8234D690(&builder, prefix, &errorName);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82865170();
        AssertHandler *handler = fn_828663F0();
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

extern "C" int fn_82875EF8(BankEntryContext_c *self)
{
    BankString errorName, name, message, original, errorOriginal, builder, report;
    const void *variant = &self->unk04;
    fn_828648B8(&original, variant);
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    int result = fn_82FE9528(path, fn_82875958, self);
    if (result != 1) {
        fn_828648B8(&errorOriginal, variant);
        fn_8223B688(&errorName, &errorOriginal);
        fn_82230300(&errorOriginal, 1, 0);
        BankString *text =
            fn_8223DFF0(fn_8234D690(&builder, "AK::SoundEngine::UnloadBank( ", &errorName), "...)", 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82865170();
        AssertHandler *handler = fn_828663F0();
        path = errorName.storage.heap;
        if (errorName.capacity < 16) {
            path = errorName.storage.text;
        }
        handler->Report("D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBank.cpp",
                        0x269, "BankEntryContext_c::TriggerUnload %s - Failed\n", path);
        fn_82230300(&message, 1, 0);
        fn_82230300(&errorName, 1, 0);
        fn_82230300(&name, 1, 0);
        return 0xa0360000;
    }
    fn_82230300(&name, 1, 0);
    return 0x20360000;
}

namespace R1
{
namespace Soundscape
{

void BankEntry_TRIGGER_LOAD_c::vf08(BankEntryContext_c *context)
{
    context->unk28 = 0;
    context->unk29 = 0;
    context->unk2A = 0;
    context->unk2B = 0;
    context->unk2C = 0;
    BankEntryState_i *next;
    if (fn_82875D70(context) < 0) {
        next = Singleton_c<BankEntry_LOAD_FAILED_c>::GetInstance();
    } else {
        next = Singleton_c<BankEntry_WAITING_FOR_LOAD_TO_COMPLETE_c>::GetInstance();
    }
    context->SetState(next);
}

void BankEntry_TRIGGER_UNLOAD_c::vf08(BankEntryContext_c *context)
{
    BankEntryState_i *next;
    if (fn_82875EF8(context) < 0) {
        next = Singleton_c<BankEntry_UNLOAD_FAILED_c>::GetInstance();
    } else {
        next = Singleton_c<BankEntry_WAITING_FOR_UNLOAD_TO_COMPLETE_c>::GetInstance();
    }
    context->SetState(next);
}

String_82230110 BankEntryContext_c::vf00()
{
    OStringStream_8223CFC0 stream;
    fn_82240158(&stream, "");
    String_82230110 text((String_82230110::Raw()));
    fn_822403C8(&text, stream.unk04);
    return text;
}

} // namespace Soundscape
} // namespace R1

extern "C" BankEntryContext_c *fn_828761C0(BankEntryContext_c *self, unsigned int flags)
{
    self->BankEntryContext_c::~BankEntryContext_c();
    if (flags & 1) {
        unsigned int tag[6];
        fn_82811238(lbl_832116F8, self, fn_82811400(tag, 4));
    }
    return self;
}
