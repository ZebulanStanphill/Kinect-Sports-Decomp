#include <vector>

struct Entry_8256E980 {
    unsigned int key; /* 0x00 */
    char pad04[0x54];
    void *buffers[4]; /* 0x58 */
};

struct Owner_8256E980 {
    std::vector<Entry_8256E980 *> *entries; /* 0x00 */
};

extern "C" void fn_82522ED8(void *p);

extern "C" bool fn_8256E980(Owner_8256E980 *self, unsigned int key)
{
    for (unsigned int i = 0; i < self->entries->size(); i++) {
        Entry_8256E980 *entry = (*self->entries)[i];

        if (entry->key == key) {
            fn_82522ED8(entry->buffers[0]);
            fn_82522ED8(entry->buffers[1]);
            fn_82522ED8(entry->buffers[2]);
            fn_82522ED8(entry->buffers[3]);
            fn_82522ED8(entry);
            self->entries->erase(self->entries->begin() + i);
            return true;
        }
    }
    return false;
}
