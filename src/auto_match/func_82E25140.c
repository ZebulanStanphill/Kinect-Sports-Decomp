typedef int (*code)();

extern int fn_82E24128(int self, int a, int b, unsigned __int64 *out);
extern int fn_82E24DB8(unsigned int count, int **out);

#define VCALL(p, off) (*(code *)(*(int *)(p) + (off)))

int fn_82E25140(int param_1)
{
    int hr;
    int *obj;
    unsigned int locked;
    unsigned int count;
    int *objOut;
    unsigned int len;
    unsigned int written;
    unsigned __int64 size;
    unsigned __int64 checkSize;

    obj = 0;
    count = 0;
    size = 0;
    locked = 0;
    len = 0;
    written = 0;
    objOut = 0;
    hr = VCALL(*(int **)(param_1 + 0x108), 0x14)(*(int **)(param_1 + 0x108), 0, &count);
    if (hr >= 0) {
        hr = VCALL(*(int **)(param_1 + 0x104), 0x10)(*(int **)(param_1 + 0x104), &size);
        if (hr >= 0) {
            if (size > 0) {
                checkSize = 0;
                hr = fn_82E24128(param_1, *(int *)(param_1 + 0x104),
                                 *(int *)(param_1 + 0x108), &checkSize);
                if (hr < 0) goto done;
                if (checkSize != count) {
                    hr = (int)0x8000FFFF;
                    goto done;
                }
            }
            hr = fn_82E24DB8(count, &objOut);
            obj = objOut;
            if (hr >= 0) {
                hr = VCALL(*(int **)(param_1 + 0x108), 0x14)(*(int **)(param_1 + 0x108), obj, &count);
                if (hr >= 0) {
                    hr = VCALL(*(int **)(param_1 + 0x104), 0x1c)(*(int **)(param_1 + 0x104), 0);
                    if (hr >= 0) {
                        hr = VCALL(obj, 0xc)(obj, &locked, 0, &len);
                        if (hr >= 0) {
                            hr = VCALL(*(int **)(param_1 + 0x104), 0x30)(*(int **)(param_1 + 0x104),
                                                                        locked, len, &written);
                            if (hr >= 0) {
                                hr = VCALL(obj, 0x10)(obj);
                                locked = (hr >> 31) & locked;
                            }
                        }
                    }
                }
            }
        }
    }
done:
    if (locked != 0) {
        VCALL(obj, 0x10)(obj);
    }
    if (obj != 0) {
        VCALL(obj, 8)(obj);
    }
    return hr;
}
