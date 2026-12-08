struct Listener_82879968 {
    char padding0[0x18];
    unsigned char name[0x24];
    unsigned int id;
    char padding40[0xc];
    unsigned int activeListeners;
};

struct String_82879968 {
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
void fn_828648B8(String_82879968 *result, const void *name);
String_82879968 *fn_8223B688(String_82879968 *result, const String_82879968 *source);
String_82879968 *fn_8286A3D8(String_82879968 *text, unsigned int at, const char *prefix, unsigned int count);
String_82879968 *fn_8223DFF0(String_82879968 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82879968 *result, String_82879968 *source);
void fn_82230300(String_82879968 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82879968 *message, int result);
int fn_82FE6850(unsigned int id);
}

extern "C" unsigned int fn_82879968(Listener_82879968 *self, unsigned int listeners)
{
    if (self->activeListeners != listeners) {
        self->activeListeners = listeners;
        int result = fn_82FE6850(self->id);
        if (result != 1) {
            const char *prefix = "AK::SoundEngine::SetActiveListeners( ";
            const char *suffix = "...)";
            String_82879968 temporary, message, builder, report;
            fn_828648B8(&temporary, self->name);
            String_82879968 *text = fn_8223B688(&builder, &temporary);
            text = fn_8286A3D8(text, 0, prefix, 37);
            text = fn_8223DFF0(text, suffix, 4);
            fn_82240378(&message, text);
            fn_82230300(&builder, 1, 0);
            fn_82230300(&temporary, 1, 0);
            text = fn_8223B688(&report, &message);
            fn_8286DA10(fn_82868378(), text, result);
            fn_82230300(&message, 1, 0);
            return 0xa0200000;
        }
    }
    return 0x20200000;
}
