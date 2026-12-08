#include <vector>

struct Element_82471140 {
    int data[10];
};

template <> void std::vector<Element_82471140>::push_back(const Element_82471140 &);

typedef struct Settings_824BF150 {
    char padding[0x68];
    unsigned int divisor;
} Settings_824BF150;

typedef struct Owner_824BF150 {
    char padding[0x24];
    std::vector<Element_82471140> input;
    std::vector<Element_82471140> output;
    char padding44[0xac - 0x44];
    unsigned int count;
    char paddingb0[12];
    int grouped;
} Owner_824BF150;

extern "C" Settings_824BF150 *fn_8225F160(void);
extern "C" void fn_824BF690(std::vector<Element_82471140> *self);

extern "C" void fn_824BF150(Owner_824BF150 *self)
{
    Settings_824BF150 *settings = fn_8225F160();
    unsigned int count = self->count / settings->divisor;
    fn_824BF690(&self->output);
    if (!self->input.empty()) {
        if (self->grouped != 0) {
            unsigned int group = 0;
            do {
                std::vector<Element_82471140>::iterator item = self->input.begin();
                unsigned int added = 0;
                std::vector<Element_82471140>::iterator end = self->input.end();
                while (added < count) {
                    if (item == end) {
                        if (added == 0) {
                            break;
                        }
                        item = self->input.begin();
                    }
                    if ((unsigned int)item->data[8] == group) {
                        self->output.push_back(*item);
                        ++added;
                    }
                    ++item;
                }
                ++group;
            } while (group < 4);
        } else {
            std::vector<Element_82471140>::iterator item = self->input.begin();
            std::vector<Element_82471140>::iterator end = self->input.end();
            for (; count != 0; --count) {
                self->output.push_back(*item);
                ++item;
                if (item == end) {
                    item = self->input.begin();
                }
            }
        }
    }
}
