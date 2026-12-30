#include <sstream>
#include <string>

struct BankEntry_8286EEC0 {
    char padding[0x24];
    int refCount;
    bool locked;
    bool loadComplete;
    bool unloadComplete;
    bool failed;
};

struct BankVec_8286EEC0 {
    BankEntry_8286EEC0 **begin;
    BankEntry_8286EEC0 **end;
};

struct BankList_8286EEC0 {
    void *proxy;
    BankVec_8286EEC0 vec;
};

union StringStorage_8286EEC0 {
    char text[16];
    const char *heap;
};

struct String_8286EEC0 {
    StringStorage_8286EEC0 storage;
    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Smanip_8286EEC0 {
    unsigned __int64 words[2];
};

extern "C" {
std::string fn_828648B8(const void *entry);
std::string fn_8223B688(const std::string *source);
void fn_82230300(String_8286EEC0 *text, int built, unsigned int size);
void fn_82230110(String_8286EEC0 *result, const char *text);
void fn_822403C8(String_8286EEC0 *result, void *stringbuf);
unsigned int fn_828647D8(const void *entry);
typedef void *Stream_8286EEC0;
Stream_8286EEC0 fn_82240158(Stream_8286EEC0 stream, const char *text);
Stream_8286EEC0 fn_8223FCD8(Stream_8286EEC0 stream, void *format);
Stream_8286EEC0 fn_82520AC8(Stream_8286EEC0 stream, unsigned int value);
Stream_8286EEC0 fn_8223FBB0(Stream_8286EEC0 stream, int value);
unsigned int fn_82A1F2F8();
void *fn_82F62578(void *format, int width);
void *fn_82865170();
void fn_82866420(void *logger, const String_8286EEC0 *msg, int flag);
void fn_82FE79D0(BankList_8286EEC0 *list);
void fn_8286E368(BankEntry_8286EEC0 *entry, int flag);
void *memmove(void *dst, const void *src, unsigned int count);
extern bool lbl_832116E5;
extern bool lbl_832116E7;
}

static __forceinline void EraseEntry(BankVec_8286EEC0 *vec, BankEntry_8286EEC0 **current)
{
    BankEntry_8286EEC0 **next = current + 1;
    memmove(current, next, (unsigned int)(vec->end - next) * sizeof(BankEntry_8286EEC0 *));
    --vec->end;
}

static __forceinline void EmitPump(std::ostringstream &stream, const BankEntry_8286EEC0 *entry,
                                   const char *bank, Smanip_8286EEC0 *format, const char *lockStr,
                                   const char *closeBank, const char *separator, const char *removed,
                                   const char *refLabel, const char *lockLabel, const char *closeId,
                                   const char *pump, const char *closeParen, const char *openParen)
{
    int refCount = entry->refCount;
    unsigned int id2 = fn_828647D8(entry);
    void *w2 = fn_82F62578(&format[2], 2);
    unsigned int id1 = fn_828647D8(entry);
    void *w10 = fn_82F62578(&format[0], 10);
    unsigned int timestamp = fn_82A1F2F8();
    void *w8 = fn_82F62578(&format[1], 8);
    Stream_8286EEC0 output = fn_82240158(&stream, openParen);
    output = fn_8223FCD8(output, w8);
    output = fn_82520AC8(output, timestamp);
    output = fn_82240158(output, closeParen);
    output = fn_82240158(output, pump);
    output = fn_8223FCD8(output, w10);
    output = fn_82520AC8(output, id1);
    output = fn_82240158(output, closeId);
    output = fn_82240158(output, lockLabel);
    output = fn_82240158(output, lockStr);
    output = fn_82240158(output, refLabel);
    output = fn_8223FCD8(output, w2);
    output = fn_8223FBB0(output, refCount);
    output = fn_82240158(output, removed);
    output = fn_82240158(output, bank);
    output = fn_82240158(output, separator);
    output = fn_82520AC8(output, id2);
    fn_82240158(output, closeBank);
}

extern "C" unsigned int fn_8286EEC0(BankList_8286EEC0 *self)
{
    BankEntry_8286EEC0 **current = self->vec.begin;
    while (current != self->vec.end) {
        BankEntry_8286EEC0 *entry = *current;
        if (!entry->loadComplete && entry->failed != 1) {
            ++current;
        } else {
            if (lbl_832116E5 || lbl_832116E7) {
                String_8286EEC0 msg;
                String_8286EEC0 logStr;
                Smanip_8286EEC0 format[3];
                std::ostringstream stream(std::ios_base::out);
                {
                    std::string temporary = fn_828648B8(entry);
                    const char *closeBank = " )";
                    const char *separator = ":";
                    const char *removed = " : - Fully Removed ( ";
                    const char *refLabel = " Ref:";
                    const char *lockStr = entry->locked ? "true " : "false";
                    const char *lockLabel = " Lock:";
                    const char *closeId = ") ";
                    const char *pump = " : WwiseBankFactory_c::Pump   (";
                    const char *closeParen = ")";
                    const char *openParen = "(";
                    EmitPump(stream, entry, fn_8223B688(&temporary).c_str(), format, lockStr, closeBank,
                             separator, removed, refLabel, lockLabel, closeId, pump, closeParen, openParen);
                }
                if (lbl_832116E7) {
                    fn_822403C8(&msg, (char *)&stream + 4);
                    const char *cstr = msg.capacity >= 16 ? msg.storage.heap : msg.storage.text;
                    fn_82230110(&logStr, cstr);
                    fn_82866420(fn_82865170(), &logStr, 0);
                    fn_82230300(&logStr, 1, 0);
                    fn_82230300(&msg, 1, 0);
                }
            }
            fn_82FE79D0(self);
            EraseEntry(&self->vec, current);
            fn_8286E368(entry, 1);
        }
    }
    return 0x20100000;
}
