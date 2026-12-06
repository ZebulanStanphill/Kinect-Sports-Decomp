// Picks an index: from a shuffled deck when the settings ask for it, else weighted by chance.

#include <algorithm>
#include <vector>

struct Settings_823360A8 {
    char pad0[0xae8];
    int use_deck; /* 0xae8 */
};

struct Option_823360A8 {
    char pad0[0x44];
    float weight; /* 0x44 */
    char pad48[0xd4 - 0x48];
};

struct Picker_823360A8 {
    char pad0[0x24c];
    std::vector<unsigned int> deck; /* 0x24c */
};

extern "C" unsigned int lbl_83265A28;

static __forceinline float Random01(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

extern "C" unsigned int fn_823360A8(Picker_823360A8 *self, Settings_823360A8 **settings,
                                    Option_823360A8 *options, unsigned int count)
{
    unsigned int result = 0;

    if ((*settings)->use_deck != 0) {
        if (self->deck.size() == 0) {
            for (unsigned int i = 0; i < count; i++) {
                self->deck.push_back(i);
            }
            std::random_shuffle(self->deck.begin(), self->deck.end());
        }
        result = self->deck.back();
        self->deck.pop_back();
    } else {
        float total = 0.0f;
        float pick;
        float sum;

        for (unsigned int i = 0; i < count; i++) {
            total += options[i].weight;
        }
        pick = Random01() * total;
        sum = 0.0f;
        while (sum < pick) {
            sum += options[result].weight;
            if (sum <= pick) {
                result++;
            }
        }
    }
    return result;
}
