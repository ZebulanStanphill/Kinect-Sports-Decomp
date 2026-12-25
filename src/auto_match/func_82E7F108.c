typedef struct Unknown_82E7F108 Unknown_82E7F108;

typedef struct UnknownVtbl_82E7F108 {
    long (*QueryInterface)(Unknown_82E7F108 *self, const void *iid, void **object);
    unsigned long (*AddRef)(Unknown_82E7F108 *self);
    unsigned long (*Release)(Unknown_82E7F108 *self);
} UnknownVtbl_82E7F108;

struct Unknown_82E7F108 {
    const UnknownVtbl_82E7F108 *vtbl;
};

typedef struct Variant_82E7F108 {
    unsigned short vt;
    unsigned short reserved[3];

    union {
        short boolVal;
        unsigned short *wideString;
        void *uuid;
        Unknown_82E7F108 *unknown;

        struct {
            unsigned long size;
            unsigned char *data;
        } blob;
    } value;
} Variant_82E7F108;

extern void *fn_82E4FE08(unsigned long size);
extern long fn_82E7E7E0(Variant_82E7F108 *variant);
extern int fn_82A2A288(unsigned int codePage, unsigned long flags, const char *source, int sourceLength,
                       unsigned short *dest, int destLength);
extern unsigned long fn_82A1F470(void);
extern long fn_82A3F758(unsigned short *dest, unsigned long destCount, const unsigned short *source);
extern void *memcpy(void *dest, const void *source, unsigned int size);

#define TYPE_MASK 0xfff

static __inline long CopyWide_82E7F108(unsigned short *dest, unsigned long destCount,
                                       const unsigned short *source)
{
    long hr;

    if (destCount > 0x7fffffff) {
        hr = 0x80070057;
    } else {
        hr = fn_82A3F758(dest, destCount, source);
    }
    return hr;
}

/* Fills an empty variant of the given type from a raw byte buffer. */
long fn_82E7F108(Variant_82E7F108 *variant, unsigned short type, const unsigned char *data,
                 unsigned long size)
{
    long hr = 0;
    short boolValue = 0;
    unsigned long count;
    unsigned long error;

    if (data == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (variant->vt != 0) {
        hr = 0xC00D36EA;
        goto done;
    }
    variant->vt = type;
    if (type & 0x1000) {
        hr = 0xC00D36EB;
        goto done;
    }
    if (size == 0 && type != 0) {
        hr = 0x80070057;
        goto done;
    }
    if (type == 11) {
        count = size;
        while (count != 0) {
            count--;
            if (data[count] != 0) {
                boolValue = -1;
                break;
            }
        }
    }
    if (type == 8) {
        variant->vt = 31;
    }
    switch (variant->vt & TYPE_MASK) {
    case 14:
        if (size == 16) {
            memcpy(variant, data, 16);
        } else {
            hr = 0x80070057;
        }
        break;
    case 11:
        variant->value.boolVal = boolValue;
        break;
    case 72:
        if (size == 16) {
            variant->value.uuid = fn_82E4FE08(16);
            if (variant->value.uuid == 0) {
                hr = 0x8007000E;
                break;
            }
            memcpy(variant->value.uuid, data, 16);
        } else {
            hr = 0x80070057;
        }
        break;
    case 65:
        variant->value.blob.data = fn_82E4FE08(size);
        if (variant->value.blob.data == 0) {
            hr = 0x8007000E;
            break;
        }
        variant->value.blob.size = size;
        memcpy(variant->value.blob.data, data, size);
        break;
    case 2:
    case 3:
    case 9:
    case 13:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 64:
        if (size <= 8) {
            memcpy(&variant->value, data, size);
        } else {
            hr = 0x80070057;
        }
        break;
    case 31:
        if ((size & 1) != 0) {
            hr = 0x80070057;
            break;
        }
        if (size < 2) {
            hr = 0x80070057;
            goto cleanup;
        }
        variant->value.wideString = fn_82E4FE08(size);
        if (variant->value.wideString == 0) {
            hr = 0x8007000E;
            break;
        }
        variant->value.wideString[0] = 0;
        hr = CopyWide_82E7F108(variant->value.wideString, size / 2, (const unsigned short *)data);
        if (hr < 0) {
            goto cleanup;
        }
        break;
    case 30:
        variant->value.wideString = fn_82E4FE08(size * 2);
        if (variant->value.wideString == 0) {
            hr = 0x8007000E;
            break;
        }
        variant->vt = 31;
        if (fn_82A2A288(0, 0, (const char *)data, size, variant->value.wideString, size) == 0) {
            error = fn_82A1F470();
            hr = (long)error <= 0 ? (long)error : (long)((error & 0xffff) | 0x80070000);
            if (hr >= 0) {
                hr = 0x8000FFFF;
            }
            break;
        }
        variant->value.wideString[size - 1] = 0;
        break;
    default:
        hr = 0x80070057;
        break;
    }
    if (hr < 0) {
        goto cleanup;
    }
    switch (variant->vt & TYPE_MASK) {
    case 9:
    case 13:
        if (variant->value.unknown != 0) {
            variant->value.unknown->vtbl->AddRef(variant->value.unknown);
        }
        break;
    }
done:
    return hr;

cleanup:
    fn_82E7E7E0(variant);
    return hr;
}
