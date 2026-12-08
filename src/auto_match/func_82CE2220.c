typedef struct EnumData_82CE2220 {
    char name[0xc8];   /* 0x0 */
    unsigned int pos;  /* 0xc8 */
    unsigned int size; /* 0xcc */
    void *buffer;      /* 0xd0 */
} EnumData_82CE2220;

extern unsigned int strlen(const char *text);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int XamCreateEnumeratorHandle(unsigned int user, unsigned int app, unsigned int openMessage,
                                              unsigned int closeMessage, unsigned int extraSize,
                                              unsigned int count, unsigned int flags, void **handle);
extern unsigned int XamGetPrivateEnumStructureFromHandle(void *handle, void **data);
extern int XamAlloc(unsigned int flags, unsigned int size, void **buffer);
extern void fn_82A1E658(void *handle);
extern void ObDereferenceObject(void *object);

unsigned int fn_82CE2220(const char *name, unsigned int count, unsigned int *bufferSize, void **out)
{
    void *privateData;
    void *handle;
    unsigned int length;
    unsigned int result;
    EnumData_82CE2220 *data;

    privateData = 0;
    handle = 0;
    if (name != 0) {
        length = strlen(name);
        if (length > 0xc7) {
            result = 0x57;
            goto cleanup;
        }
    } else {
        length = 0;
    }
    if (count == 0) {
        result = 0x57;
        goto cleanup;
    }
    if (count > 1000) {
        result = 0x57;
        goto cleanup;
    }
    if (out == 0) {
        result = 0x57;
        goto cleanup;
    }
    result = XamCreateEnumeratorHandle(0xffffffff, 0xfc, 0x58039, 0x5803a, 0xd4, count, 0, &handle);
    if (result == 0) {
        result = XamGetPrivateEnumStructureFromHandle(handle, &privateData);
        if (result == 0) {
            if (bufferSize != 0) {
                *bufferSize = count * 0xd0;
            }
            data = (EnumData_82CE2220 *)((char *)privateData + 0x18);
            if (length != 0) {
                memcpy(data->name, name, length);
            }
            data->name[length] = 0;
            data->pos = 0;
            data->size = count * 0xd7 + 8;
            if (XamAlloc(0x18000000, data->size, &data->buffer) < 0) {
                result = 8;
            } else {
                result = 0;
                *out = handle;
                handle = 0;
            }
        }
    }
cleanup:
    if (handle != 0) {
        fn_82A1E658(handle);
    }
    if (privateData != 0) {
        ObDereferenceObject(privateData);
    }
    return result;
}
