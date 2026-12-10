struct GameObject_82879708 {
    char padding00[0x18];
    char name[0x24];
    unsigned int id;
};

struct String_82879708 {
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
void fn_828648B8(String_82879708 *result, const void *name);
String_82879708 *fn_8223B688(String_82879708 *result, const String_82879708 *source);
String_82879708 *fn_8286A3D8(String_82879708 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879708 *fn_8223DFF0(String_82879708 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879708 *result, String_82879708 *source);
void fn_82230300(String_82879708 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879708 *message, int result);
unsigned int fn_828647D8(const void *name);
int fn_82FE7078(unsigned int id, const char *name);
String_82879708 *fn_82230110(String_82879708 *destination, const char *text);
String_82879708 *fn_82336760(String_82879708 *text, const String_82879708 *suffix);
}

extern "C" unsigned int fn_82879708(GameObject_82879708 *self)
{
    String_82879708 name, message, errorOriginal, original, builder, errorName, report;
    const char *objectName = self->name;
    fn_828648B8(&original, objectName);
    fn_8223B688(&name, &original);
    fn_82230300(&original, 1, 0);
    const char *path = name.storage.heap;
    if (name.capacity < 16) {
        path = name.storage.text;
    }
    int result = fn_82FE7078(self->id, path);
    if (result != 1) {
        fn_828648B8(&errorOriginal, objectName);
        const char *errorPath = name.capacity >= 16 ? name.storage.heap : name.storage.text;
        const char *suffix = " )";
        const char *separator = ", ";
        const char *prefix = "AK::SoundEngine::RegisterGameObj( ";
        String_82879708 *text = fn_8223B688(&builder, &errorOriginal);
        text = fn_8286A3D8(text, 0, prefix, 34);
        text = fn_8223DFF0(text, separator, 2);
        String_82879708 *logName = fn_82230110(&errorName, errorPath);
        text = fn_82336760(text, logName);
        text = fn_8223DFF0(text, suffix, 2);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&errorName, 1, 0);
        fn_82230300(&errorOriginal, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
        fn_82230300(&name, 1, 0);
        return 0xa0200000;
    }
    fn_82230300(&name, 1, 0);
    return 0x20200000;
}
