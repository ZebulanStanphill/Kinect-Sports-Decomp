struct GameObject_82879878 {
    char padding[0x18];
    unsigned char name[0x24];
    int id; /* 0x3c */
};

struct String_82879878 {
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
void fn_828648B8(String_82879878 *result, const void *name);
String_82879878 *fn_8223B688(String_82879878 *result, const String_82879878 *source);
String_82879878 *fn_8286A3D8(String_82879878 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879878 *fn_8223DFF0(String_82879878 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879878 *result, String_82879878 *source);
void fn_82230300(String_82879878 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879878 *message, int result);
int fn_82FE70E8(int id);
}

extern "C" unsigned int fn_82879878(GameObject_82879878 *self)
{
    int result = fn_82FE70E8(self->id);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::UnregisterGameObj( ";
        String_82879878 temporary, message, builder, report;
        fn_828648B8(&temporary, self->name);
        String_82879878 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 36);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa0200000;
    }
    self->id = -1;
    return 0x20200000;
}
