typedef struct Store_82F41510 Store_82F41510;

typedef struct StoreVtbl_82F41510 {
    void *slots0[10];
    int (*validate)(Store_82F41510 *self, const unsigned short *path); /* 0x28 */
    int (*find)(Store_82F41510 *self, const unsigned short *path, const unsigned short **key, int arg,
                int *type, int reserved);                                    /* 0x2c */
    int (*create)(Store_82F41510 *self, const unsigned short *key, int arg); /* 0x30 */
    int (*open)(Store_82F41510 *self, const unsigned short *key, int arg);   /* 0x34 */
    void *slots38[2];
    int (*check)(Store_82F41510 *self, const unsigned short *key, unsigned int access); /* 0x40 */
} StoreVtbl_82F41510;

struct Store_82F41510 {
    StoreVtbl_82F41510 *vtbl; /* 0x0 */
    int mode;                 /* 0x4 */
};

#define E_INVALIDARG_82F41510 ((int)0x80070057)
#define E_NOT_FOUND_82F41510 ((int)0xC00D3E8F)
#define E_ACCESS_82F41510 ((int)0xC00D3E8E)

/* Fails when the string reaches maxLength characters without its terminator. */
static __forceinline int CountLength(const unsigned short *text, unsigned int maxLength)
{
    int hr = 0;

    while (maxLength != 0 && *text != 0) {
        text++;
        maxLength--;
    }
    if (maxLength == 0) {
        hr = E_INVALIDARG_82F41510;
    }
    return hr;
}

static __forceinline int CheckLength(const unsigned short *text, unsigned int maxLength)
{
    int hr;

    if (text != 0) {
        hr = CountLength(text, maxLength);
    } else {
        hr = E_INVALIDARG_82F41510;
    }
    return hr;
}

int fn_82F41510(Store_82F41510 *store, const unsigned short *path, int arg, int *expectedType,
                int existingOnly)
{
    const unsigned short *key;
    int type;
    int hr;

    hr = CheckLength(path, 0x400);
    if (hr < 0) {
        hr = E_INVALIDARG_82F41510;
        goto done;
    }
    hr = store->vtbl->validate(store, path);
    if (hr < 0) {
        goto done;
    }
    if (hr != 0) {
        hr = E_INVALIDARG_82F41510;
        goto done;
    }
    key = path;
    type = 2;
    hr = store->vtbl->find(store, path, &key, arg, &type, 0);
    if (hr == E_NOT_FOUND_82F41510) {
        if (existingOnly == 0) {
            goto done;
        }
    } else {
        if (hr < 0) {
            goto done;
        }
        if (hr == 0) {
            if (expectedType != 0) {
                if (existingOnly != 0) {
                    goto done;
                }
                if (type != *expectedType) {
                    hr = store->vtbl->check(store, key, 0x1000);
                    if (hr < 0) {
                        goto done;
                    }
                    if (hr == 0) {
                        hr = E_INVALIDARG_82F41510;
                        goto done;
                    }
                    hr = 0;
                }
            }
            if (existingOnly != 0) {
                goto done;
            }
            hr = store->vtbl->open(store, key, arg);
            if (hr < 0) {
                goto done;
            }
            if (hr == 0) {
                hr = E_ACCESS_82F41510;
                goto done;
            }
            hr = store->vtbl->check(store, key, 0x40);
            if (hr < 0) {
                goto done;
            }
            if (store->mode != 1 && hr == 0) {
                hr = E_ACCESS_82F41510;
                goto done;
            }
            hr = 0;
            goto done;
        }
    }
    if (existingOnly == 0) {
        hr = store->vtbl->create(store, key, arg);
        if (hr < 0) {
            goto done;
        }
        if (hr != 0) {
            hr = E_INVALIDARG_82F41510;
            goto done;
        }
    }
    hr = 0;
done:
    return hr;
}
