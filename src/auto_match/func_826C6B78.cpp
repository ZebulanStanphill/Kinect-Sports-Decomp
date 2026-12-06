struct Array_826C6B78 {
    int pad0;
    int pad4;
    unsigned int *data; /* 0x8 */
    unsigned int count; /* 0xc */

    unsigned int Size() const
    {
        return count;
    }

    unsigned int &operator[](unsigned int i) const
    {
        return data[i];
    }
};

struct Obj_826C6B78 {
    char pad[0x1b4];
    Array_826C6B78 *ids; /* 0x1b4 */
};

/* Index of id in the object's id list, or -1. */
extern "C" unsigned int fn_826C6B78(Obj_826C6B78 *self, unsigned int id)
{
    if (self->ids != 0) {
        for (unsigned int i = 0; i < self->ids->Size(); i++) {
            if ((*self->ids)[i] == id) {
                return i;
            }
        }
    }
    return 0xffffffff;
}
