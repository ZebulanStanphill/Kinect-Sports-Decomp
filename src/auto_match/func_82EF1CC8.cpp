typedef struct Value_82EF1CC8 {
    unsigned int words[10];
} Value_82EF1CC8;

typedef struct List_82EF1CC8 {
    char pad0[0x368];
    unsigned int count;
} List_82EF1CC8;

extern "C" int fn_82EF1AE0(List_82EF1CC8 *list, unsigned int index, Value_82EF1CC8 value);

extern "C" int fn_82EF1CC8(List_82EF1CC8 *list, Value_82EF1CC8 value, unsigned int *outIndex)
{
    int hr;

    if (outIndex != 0) {
        *outIndex = list->count;
    }
    hr = fn_82EF1AE0(list, list->count, value);
    if (hr >= 0) {
        list->count++;
    }
    return hr >= 0;
}
