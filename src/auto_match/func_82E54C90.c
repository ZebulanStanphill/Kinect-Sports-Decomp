extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);

typedef struct String_82E54C90 {
    unsigned short *data;
    unsigned int length;
} String_82E54C90;

typedef struct Array_82E54C90 {
    String_82E54C90 **items;
    unsigned int count;
} Array_82E54C90;

typedef struct List_82E54C90 {
    char pad0[8];
    char lock[0x54 - 8];
    Array_82E54C90 strings;
} List_82E54C90;

int fn_82E54C90(List_82E54C90 *self, unsigned int index, unsigned short *buffer, unsigned int *size)
{
    int hr = 0;
    unsigned int capacity;

    if (size == 0)
        return 0x80070057;
    capacity = *size;
    *size = 0;
    fn_82E50CB8(self->lock);
    if (self->strings.count <= index) {
        hr = 0x80070057;
    } else {
        Array_82E54C90 *arr = &self->strings;
        if (index < arr->count) {
            String_82E54C90 *s = arr->items[index];
            if (s != 0) {
                *size = s->length;
                if (buffer != 0) {
                    if (capacity < s->length) {
                        memcpy(buffer, s->data, capacity * 2);
                        hr = 0xc00d36b1;
                    } else {
                        memcpy(buffer, s->data, s->length * 2);
                    }
                }
            } else {
                *size = 0;
                if (buffer != 0)
                    memset(buffer, 0, capacity * 2);
            }
        } else {
            hr = 0x8000ffff;
        }
    }
    fn_82E50F10(self->lock);
    return hr;
}
