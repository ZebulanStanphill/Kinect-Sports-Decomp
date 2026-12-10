#include <new>
#include <string>

namespace R1
{
namespace Soundscape
{
class AudioVariant_c
{
  public:
    AudioVariant_c(unsigned int id);
    virtual ~AudioVariant_c();

  private:
    std::string name;
    unsigned int id;
};
} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;

struct GameObject_828792E0 {
    char padding[0x3c];
    unsigned int id;
};

struct String_828792E0 {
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
void fn_828648B8(String_828792E0 *result, const void *name);
String_828792E0 *fn_8223B688(String_828792E0 *result, const String_828792E0 *source);
String_828792E0 *fn_8286A3D8(String_828792E0 *text, unsigned int at, const char *prefix, unsigned int count);
String_828792E0 *fn_8223DFF0(String_828792E0 *text, const char *suffix, unsigned int count);
void fn_82240378(String_828792E0 *result, String_828792E0 *source);
void fn_82230300(String_828792E0 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_828792E0 *message, int result);
unsigned int fn_828647D8(const void *name);
void fn_82865170(void);
void fn_82866418(void);
int fn_82FEB1D0(unsigned int group, unsigned int object, unsigned int *value);
void fn_822924C0(AudioVariant_c *destination, const AudioVariant_c *source);
void fn_82864898(AudioVariant_c *value);
}

extern "C" unsigned int fn_828792E0(const GameObject_828792E0 *self, const void *name, AudioVariant_c *value)
{
    unsigned int switchId;

    struct {
        String_828792E0 temporary;
        String_828792E0 message;
        String_828792E0 builder;

        // The report is consumed before this storage is reused for the result.
        union {
            String_828792E0 report;
            char bytes[sizeof(AudioVariant_c)];
        } output;
    } logStorage;

    unsigned int objectId = self->id;
    int result = fn_82FEB1D0(fn_828647D8(name), objectId, &switchId);
    if (result != 1) {
        fn_828648B8(&logStorage.temporary, name);
        String_828792E0 *text = fn_8223B688(&logStorage.builder, &logStorage.temporary);
        const char *suffix = "...)";
        const char *prefix = "AK::SoundEngine::Query::GetSwitch( ";
        text = fn_8286A3D8(text, 0, prefix, 35);
        text = fn_8223DFF0(text, suffix, 4);
        fn_82240378(&logStorage.message, text);
        fn_82230300(&logStorage.builder, 1, 0);
        fn_82230300(&logStorage.temporary, 1, 0);
        String_828792E0 *report = new (&logStorage.output) String_828792E0;
        text = fn_8223B688(report, &logStorage.message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82865170();
        fn_82866418();
        AudioVariant_c *fallback = new (&logStorage.output) AudioVariant_c(0);
        fn_822924C0(value, fallback);
        fn_82864898(reinterpret_cast<AudioVariant_c *>(&logStorage.output));
        fn_82230300(&logStorage.message, 1, 0);
        return 0xa0200000;
    }
    AudioVariant_c *temporary = new (&logStorage.output) AudioVariant_c(switchId);
    fn_822924C0(value, temporary);
    fn_82864898(reinterpret_cast<AudioVariant_c *>(&logStorage.output));
    return 0x20200000;
}
