typedef struct Elem_8278A1E0 {
    float x;            /* 0x0 */
    float y;            /* 0x4 */
    unsigned int flags; /* 0x8 */
} Elem_8278A1E0;

typedef struct Deque_8278A1E0 {
    unsigned int size;        /* 0x0 */
    int pad4[2];              /* 0x4 */
    Elem_8278A1E0 **blocks;   /* 0xc */
} Deque_8278A1E0;

extern int fn_82788DD0(Deque_8278A1E0 *deque, unsigned int id, float x, float y);
extern void fn_82789C08(Deque_8278A1E0 *deque, Elem_8278A1E0 *elem);

unsigned int fn_8278A1E0(Deque_8278A1E0 *deque, unsigned int index, unsigned int other,
                         unsigned int fallback)
{
    Elem_8278A1E0 *elem;
    unsigned int flags;
    unsigned int id;
    int found;
    Elem_8278A1E0 copy;

    elem = &deque->blocks[index >> 8][index & 0xff];
    flags = elem->flags;
    if ((flags & 0x80000000) != 0) {
        id = deque->blocks[other >> 8][other & 0xff].flags;
        if ((id & 0x80000000) != 0) {
            id = deque->blocks[fallback >> 8][fallback & 0xff].flags & 0xffffff;
        } else {
            id = id & 0xffffff;
        }
        if ((flags & 0xffffff) != id) {
            if ((flags & 0x8000000) != 0) {
                copy = *elem;
                found = fn_82788DD0(deque, id, copy.x, copy.y);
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
