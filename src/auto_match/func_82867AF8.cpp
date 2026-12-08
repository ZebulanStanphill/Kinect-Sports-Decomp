#include <set>

extern "C" void fn_82864898(void *self);

struct Element_8286A528 {
    unsigned int id;

    struct Variant_8286A528 {
        ~Variant_8286A528()
        {
            fn_82864898(this);
        }

        int words[9];
    } name;
};

inline bool operator<(const Element_8286A528 &left, const Element_8286A528 &right)
{
    return left.id < right.id;
}

typedef std::set<Element_8286A528> PackageSet_82867AF8;
typedef PackageSet_82867AF8::_Mybase PackageTree_82867AF8;

struct PackageManager_82867AF8 {
    char padding00[0x64];
    unsigned int io;
    char padding68[0x44c];
    PackageSet_82867AF8 packages;
};

struct String_82867AF8 {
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
void fn_828648B8(String_82867AF8 *result, const void *name);
String_82867AF8 *fn_8223B688(String_82867AF8 *result, const String_82867AF8 *source);
String_82867AF8 *fn_8223DFF0(String_82867AF8 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82867AF8 *result, String_82867AF8 *source);
void fn_82230300(String_82867AF8 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82867AF8 *message, int result);
unsigned int fn_828647D8(const void *name);
String_82867AF8 *fn_82230110(String_82867AF8 *destination, const char *text);
int fn_82869A90(void *io, const char *filename, unsigned int *packageId);
Element_8286A528 *fn_8286ACE0(void *destination, const unsigned int *packageId, const void *name);
unsigned int strlen(const char *text);
}

extern "C" unsigned int fn_82867AF8(PackageManager_82867AF8 *self, const void *name)
{
    unsigned int packageId;
    String_82867AF8 filename, message, temporary, builder, report;

    fn_828648B8(&temporary, name);
    fn_8223B688(&filename, &temporary);
    fn_82230300(&temporary, 1, 0);
    const char *path = filename.storage.heap;
    if (filename.capacity < 16) {
        path = filename.storage.text;
    }
    int result = fn_82869A90(&self->io, path, &packageId);
    unsigned int status;
    if (result != 1 && result != 0x16) {
        path = filename.storage.heap;
        if (filename.capacity < 16) {
            path = filename.storage.text;
        }
        String_82867AF8 *text = fn_82230110(&builder, "m_lowLevelIOSystem.LoadFilePackage( ");
        text = fn_8223DFF0(text, path, strlen(path));
        text = fn_8223DFF0(text, " )", 2);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        status = 0xa00a0000;
    } else {
        union {
            void *alignment;
            char bytes[sizeof(Element_8286A528)];
        } storage;

        Element_8286A528 *entry = fn_8286ACE0(storage.bytes, &packageId, name);
        static_cast<PackageTree_82867AF8 &>(self->packages).insert(static_cast<Element_8286A528 &&>(*entry));
        reinterpret_cast<Element_8286A528 *>(storage.bytes)->~Element_8286A528();
        status = 0x200a0000;
    }
    fn_82230300(&filename, 1, 0);
    return status;
}
