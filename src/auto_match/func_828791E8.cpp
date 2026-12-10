struct GameObject_828791E8 {
    char padding[0x3c];
    unsigned int id;
};

struct String_828791E8 {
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
void fn_828648B8(String_828791E8 *result, const void *name);
String_828791E8 *fn_8223B688(String_828791E8 *result, const String_828791E8 *source);
String_828791E8 *fn_8286A3D8(String_828791E8 *text, unsigned int at, const char *prefix, unsigned int count);
String_828791E8 *fn_8223DFF0(String_828791E8 *text, const char *suffix, unsigned int count);
void fn_82240378(String_828791E8 *result, String_828791E8 *source);
void fn_82230300(String_828791E8 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_828791E8 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
int fn_82FE6A00(unsigned int group, unsigned int value, unsigned int object);
}

extern "C" unsigned int fn_828791E8(const GameObject_828791E8 *self, const void *name, const void *value)
{
    unsigned int objectId = self->id;
    unsigned int valueId = fn_828647D8(value);
    int result = fn_82FE6A00(fn_828647D8(name), valueId, objectId);
    if (result != 1) {

        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::SetSwitch( ";
        String_828791E8 temporary, message, builder, report;
        fn_828648B8(&temporary, name);
        String_828791E8 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, prefix, 28);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82230300(&message, 1, 0);
        return 0xa0200000;
    }
    return 0x20200000;
}
