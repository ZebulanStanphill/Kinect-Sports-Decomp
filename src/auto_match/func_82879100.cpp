struct GameObject_82879100 {
    char padding[0x18];
    unsigned char name[0x24];
    unsigned int id;
};

struct String_82879100 {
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
void fn_828648B8(String_82879100 *result, const void *name);
String_82879100 *fn_8223B688(String_82879100 *result, const String_82879100 *source);
String_82879100 *fn_8286A3D8(String_82879100 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879100 *fn_8223DFF0(String_82879100 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879100 *result, String_82879100 *source);
void fn_82230300(String_82879100 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879100 *message, int result);
int fn_82FE6770(unsigned int id, float scale);
}

extern "C" unsigned int fn_82879100(const GameObject_82879100 *self, float scale)
{
    int result = fn_82FE6770(self->id, scale);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetAttenuationScalingFactor( ";
        String_82879100 temporary, message, builder, report;
        fn_828648B8(&temporary, self->name);
        String_82879100 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 46);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa0200000;
    }
    return 0x20200000;
}
