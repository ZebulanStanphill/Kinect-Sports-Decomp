#include <sstream>
#include <string>

union StringStorage_8286E9B0 {
    char text[16];
    const char *heap;
};

struct String_8286E9B0 {
    StringStorage_8286E9B0 storage;
    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
    unsigned int proxy;
};

struct Smanip_8286E9B0 {
    unsigned __int64 words[2];
};

extern "C" {
void fn_8286E2B8(void *entry);
std::string fn_828648B8(const void *entry);
std::string fn_8223B688(const std::string *source);
void fn_82230300(String_8286E9B0 *text, int built, unsigned int size);
void fn_82230110(String_8286E9B0 *result, const char *text);
void fn_822403C8(String_8286E9B0 *result, void *stringbuf);
unsigned int fn_828647D8(const void *entry);
typedef void *Stream_8286E9B0;
Stream_8286E9B0 fn_82240158(Stream_8286E9B0 stream, const char *text);
Stream_8286E9B0 fn_8223FCD8(Stream_8286E9B0 stream, void *format);
Stream_8286E9B0 fn_82520AC8(Stream_8286E9B0 stream, unsigned int value);
unsigned int fn_82A1F2F8();
void *fn_82F62578(void *format, int width);
void *fn_82865170();
void fn_82866420(void *logger, const String_8286E9B0 *msg, int flag);
extern bool lbl_832116E5;
extern bool lbl_832116E7;
}

static __forceinline void EmitLoaded(std::ostringstream &stream, unsigned int bankId, void *entry,
                                     const char *bank, Smanip_8286E9B0 *fmt8, Smanip_8286E9B0 *fmt10,
                                     const char *closeBank, const char *separator, const char *tag,
                                     const char *closeId, const char *loaded, const char *closeParen,
                                     const char *openParen)
{
    unsigned int id = fn_828647D8(entry);
    void *w10 = fn_82F62578(fmt10, 10);
    unsigned int timestamp = fn_82A1F2F8();
    void *w8 = fn_82F62578(fmt8, 8);
    Stream_8286E9B0 output = fn_82240158(&stream, openParen);
    output = fn_8223FCD8(output, w8);
    output = fn_82520AC8(output, timestamp);
    output = fn_82240158(output, closeParen);
    output = fn_82240158(output, loaded);
    output = fn_8223FCD8(output, w10);
    output = fn_82520AC8(output, bankId);
    output = fn_82240158(output, closeId);
    output = fn_82240158(output, tag);
    output = fn_82240158(output, bank);
    output = fn_82240158(output, separator);
    output = fn_82520AC8(output, id);
    fn_82240158(output, closeBank);
}

extern "C" void fn_8286E9B0(unsigned int bankId, int result, int unused, void *entry)
{
    (void)unused;
    if (result != 1 && result != 0x45) {
        return;
    }
    fn_8286E2B8(entry);
    if (!lbl_832116E5 && !lbl_832116E7) {
        return;
    }
    String_8286E9B0 msg[2];
    String_8286E9B0 logStr[2];
    Smanip_8286E9B0 format[4];
    if (result == 0x45) {
        std::ostringstream stream(std::ios_base::out);
        {
            std::string temporary = fn_828648B8(entry);
            const char *closeBank = " )";
            const char *separator = ":";
            const char *already = " : - Already Loaded ( ";
            const char *closeId = ") ";
            const char *loaded = " : WwiseBankFactory_c::Loaded (";
            const char *closeParen = ")";
            const char *openParen = "(";
            EmitLoaded(stream, bankId, entry, fn_8223B688(&temporary).c_str(), &format[1], &format[2],
                       closeBank, separator, already, closeId, loaded, closeParen, openParen);
        }
        if (lbl_832116E7) {
            fn_822403C8(&msg[1], (char *)&stream + 4);
            const char *cstr = msg[1].capacity >= 16 ? msg[1].storage.heap : msg[1].storage.text;
            fn_82230110(&logStr[0], cstr);
            fn_82866420(fn_82865170(), &logStr[0], 0);
            fn_82230300(&logStr[0], 1, 0);
            fn_82230300(&msg[1], 1, 0);
        }
    } else {
        std::ostringstream stream(std::ios_base::out);
        {
            std::string temporary = fn_828648B8(entry);
            const char *closeBank = " )";
            const char *separator = ":";
            const char *completed = " : - Completed ( ";
            const char *closeId = ") ";
            const char *loaded = " : WwiseBankFactory_c::Loaded (";
            const char *closeParen = ")";
            const char *openParen = "(";
            EmitLoaded(stream, bankId, entry, fn_8223B688(&temporary).c_str(), &format[0], &format[3],
                       closeBank, separator, completed, closeId, loaded, closeParen, openParen);
        }
        if (lbl_832116E7) {
            fn_822403C8(&msg[0], (char *)&stream + 4);
            const char *cstr = msg[0].capacity >= 16 ? msg[0].storage.heap : msg[0].storage.text;
            fn_82230110(&logStr[1], cstr);
            fn_82866420(fn_82865170(), &logStr[1], 0);
            fn_82230300(&logStr[1], 1, 0);
            fn_82230300(&msg[0], 1, 0);
        }
    }
}
