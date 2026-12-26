typedef struct Elem_8278A1E0 {
    float x;
    float y;
    unsigned int flags;
} Elem_8278A1E0;

typedef struct Deque_8278A1E0 {
    unsigned int size;
    int pad4[2];
    Elem_8278A1E0 **blocks;
    int pad10[0x1a];
    unsigned int first;
} Deque_8278A1E0;

extern int fn_82788DD0(Deque_8278A1E0 *deque, unsigned int id, float x, float y);
extern void fn_82789C08(Deque_8278A1E0 *deque, Elem_8278A1E0 *elem);

unsigned int fn_8278A1E0(Deque_8278A1E0 *deque, unsigned int index, unsigned int other, unsigned int fallback)
{
    Elem_8278A1E0 *elem = &deque->blocks[index >> 8][index & 0xff];
    unsigned int flags = elem->flags;

    if ((flags & 0x80000000) != 0) {
        Elem_8278A1E0 **blocks = deque->blocks;
        unsigned int id = deque->blocks[other >> 8][other & 0xff].flags;
        if ((id & 0x80000000) != 0) {
            id = blocks[fallback >> 8][fallback & 0xff].flags & 0xffffff;
        } else {
            id = id & 0xffffff;
        }
        if ((flags & 0xffffff) != id) {
            if ((flags & 0x8000000) != 0) {
                Elem_8278A1E0 copy = *elem;
                int found = fn_82788DD0(deque, id, copy.x, copy.y);
                if (found >= 0) {
                    index = found;
                } else {
                    index = deque->size;
                    copy.flags = (flags & 0xff000000) | id | 0x10000000;
                    fn_82789C08(deque, &copy);
                }
            } else {
                elem->flags = (flags & 0xff000000) | id | 0x18000000;
            }
        }
    }
    return index;
}
