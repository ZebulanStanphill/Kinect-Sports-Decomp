struct String_82867318 {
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
void fn_828648B8(String_82867318 *result, const void *name);
String_82867318 *fn_8223B688(String_82867318 *result, const String_82867318 *source);
String_82867318 *fn_8286A3D8(String_82867318 *text, unsigned int at, const char *prefix, unsigned int count);
String_82867318 *fn_8223DFF0(String_82867318 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82867318 *result, String_82867318 *source);
void fn_82230300(String_82867318 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82867318 *message, int result);
unsigned int fn_828647D8(const void *name);
int fn_82FE85A0(unsigned int group, unsigned int state);
}

extern "C" unsigned int fn_82867318(void *self, const void *group, const void *state)
{
    int result = fn_82FE85A0(fn_828647D8(group), fn_828647D8(state));
    if (result != 1) {
        String_82867318 temporary, message, builder, report;
        fn_828648B8(&temporary, group);
        String_82867318 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, "AK::SoundEngine::SetState( ", 27);
        text = fn_8223DFF0(text, "...)", 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa00a0000;
    }
    return 0x200a0000;
}
