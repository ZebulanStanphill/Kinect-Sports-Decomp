#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x38>;

extern "C" void fn_82A8C620(void *block, int offset, int count, char *out);
extern "C" int fn_82A87E58(float *range, char *out, void *block, int count);

struct Reader_82A88220 {
    virtual void f0();
    virtual unsigned char f4();
    virtual void f8();
    virtual void fc();
    virtual unsigned char f10(void *buffer, int size, void *extra);
};

struct __declspec(align(8)) Range_82A88220 {
    float v;
};

extern "C" int fn_82A88220(float **owner, Reader_82A88220 *reader, char *data)
{
    Range_82A88220 init;
    init.v = 0.00001f;
    Range_82A88220 copy = init;
    float defaults[4];
    defaults[0] = copy.v;

    struct Input_82A88220 {
        unsigned char pad00[0x10]; /* Buffer begins 0x20 bytes above the default range. */
        unsigned char buffer[0x38];
        __declspec(align(16)) SwappedBlock_82A86CB0<0x38> block;
    } input;

    float *range;

    range = *owner ? *owner : defaults;
    if (reader->f4() && reader->f10(input.buffer, 0x37, defaults)) {
        input.block.Set(input.buffer, 0x37);
        fn_82A8C620(&input.block, 0, 0x20, data);
        char *values = data + 4;
        fn_82A87E58(range, values, &input.block, 0x20);
        data = values + 0x58;
        fn_82A8C620(&input.block, 0x172, 0x20, data + 4);
        fn_82A8C620(&input.block, 0x192, 0x20, data);
        return 1;
    }
    return 0;
}
