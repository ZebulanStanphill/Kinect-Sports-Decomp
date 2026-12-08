#include "R1/Soundscape/AudioVariant.h"

using R1::Soundscape::AudioVariant_c;

class OperationHandler_8286BEF8
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int Execute(const AudioVariant_c &operation);
};

extern "C" AudioVariant_c *fn_82864988(void *storage, const char *name);

extern "C" unsigned int fn_8286BEF8(void *, void *, bool pause, OperationHandler_8286BEF8 *handler)
{
    union {
        void *alignment;
        char bytes[sizeof(AudioVariant_c)];
    } storage;

    const char *resumed = "Soundscape_ObjectResumeAll";
    const char *paused = "Soundscape_ObjectPauseAll";
    const char *name = pause ? paused : resumed;
    fn_82864988(storage.bytes, name);
    int result = handler->Execute(*reinterpret_cast<AudioVariant_c *>(storage.bytes));
    if (result < 0) {
        fn_82864898(storage.bytes);
        return 0xa00f0000;
    }
    fn_82864898(storage.bytes);
    return 0x200f0000;
}
