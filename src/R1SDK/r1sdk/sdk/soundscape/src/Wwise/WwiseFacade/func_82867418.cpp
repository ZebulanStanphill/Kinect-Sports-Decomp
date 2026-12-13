struct String_82867418 {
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
void fn_828648B8(String_82867418 *result, const void *name);
String_82867418 *fn_8223B688(String_82867418 *result, const String_82867418 *source);
String_82867418 *fn_8286A3D8(String_82867418 *text, unsigned int at, const char *prefix, unsigned int count);
String_82867418 *fn_8223DFF0(String_82867418 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82867418 *result, String_82867418 *source);
void fn_82230300(String_82867418 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82867418 *message, int result);
unsigned int fn_828647D8(const void *name);
int fn_82FEB340(unsigned int id, unsigned int *state);
}

extern "C" unsigned int fn_82867418(void *self, const void *name)
{
    unsigned int state;
    int result = fn_82FEB340(fn_828647D8(name), &state);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::Query::GetState( ";

        struct {
            String_82867418 temporary;
            String_82867418 message;
            String_82867418 builder;
            String_82867418 report;
        } logStorage;

        fn_828648B8(&logStorage.temporary, name);
        String_82867418 *text = fn_8223B688(&logStorage.builder, &logStorage.temporary);
        text = fn_8286A3D8(text, 0, prefix, 34);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&logStorage.message, text);
        fn_82230300(&logStorage.builder, 1, 0);
        fn_82230300(&logStorage.temporary, 1, 0);
        text = fn_8223B688(&logStorage.report, &logStorage.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&logStorage.message, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}
