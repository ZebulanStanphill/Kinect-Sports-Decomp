struct Emitter_82879618 {
    char pad[0x3c];
    unsigned int gameObject;
};

struct String_82879618 {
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
void fn_828648B8(String_82879618 *result, const void *name);
String_82879618 *fn_8223B688(String_82879618 *result, const String_82879618 *source);
String_82879618 *fn_8286A3D8(String_82879618 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879618 *fn_8223DFF0(String_82879618 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879618 *result, String_82879618 *source);
void fn_82230300(String_82879618 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879618 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
int fn_82FEB060(unsigned int name, unsigned int gameObject, float *value, unsigned char *scope);
}

extern "C" unsigned int fn_82879618(void *self, const void *name, float *value, Emitter_82879618 *emitter)
{
    unsigned int id = fn_828647D8(name);
    unsigned char scope = 0;
    int result = fn_82FEB060(id, emitter->gameObject, value, &scope);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::Query::GetRTPCValue(";

        struct {
            String_82879618 temporary;
            String_82879618 message;
            String_82879618 builder;
            String_82879618 report;
        } logStorage;

        fn_828648B8(&logStorage.temporary, name);
        String_82879618 *text = fn_8223B688(&logStorage.builder, &logStorage.temporary);
        text = fn_8286A3D8(text, 0, prefix, 37);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&logStorage.message, text);
        fn_82230300(&logStorage.builder, 1, 0);
        fn_82230300(&logStorage.temporary, 1, 0);
        text = fn_8223B688(&logStorage.report, &logStorage.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82230300(&logStorage.message, 1, 0);
    }
    return 0xa0220000;
}
