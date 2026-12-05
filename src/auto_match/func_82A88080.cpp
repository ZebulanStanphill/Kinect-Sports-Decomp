#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x38>;

extern "C" void fn_82A8C620(void *block, int offset, int count, char *out);
extern "C" int fn_82A87E58(float *range, char *out, void *block, int count);

struct Reader_82A88080 {
    virtual void f0();
    virtual unsigned char f4();
    virtual void f8();
    virtual void fc();
    virtual unsigned char f10(void *buffer, int size, void *extra);
};

extern "C" int fn_82A88080(float **owner, Reader_82A88080 *reader, char *data)
{
    float defaults[4];
    unsigned char extra[1];
    unsigned char buffer[0x38];
    SwappedBlock_82A86CB0<0x38> block;
    float *range;

    defaults[0] = 0.00001f;
    range = *owner ? *owner : defaults;
    if (reader->f4() && reader->f10(buffer, 0x37, extra)) {
        block.Set(buffer, 0x37);
        fn_82A8C620(&block, 0, 0x20, data);
        char *values = data + 4;
        fn_82A87E58(range, values, &block, 0x20);
        data = values + 0x58;
        fn_82A8C620(&block, 0x172, 0x20, data + 4);
        fn_82A8C620(&block, 0x192, 0x20, data);
        return 1;
    }
    return 0;
}
