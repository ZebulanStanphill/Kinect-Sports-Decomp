// Destroys the two string pointers of every entry of the array at +0x10 and empties it.
typedef struct Entry_82E14D98 {
    int name;
    int value;
} Entry_82E14D98;

typedef struct Array_82E14D98 {
    Entry_82E14D98 *data;
    int size;
} Array_82E14D98;

extern void fn_82CED5B8(void *p);

void fn_82E14D98(int self)
{
    Array_82E14D98 *array = (Array_82E14D98 *)(self + 0x10);
    Entry_82E14D98 *data = array->data;
    int size = array->size;
    int i;
    for (i = 0; i < size; i++) {
        fn_82CED5B8(&data[i].value);
        fn_82CED5B8(&data[i]);
    }
    array->size = 0;
}
