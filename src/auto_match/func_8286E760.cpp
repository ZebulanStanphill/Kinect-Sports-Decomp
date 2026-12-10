#include <sstream>

struct BankEntry_8286E760 {
    char padding[0x29];
    bool loadComplete;
    bool unloadComplete;
    bool failed;
};

struct BankList_8286E760 {
    void *proxy;
    BankEntry_8286E760 **begin;
    BankEntry_8286E760 **end;
};

struct String_8286E760 {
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
void fn_828648B8(String_8286E760 *result, const void *name);
String_8286E760 *fn_8223B688(String_8286E760 *result, const String_8286E760 *source);
void fn_82230300(String_8286E760 *text, int built, unsigned int size);
unsigned int fn_828647D8(const void *name);
typedef void *Stream_8286E760;
Stream_8286E760 fn_82240158(Stream_8286E760 stream, const char *text);
Stream_8286E760 fn_8223FCD8(Stream_8286E760 stream, void *format);
Stream_8286E760 fn_82520AC8(Stream_8286E760 stream, unsigned int value);
unsigned int fn_82A1F2F8();
void *fn_82F62578(void *format, int width);
extern bool lbl_832116E9;
}

extern "C" bool fn_8286E760(const BankList_8286E760 *self)
{
    BankEntry_8286E760 **current = self->begin;
    for (; current != self->end; ++current) {
        const BankEntry_8286E760 *entry = *current;
        if (!entry->loadComplete && !entry->unloadComplete && !entry->failed) {
            if (lbl_832116E9) {
                String_8286E760 temporary, name;
                unsigned int format[4];
                std::ostringstream stream(std::ios_base::out);
                fn_828648B8(&temporary, entry);
                String_8286E760 *text = fn_8223B688(&name, &temporary);
                const char *bank;
                if (text->capacity >= 16) {
                    bank = text->storage.heap;
                } else {
                    bank = text->storage.text;
                }
                unsigned int id = fn_828647D8(entry);
                unsigned int timestamp = fn_82A1F2F8();
                void *width = fn_82F62578(format, 8);
                const char *closeBank = " )";
                const char *separator = ":";
                const char *waiting = " : Waiting on Load to Complete ( ";
                const char *closeParen = ")";
                const char *openParen = "(";
                Stream_8286E760 output = fn_82240158(&stream, openParen);
                output = fn_8223FCD8(output, width);
                output = fn_82520AC8(output, timestamp);
                output = fn_82240158(output, closeParen);
                output = fn_82240158(output, waiting);
                output = fn_82240158(output, bank);
                output = fn_82240158(output, separator);
                output = fn_82520AC8(output, id);
                fn_82240158(output, closeBank);
                fn_82230300(&name, 1, 0);
                fn_82230300(&temporary, 1, 0);
            }
            return false;
        }
    }
    return true;
}
