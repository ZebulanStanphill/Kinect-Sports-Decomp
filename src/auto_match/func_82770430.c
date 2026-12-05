/* Splits a key-sorted entry array into runs of equal keys and hands each run to fn_827701A8; with
   grouping switched off the whole array is one run. */
typedef struct Flag_82770430 {
    char pad[0x1c];
    unsigned char on; /* 0x1c */
} Flag_82770430;

typedef struct Obj_82770430 {
    int pad[2];
    Flag_82770430 *flag; /* 0x08 */
} Obj_82770430;

typedef struct Ent_82770430 {
    unsigned int key; /* 0x00 */
    char pad[0x24];
} Ent_82770430;

typedef struct Arr_82770430 {
    Ent_82770430 *data; /* 0x00 */
    unsigned int count; /* 0x04 */
} Arr_82770430;

extern unsigned int fn_827701A8(Obj_82770430 *obj, Arr_82770430 *arr, unsigned int start, unsigned int end,
                                unsigned int acc);

void fn_82770430(Obj_82770430 *obj, Arr_82770430 *arr)
{
    unsigned int count;
    unsigned int acc = 0;
    unsigned int start = 0;
    unsigned int i;

    if (obj->flag->on != 0) {
        count = arr->count;
        for (i = 1; i < count; i++) {
            Ent_82770430 *entry = &arr->data[i];
            if (entry[-1].key != entry->key) {
                acc = fn_827701A8(obj, arr, start, i, acc);
                start = i;
            }
            count = arr->count;
        }
    } else {
        count = arr->count;
        acc = 0;
    }
    fn_827701A8(obj, arr, start, count, acc);
}
