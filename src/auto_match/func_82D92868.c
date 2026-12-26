typedef struct Elem_82D92868 {
    char pad0[0x24];
    unsigned char order;     /* 0x24 */
    unsigned char state : 2; /* 0x25 */
    unsigned char other : 6;
    unsigned char level : 2; /* 0x26 */
    unsigned char mode : 2;
    unsigned char low : 4;
} Elem_82D92868;

typedef struct ElemArray_82D92868 {
    Elem_82D92868 **data; /* 0x00 */
    int size;             /* 0x04 */
    int capacity;         /* 0x08 */
} ElemArray_82D92868;

typedef struct Owner_82D92868 {
    char pad0[0x28];
    ElemArray_82D92868 upper; /* 0x28 */
    ElemArray_82D92868 lower; /* 0x34 */
} Owner_82D92868;

extern void fn_82D91828(Elem_82D92868 *elem, Owner_82D92868 *owner, ElemArray_82D92868 *out, int flags);
extern void fn_82D907E8(Owner_82D92868 *owner, Elem_82D92868 *elem);

void fn_82D92868(Owner_82D92868 *self, Elem_82D92868 *elem)
{
    unsigned char rawLevel;
    unsigned int level;
    ElemArray_82D92868 *array;
    int start;
    int i;
    char mode;

    rawLevel = elem->level;
    level = rawLevel;
    array = rawLevel != 0 ? &self->upper : &self->lower;
    elem->state = 0;
    start = array->size;
    fn_82D91828(elem, self, array, 0);
    mode = elem->mode;
    for (i = start; i < array->size; i++) {
        Elem_82D92868 *child = array->data[i];

        child->mode = level;
        child->level = level;
        if (level != 0 && mode == 0) {
            fn_82D907E8(self, child);
        }
        child->order = (unsigned char)(i - start) + elem->order;
    }
}
