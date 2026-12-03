typedef struct Value_82EF2C40 {
    unsigned char bytes[0x18];
} Value_82EF2C40;

typedef struct List_82EF2C40 {
    char pad0[0x20c];
    unsigned int count;
} List_82EF2C40;

extern int fn_82EF2B08(List_82EF2C40 *list, unsigned int index, Value_82EF2C40 value);

int fn_82EF2C40(List_82EF2C40 *list, Value_82EF2C40 value, unsigned int *outIndex)
{
    int hr;

    if (outIndex != 0) {
        *outIndex = list->count;
    }
    hr = fn_82EF2B08(list, list->count, value);
    if (hr >= 0) {
        list->count++;
    }
    return hr >= 0;
}
