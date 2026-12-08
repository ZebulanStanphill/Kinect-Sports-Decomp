#include <vector>
#include <algorithm>

struct Entry_83060438 {
    int *key; /* 0x0 */
    int value; /* 0x4 */
};

struct Sorter_83060438 {
    int pad0;
    std::vector<Entry_83060438> entries; /* 0x4 */
    unsigned char sorted; /* 0x14 */
};

extern "C" void fn_83060438(Sorter_83060438 *self)
{
    int i;
    int last;
    int next;

    if (!self->sorted) {
        do {
            last = (int)self->entries.size() - 1;
            self->sorted = 1;
            i = 0;
            if (0 < last) do {
                next = i + 1;
                if (*self->entries[next].key < *self->entries[i].key) {
                    Entry_83060438 swap = self->entries[i];
                    self->entries[i] = self->entries[next];
                    self->entries[next] = swap;
                    self->sorted = 0;
                }
                i++;
            } while (i < last);
        } while (!self->sorted);
    }
}
