#include "R1/Soundscape/AudioVariant.h"
#include "R1/Soundscape/ListenerBias.h"

extern "C" {
void *memset(void *destination, int fill, unsigned int count);
void *XMemSet(void *destination, int fill, unsigned int count);
R1::Soundscape::ListenerBias_FULL_c *fn_82869448();
int fn_82FE6968(unsigned int listener, unsigned int count, unsigned int pipeline);
}

struct String_8287B990 {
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
void fn_828648B8(String_8287B990 *result, const void *name);
String_8287B990 *fn_8223B688(String_8287B990 *result, const String_8287B990 *source);
String_8287B990 *fn_8286A3D8(String_8287B990 *text, unsigned int at, const char *prefix, unsigned int count);
String_8287B990 *fn_8223DFF0(String_8287B990 *text, const char *suffix, unsigned int count);
void fn_82240378(String_8287B990 *result, String_8287B990 *source);
void fn_82230300(String_8287B990 *text, int built, unsigned int size);
void *fn_82868378(void);
void fn_8286DA10(void *logger, String_8287B990 *message, int result);
unsigned int fn_828647D8(const void *name);
}

struct ListenerPosition_8287B990 {
    __forceinline ListenerPosition_8287B990(const ListenerPosition_8287B990 &source)
    {
        unsigned int sourceX = source.x;
        unsigned int sourceZ = source.z;
        unsigned int sourceY = source.y;
        x = sourceX;
        y = sourceY;
        z = sourceZ;
    }

    unsigned int x;
    unsigned int y;
    unsigned int z;
};

struct ListenerDefaults_8287B990 {
    ListenerPosition_8287B990 position;
    float zero;
    float other;
    float one;
    unsigned char reserved[12];
    char diagnosticSuffix[5];
};

extern "C" const ListenerDefaults_8287B990 lbl_82022D48;

namespace R1
{
namespace Soundscape
{

class __declspec(novtable) Listener_i
{
  public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0C() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1C() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;

    virtual ~Listener_i()
    {
    }
};

struct ListenerPipe_8287B990 {
    float values[9];

    __forceinline ListenerPipe_8287B990()
    {
        memset(values, 0, sizeof(values));
    }
};

class WwiseListener_c : public Listener_i
{
  public:
    __forceinline WwiseListener_c(const AudioVariant_c &name, int listenerIndex);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual ~WwiseListener_c();

  private:
    AudioVariant_c variant;
    bool enabled;
    unsigned int listener;
    ListenerPipe_8287B990 pipe;
    ListenerPosition_8287B990 position;
    ListenerBiasContext_c bias;
};

WwiseListener_c::WwiseListener_c(const AudioVariant_c &name, int listenerIndex)
    : variant(name), enabled(true), listener(listenerIndex), pipe(),
      position(lbl_82022D48.position), bias(listenerIndex, reinterpret_cast<int>(fn_82869448()))
{
    bias.unk08 = 0;
    XMemSet(pipe.values, 0, sizeof(pipe.values));
    const float zero = lbl_82022D48.zero;
    const float one = lbl_82022D48.one;
    pipe.values[0] = zero;
    pipe.values[1] = zero;
    pipe.values[2] = one;
    pipe.values[3] = zero;
    pipe.values[4] = one;
    pipe.values[5] = zero;
    pipe.values[6] = zero;
    pipe.values[7] = zero;
    pipe.values[8] = zero;

    int result = fn_82FE6968(listener, 1, 0);
    if (result != 1) {
        String_8287B990 temporary, message, builder, report;
        fn_828648B8(&temporary, &name);
        String_8287B990 *text = fn_8223B688(&builder, &temporary);
        text = fn_8286A3D8(text, 0, "AK::SoundEngine::SetListenerPipeline( ", 38);
        text = fn_8223DFF0(text, lbl_82022D48.diagnosticSuffix, 4);
        fn_82240378(&message, text);
        fn_82230300(&builder, 1, 0);
        fn_82230300(&temporary, 1, 0);
        text = fn_8223B688(&report, &message);
        fn_8286DA10(fn_82868378(), text, result);
        fn_82230300(&message, 1, 0);
    }
}

} // namespace Soundscape
} // namespace R1

using R1::Soundscape::AudioVariant_c;
using R1::Soundscape::WwiseListener_c;

extern "C" WwiseListener_c *fn_8287B990(WwiseListener_c *self, const AudioVariant_c *name, int listener)
{
    self->WwiseListener_c::WwiseListener_c(*name, listener);
    return self;
}
