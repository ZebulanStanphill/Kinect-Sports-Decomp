typedef struct Inner_82E7B958 {
    int f0;
    int f4;
    int *vbptr;
} Inner_82E7B958;

typedef struct Outer_82E7B958 {
    char pad[0x20];
    Inner_82E7B958 *inner;
} Outer_82E7B958;

typedef struct Variant_82E7B958 {
    unsigned short vt;
    unsigned short reserved[3];
    unsigned int data[2];
} Variant_82E7B958;

extern int fn_82EEE678(void *base, int stream, const unsigned short *name, unsigned short *lang,
                       unsigned short *indices, unsigned short *count, int caseSensitive);
extern int fn_82EEE8D8(void *base, int stream, unsigned short index, unsigned short *name,
                       unsigned short *nameLen, unsigned int *type, unsigned short *lang,
                       unsigned char *value, unsigned int *len, int a, int b);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void fn_82E7F0F8(Variant_82E7B958 *v);
extern int fn_82E7F108(Variant_82E7B958 *v, int vt, unsigned char *value, unsigned int len);
extern void fn_82E72FB8(Variant_82E7B958 *v);
extern int fn_82E80868(Variant_82E7B958 *v);
extern int fn_82E804C0(Variant_82E7B958 *dst, Variant_82E7B958 *src);
extern int fn_82E7E900(Variant_82E7B958 *dst, Variant_82E7B958 *src);

#define VBASE(o) ((char *)((o)->inner->vbptr[2] + (int)(o)->inner + 8))

int fn_82E7B958(Outer_82E7B958 *o, int stream, const unsigned short *name, Variant_82E7B958 *out)
{
    unsigned short count;
    unsigned int len;
    unsigned int type;
    Variant_82E7B958 value;
    unsigned short *indices;
    unsigned char *data;
    unsigned short i;
    int vt;
    unsigned int size;
    int hr;

    count = 0;
    len = 0;
    type = 2;
    data = 0;
    hr = fn_82EEE678(VBASE(o), stream, name, 0, 0, &count, 1);
    if (hr < 0) {
        goto done;
    }
    if (count == 0) {
        hr = 0xc00d3e8d;
        goto done;
    }
    size = count * sizeof(unsigned short);
    indices = fn_82E50BE8(size, 0, 0, 0, 0);
    if (indices == 0) {
        hr = 0x8007000e;
        goto done;
    }
    hr = fn_82EEE678(VBASE(o), stream, name, 0, indices, &count, 1);
    if (hr >= 0) {
        for (i = 0; count > i; i++) {
            fn_82E7F0F8(&value);
            hr = fn_82EEE8D8(VBASE(o), stream, indices[i], 0, 0, &type, 0, 0, &len, 1, 0);
            if (hr < 0) {
                goto fail;
            }
            if (data != 0) {
                fn_82E4FE40(data);
            }
            data = fn_82E50BE8(len, 0, 0, 0, 0);
            if (data != 0) {
            } else {
                goto oom;
            }
            hr = fn_82EEE8D8(VBASE(o), stream, indices[i], 0, 0, 0, 0, data, &len, 1, 0);
            if (hr < 0) {
                goto fail;
            }
            switch (type) {
            case 0:
                vt = 0x13;
                break;
            case 1:
                vt = 0x1f;
                break;
            case 2:
                vt = 0x41;
                break;
            case 3:
                vt = 0xb;
                break;
            case 4:
                vt = 0x15;
                break;
            case 5:
                vt = 0x12;
                break;
            case 6:
                vt = 0x48;
                break;
            default:
                goto bad_type;
            }
            hr = fn_82E7F108(&value, vt, data, len);
            if (hr >= 0) {
                if (count > 1) {
                    if (out->vt != 0 && ((value.vt ^ out->vt) & 0xfff) != 0) {
                        hr = fn_82E80868(out);
                        if (hr < 0) {
                            goto fail;
                        }
                    }
                    hr = fn_82E804C0(out, &value);
                } else {
                    hr = fn_82E7E900(out, &value);
                }
            }
            if (hr < 0) {
                goto fail;
            }
            fn_82E72FB8(&value);
        }
    }
    goto cleanup;
oom:
    hr = 0x8007000e;
    goto fail;
bad_type:
    hr = 0xc00d3e8c;
fail:
    fn_82E72FB8(&value);
cleanup:
    fn_82E4FE40(indices);
    if (data != 0) {
        fn_82E4FE40(data);
    }
done:
    return hr;
}
