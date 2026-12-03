typedef struct Value_82EE0FD0 {
    unsigned char bytes[0x18];
} Value_82EE0FD0;

typedef struct List_82EE0FD0 {
    char pad0[0x20c];
    unsigned int count;
} List_82EE0FD0;

extern int fn_82EE0958(List_82EE0FD0 *list, unsigned int index, Value_82EE0FD0 value);

int fn_82EE0FD0(List_82EE0FD0 *list, Value_82EE0FD0 value, unsigned int *outIndex)
{
    int hr;

    if (outIndex != 0) {
        *outIndex = list->count;
    }
    hr = fn_82EE0958(list, list->count, value);
    if (hr >= 0) {
        list->count++;
    }
    return hr >= 0;
}
