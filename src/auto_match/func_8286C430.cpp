struct String_8286C430 {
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
void fn_828648B8(String_8286C430 *result, const void *name);
String_8286C430 *fn_8223B688(String_8286C430 *result, const String_8286C430 *source);
String_8286C430 *fn_8286A3D8(String_8286C430 *text, unsigned int at, const char *prefix, unsigned int count);
String_8286C430 *fn_8223DFF0(String_8286C430 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8286C430 *result, String_8286C430 *source);
void fn_82230300(String_8286C430 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8286C430 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
unsigned int fn_82878C60(void *voice);
int fn_82FEA1E0(unsigned int event, int action, unsigned int voice, int time, int curve);
}

extern "C" unsigned int fn_8286C430(void *, void *, const void *name, bool pause, void *voice)
{
    unsigned int event = fn_828647D8(name);
    int result = fn_82FEA1E0(event, !pause + 1, fn_82878C60(voice), 250, 4);
    if (result != 1) {

        String_8286C430 temporary, message, builder, report;
        fn_828648B8(&temporary, name);
        String_8286C430 *text = fn_8223B688(&builder, &temporary);
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::ExecuteActionOnEvent( ";
        text = fn_8286A3D8(text, 0, prefix, 39);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_82230300(&message, 1, 0);
        return 0xa00f0000;
    }
    return 0x200f0000;
}
