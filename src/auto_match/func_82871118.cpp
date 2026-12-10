struct Playback_82871118 {
    char padding[0x18];
    char name[0x28];
    unsigned int playingId;
    char padding44[0x20];
    float position;
};

struct String_82871118 {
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
extern const float lbl_82006848[2];
void fn_828648B8(String_82871118 *result, const void *name);
String_82871118 *fn_8223B688(String_82871118 *result, const String_82871118 *source);
String_82871118 *fn_8286A3D8(String_82871118 *text, unsigned int at, const char *prefix, unsigned int count);
String_82871118 *fn_8223DFF0(String_82871118 *text, const char *suffix, unsigned int count);
void fn_82240378(String_82871118 *result, String_82871118 *source);
void fn_82230300(String_82871118 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_82871118 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
void fn_828684F8(void);
int fn_82FE6F10(unsigned int playingId, int *milliseconds);
}

extern "C" float fn_82871118(void *, Playback_82871118 *self)
{
    int milliseconds;
    fn_828684F8();
    int result = fn_82FE6F10(self->playingId, &milliseconds);
    if (result != 1) {
        String_82871118 temporary, message, builder, report;
        fn_828648B8(&temporary, self->name);
        String_82871118 *text = fn_8223B688(&builder, &temporary);
        const char *suffix = " )";
        const char *prefix = "AK::SoundEngine::GetSourcePlayPosition( ";
        text = fn_8286A3D8(text, 0, prefix, 40);
        text = fn_8223DFF0(text, suffix, 2);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        fn_828684F8();
        float position = self->position;
        fn_82230300(&message, 1, 0);
        return position;
    }
    self->position = (float)milliseconds * lbl_82006848[0];
    fn_828684F8();
    return self->position;
}
