struct Environment_82877A00 {
    char padding[4];
    unsigned char name[0x28];
    float volume;
};

struct String_82877A00 {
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
void fn_828648B8(String_82877A00 *result, const void *name);
String_82877A00 *fn_8223B688(String_82877A00 *result, const String_82877A00 *source);
String_82877A00 *fn_8286A3D8(String_82877A00 *text, unsigned int at, const char *prefix, unsigned int count);
String_82877A00 *fn_8223DFF0(String_82877A00 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82877A00 *result, String_82877A00 *source);
void fn_82230300(String_82877A00 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82877A00 *message, int result);
unsigned int fn_828647D8(const void *name);
float fn_82809CB0(float value);
int fn_82FE8F28(unsigned int name, float volume);
}

extern "C" unsigned int fn_82877A00(Environment_82877A00 *self, float volume)
{
    if (fn_82809CB0(volume - self->volume) > 0.00001f) {
        self->volume = volume;
        const void *name = self->name;
        int result = fn_82FE8F28(fn_828647D8(name), volume);
        if (result != 1) {

            const char *suffix = " )";
            const char *prefix = "AK::SoundEngine::SetEnvironmentVolume( ";
            String_82877A00 temporary, message, builder, report;
            fn_828648B8(&temporary, name);
            String_82877A00 *text = fn_8223B688(&builder, &temporary);
            text = fn_8286A3D8(text, 0, prefix, 39);
            text = fn_8223DFF0(text, suffix, 2);
            fn_82240378(&message, text);
            fn_82230300(&builder, 1, 0);
            fn_82230300(&temporary, 1, 0);
            text = fn_8223B688(&report, &message);
            fn_8286DA10(fn_82868378(), text, result);
            fn_82230300(&message, 1, 0);
            return 0xa0330000;
        }
    }
    return 0x20330000;
}
