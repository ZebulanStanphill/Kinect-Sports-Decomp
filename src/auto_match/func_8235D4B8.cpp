#include <vector>

struct Element_82512E18 {
    int data[3];
};

template <> void std::vector<Element_82512E18>::push_back(const Element_82512E18 &element);

struct Session_8235D4B8 {
    char pad0[0x14];
    int mode;
};

struct Catalog_8235D4B8 {
    char pad0[0x1bb4];
    std::vector<Element_82512E18> elements;
};

union FloatBits_8235D4B8 {
    unsigned int bits;
    float value;
};

extern "C" void *fn_8225F160(void);
extern "C" unsigned int lbl_83265A28;

static __forceinline float RandomUnit_8235D4B8()
{
    FloatBits_8235D4B8 sample;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    sample.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return sample.value - 1.0f;
}

extern "C" int fn_8235D4B8(Catalog_8235D4B8 *self, int *out)
{
    int mode = static_cast<Session_8235D4B8 *>(fn_8225F160())->mode;

    if (mode == 4) {
        return 0;
    }

    std::vector<Element_82512E18> matches;
    std::vector<Element_82512E18>::const_iterator it = self->elements.begin();
    std::vector<Element_82512E18>::const_iterator end = self->elements.end();
    for (; it != end; ++it) {
        Element_82512E18 element = *it;
        if (element.data[2] == mode) {
            matches.push_back(element);
        }
    }

    float random = RandomUnit_8235D4B8();
    int index = static_cast<int>(static_cast<float>(static_cast<int>(matches.size())) * random);
    Element_82512E18 result = matches[index];

    *out = result.data[1];
    return result.data[0];
}
