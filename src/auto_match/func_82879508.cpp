struct String_82879508 {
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
void fn_828648B8(String_82879508 *result, const void *name);
String_82879508 *fn_8223B688(String_82879508 *result, const String_82879508 *source);
String_82879508 *fn_8286A3D8(String_82879508 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879508 *fn_8223DFF0(String_82879508 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879508 *result, String_82879508 *source);
void fn_82230300(String_82879508 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879508 *message, int result);
unsigned int fn_828647D8(const void *name);
int fn_82FE69B0(unsigned int name, float value, unsigned int gameObject);
void fn_82865170(void);
void fn_82866418(void);
}

struct GameObject_82879508 {
    char pad[0x3c];
    unsigned int id;
};

extern "C" unsigned int fn_82879508(void *self, const void *name, float value, GameObject_82879508 *object)
{
    unsigned int nameId = fn_828647D8(name);
    int result = fn_82FE69B0(nameId, value, object->id);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetRTPCValue( ";
        String_82879508 temporary, message, builder, report;
        fn_828648B8(&temporary, name);
        String_82879508 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 31);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82230300(&message, 1, 0);
        return 0xa0220000;
    }
    return 0x20220000;
}
