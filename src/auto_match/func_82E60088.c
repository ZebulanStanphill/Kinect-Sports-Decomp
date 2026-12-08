#include <string.h>

#pragma intrinsic(memcmp)

typedef struct Guid_82E60088 {
    unsigned int words[4];
} Guid_82E60088;

typedef struct Reader_82E60088 Reader_82E60088;
typedef struct Output_82E60088 Output_82E60088;
typedef struct Profile_82E60088 Profile_82E60088;

typedef struct ReaderVtable_82E60088 {
    void *pad00[7];
    int (*GetProperty)(Reader_82E60088 *, const Guid_82E60088 *, unsigned int *);
    void *pad20[25];
    int (*GetOutputCount)(Reader_82E60088 *, unsigned int *);
    int (*GetOutput)(Reader_82E60088 *, unsigned int, unsigned short *, Output_82E60088 **);
} ReaderVtable_82E60088;

typedef struct OutputVtable_82E60088 {
    void *pad00[2];
    unsigned int (*Release)(Output_82E60088 *);
    void *pad0c[33];
    int (*GetProfile)(Output_82E60088 *, Profile_82E60088 **);
} OutputVtable_82E60088;

typedef struct ProfileVtable_82E60088 {
    void *pad00[2];
    unsigned int (*Release)(Profile_82E60088 *);
    void *pad0c[30];
    int (*GetType)(Profile_82E60088 *, Guid_82E60088 *);
    int (*GetFlags)(Profile_82E60088 *, unsigned int *);
} ProfileVtable_82E60088;

struct Reader_82E60088 {
    const ReaderVtable_82E60088 *vt;
};

struct Output_82E60088 {
    const OutputVtable_82E60088 *vt;
};

struct Profile_82E60088 {
    const ProfileVtable_82E60088 *vt;
};

extern const Guid_82E60088 lbl_8202E618;
extern const Guid_82E60088 lbl_821537B8;
extern const Guid_82E60088 lbl_8214C2A0;
extern const Guid_82E60088 lbl_8214C280;
extern const Guid_82E60088 lbl_8214C270;

extern int fn_82E5FD40(Profile_82E60088 *, unsigned int *);
extern int fn_82E5E6C0(Output_82E60088 *);
extern int fn_82E5E1F0(Output_82E60088 *, int, unsigned int *, unsigned int *);
extern int fn_82E5E7D8(Reader_82E60088 *, unsigned int *);

int fn_82E60088(Reader_82E60088 *self, unsigned int *result)
{
    Profile_82E60088 *profile;
    Output_82E60088 *output;
    unsigned int count;
    unsigned int propertyMax;
    unsigned int value;
    Guid_82E60088 type;
    unsigned int total;
    int noFlags;
    int hasType;
    unsigned int maxSize;
    unsigned short audioCount;
    unsigned int i;
    int hr;

    if (self == 0 || result == 0) {
        return (int)0x80070057;
    }

    *result = 0;
    output = 0;
    profile = 0;
    count = 0;
    hr = self->vt->GetOutputCount(self, &count);
    if (hr < 0) {
        goto done;
    }

    total = 0;
    noFlags = 1;
    hasType = 0;
    maxSize = 0;
    audioCount = 0;
    for (i = 0; i < count; ++i) {
        unsigned short stream = 0;

        hr = self->vt->GetOutput(self, i, &stream, &output);
        if (hr < 0) {
            goto done;
        }
        hr = output->vt->GetProfile(output, &profile);
        if (hr < 0) {
            goto done;
        }
        if (profile == 0) {
            hr = (int)0xc00d36bb;
            break;
        }

        propertyMax = 0;
        hr = profile->vt->GetFlags(profile, &propertyMax);
        if (hr < 0) {
            goto done;
        }
        type = lbl_8202E618;
        noFlags = propertyMax == 0 ? noFlags : 0;
        hr = profile->vt->GetType(profile, &type);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(&lbl_821537B8, &type, sizeof(type)) == 0) {
            hasType = 1;
        }

        value = 0;
        if (fn_82E5FD40(profile, &value) != 0) {
            unsigned int size = fn_82E5E6C0(output) + value;
            if (size > maxSize) {
                maxSize = size;
            }
            ++audioCount;
        }
        if (profile != 0) {
            profile->vt->Release(profile);
            profile = 0;
        }

        value = 0;
        hr = fn_82E5E1F0(output, (int)&lbl_8214C2A0, &value, 0);
        if (hr < 0) {
            goto done;
        }
        total += value;
        if (output != 0) {
            output->vt->Release(output);
            output = 0;
        }
    }
    if (hr < 0) {
        goto done;
    }

    *result = (total >> 3) / 10;
    if (*result < 400) {
        *result = 400;
    }
    if (noFlags && hasType) {
        *result = 64000;
        goto done;
    }

    value = 0;
    hr = fn_82E5E7D8(self, &value);
    if (hr < 0) {
        goto done;
    }
    if (value > 350000) {
        if (*result > 8000) {
            *result = 8000;
        }
    } else if (*result > 1444) {
        *result = 1444;
    }
    if (total > value) {
        *result *= 2;
    }

    propertyMax = 0;
    if (self->vt->GetProperty(self, &lbl_8214C280, &propertyMax) == 0 && *result > propertyMax) {
        *result = propertyMax;
    }
    if (*result < maxSize + 29) {
        *result = maxSize + 29;
    }
    {
        unsigned int propertyMin = 0;
        if (self->vt->GetProperty(self, &lbl_8214C270, &propertyMin) == 0 && *result < propertyMin) {
            *result = propertyMin;
        }
    }
    if (count == 1 && audioCount == 1) {
        unsigned int block = maxSize + 17;
        *result = ((*result - 12) / block) * block + 12;
    }

done:
    if (output != 0) {
        output->vt->Release(output);
        output = 0;
    }
    if (profile != 0) {
        profile->vt->Release(profile);
    }
    return hr;
}
