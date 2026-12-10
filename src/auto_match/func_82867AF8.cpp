#include <new>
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
typedef PackageTree_82867AF8::_Pairib PackageInsertResult;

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
    struct {
        // Entry construction consumes the package ID before insert reuses its storage.
        union {
            unsigned int packageId;
            void *insertResult[4];
        } package;

        String_82867AF8 filename;
        String_82867AF8 message;
        String_82867AF8 temporary;
        String_82867AF8 builder;

        union {
            unsigned int alignment;
            char bytes[sizeof(Element_8286A528)];
        } entry;

        char reportAlignment[8];
        String_82867AF8 report;
    } scratch;

    fn_828648B8(&scratch.temporary, name);
    fn_8223B688(&scratch.filename, &scratch.temporary);
    fn_82230300(&scratch.temporary, 1, 0);
    const char *path = scratch.filename.storage.heap;
    if (scratch.filename.capacity < 16) {
        path = scratch.filename.storage.text;
    }
    int result = fn_82869A90(&self->io, path, &scratch.package.packageId);
    if (result != 1 && result != 0x16) {
        path = scratch.filename.storage.heap;
        if (scratch.filename.capacity < 16) {
            path = scratch.filename.storage.text;
        }
        const char *suffix = " )";
        const char *prefix = "m_lowLevelIOSystem.LoadFilePackage( ";
        String_82867AF8 *text = fn_82230110(&scratch.builder, prefix);
        text = fn_8223DFF0(text, path, strlen(path));
        text = fn_8223DFF0(text, suffix, 2);
        fn_82240378(&scratch.message, text);
        fn_82230300(&scratch.builder, 1, 0);
        text = fn_8223B688(&scratch.report, &scratch.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&scratch.message, 1, 0);
        fn_82230300(&scratch.filename, 1, 0);
        return 0xa00a0000;
    }
    Element_8286A528 *entry = fn_8286ACE0(scratch.entry.bytes, &scratch.package.packageId, name);
    new (scratch.package.insertResult) PackageInsertResult(
        static_cast<PackageTree_82867AF8 &>(self->packages).insert(static_cast<Element_8286A528 &&>(*entry)));
    reinterpret_cast<Element_8286A528 *>(scratch.entry.bytes)->~Element_8286A528();
    fn_82230300(&scratch.filename, 1, 0);
    return 0x200a0000;
}
