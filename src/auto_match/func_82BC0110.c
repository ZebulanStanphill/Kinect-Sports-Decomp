typedef struct Vector_82BC0110 {
    unsigned int capacity; /* 0x0 */
    unsigned int size;     /* 0x4 */
    unsigned int *data;    /* 0x8 */
} Vector_82BC0110;

extern void fn_82BC0088(Vector_82BC0110 *v, unsigned int capacity);

/* Inserts a zero at pos (growing the vector to pos first) and returns its slot. */
unsigned int *fn_82BC0110(Vector_82BC0110 *v, unsigned int pos)
{
    unsigned int *slot;
    unsigned int *p;
    unsigned int count;

    if (pos > v->size) {
        v->size = pos;
    }
    v->size++;
    if (v->size > v->capacity) {
        fn_82BC0088(v, v->size - 1);
    }
    count = v->size - pos - 1;
    slot = v->data + pos;
    p = slot + count;
    for (; count != 0; count--) {
        *p = p[-1];
        p--;
    }
    *p = 0;
    return slot;
}
