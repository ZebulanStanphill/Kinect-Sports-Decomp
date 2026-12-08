typedef struct Triple_82E5F1F0 {
    unsigned int x; /* 0x0 */
    unsigned int y; /* 0x4 */
    unsigned int z; /* 0x8 */
} Triple_82E5F1F0;

typedef struct Attributes_82E5F1F0 Attributes_82E5F1F0;

typedef struct AttributesVtbl_82E5F1F0 {
    void *slots[15];
    int (*GetBlob)(Attributes_82E5F1F0 *self, const void *key, void *buffer, unsigned int size,
                   unsigned int *written); /* 0x3c */
} AttributesVtbl_82E5F1F0;

struct Attributes_82E5F1F0 {
    AttributesVtbl_82E5F1F0 *vt;
};

extern char lbl_8214C290[];
extern char lbl_8214C2A0[];
extern int fn_82E5A160(void *target, unsigned int value);
extern int fn_82E5A170(void *target, unsigned int value);
extern int fn_82E5A180(void *target, unsigned int value);
extern int fn_82E5A190(void *target, unsigned int value);
extern int fn_82E5A1A0(void *target, unsigned int value);
extern int fn_82E5A1B0(void *target, unsigned int value);

static __forceinline int SetX(void *target, unsigned int low, unsigned int high)
{
    int hr = fn_82E5A190(target, low);
    if (hr >= 0)
        hr = fn_82E5A160(target, high);
    return hr;
}

static __forceinline int SetY(void *target, unsigned int low, unsigned int high)
{
    int hr = fn_82E5A1A0(target, low);
    if (hr >= 0)
        hr = fn_82E5A170(target, high);
    return hr;
}

static __forceinline int SetZ(void *target, unsigned int low, unsigned int high)
{
    int hr = fn_82E5A1B0(target, low);
    if (hr >= 0)
        hr = fn_82E5A180(target, high);
    return hr;
}

int fn_82E5F1F0(Attributes_82E5F1F0 *attributes, void *target)
{
    Triple_82E5F1F0 first;
    Triple_82E5F1F0 second;
    unsigned int written;
    unsigned int value;
    unsigned int other;
    int hrFirst;
    int hr;

    if (attributes == 0 || target == 0)
        return 0x80004003;
    written = 0;
    hrFirst = attributes->vt->GetBlob(attributes, lbl_8214C290, &first, 0xc, &written);
    value = 0;
    if (hrFirst >= 0) {
        if (written != 0xc)
            return 0xC00D36BB;
        value = first.x;
    }
    hr = attributes->vt->GetBlob(attributes, lbl_8214C2A0, &second, 0xc, &written);
    if (hr >= 0) {
        if (written != 0xc)
            return 0xC00D36BB;
        other = second.x;
        if (hrFirst < 0)
            value = other;
    } else if (hrFirst >= 0) {
        other = value;
    } else {
        return 0xC00D4654;
    }
    hr = SetX(target, other, value);
    if (hr < 0)
        return hr;
    hr = SetY(target, second.y, first.y);
    if (hr < 0)
        return hr;
    return SetZ(target, second.z, first.z);
}
