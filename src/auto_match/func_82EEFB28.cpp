typedef struct Value_82EEFB28 {
    unsigned int words[4];
} Value_82EEFB28;

typedef struct List_82EEFB28 {
    char pad0[0x164];
    unsigned int count;
} List_82EEFB28;

extern "C" int fn_82EEF878(List_82EEFB28 *list, unsigned int index, Value_82EEFB28 value);

extern "C" int fn_82EEFB28(List_82EEFB28 *list, Value_82EEFB28 value, unsigned int *outIndex)
{
    int hr;

    if (outIndex != 0) {
        *outIndex = list->count;
    }
    hr = fn_82EEF878(list, list->count, value);
    if (hr >= 0) {
        list->count++;
    }
    return hr >= 0;
}
