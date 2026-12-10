struct Listener_8287BB10 {
    char padding[0x4];
    unsigned char name[0x28];
    unsigned int id;
};

struct String_8287BB10 {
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
void fn_828648B8(String_8287BB10 *result, const void *name);
String_8287BB10 *fn_8223B688(String_8287BB10 *result, const String_8287BB10 *source);
String_8287BB10 *fn_8286A3D8(String_8287BB10 *text, unsigned int at, const char *prefix, unsigned int count);
String_8287BB10 *fn_8223DFF0(String_8287BB10 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8287BB10 *result, String_8287BB10 *source);
void fn_82230300(String_8287BB10 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8287BB10 *message, int result);
int fn_82FE67E0(unsigned int id, float scale);
}

extern "C" unsigned int fn_8287BB10(const Listener_8287BB10 *self, float scale)
{
    int result = fn_82FE67E0(self->id, scale);
    if (result != 1) {
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetListenerScalingFactor( ";
        String_8287BB10 temporary, message, builder, report;
        fn_828648B8(&temporary, self->name);
        String_8287BB10 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 43);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        return 0xa0250000;
    }
    return 0x20250000;
}
