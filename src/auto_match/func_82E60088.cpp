#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E60088 {
    unsigned int words[4];
};

struct Output_82E60088;
struct Profile_82E60088;

struct Reader_82E60088 {
    virtual void Reserved00();
    virtual void Reserved04();
    virtual void Reserved08();
    virtual void Reserved0C();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual int GetProperty(const Guid_82E60088 *, unsigned int *);
    virtual void Reserved20();
    virtual void Reserved24();
    virtual void Reserved28();
    virtual void Reserved2C();
    virtual void Reserved30();
    virtual void Reserved34();
    virtual void Reserved38();
    virtual void Reserved3C();
    virtual void Reserved40();
    virtual void Reserved44();
    virtual void Reserved48();
    virtual void Reserved4C();
    virtual void Reserved50();
    virtual void Reserved54();
    virtual void Reserved58();
    virtual void Reserved5C();
    virtual void Reserved60();
    virtual void Reserved64();
    virtual void Reserved68();
    virtual void Reserved6C();
    virtual void Reserved70();
    virtual void Reserved74();
    virtual void Reserved78();
    virtual void Reserved7C();
    virtual void Reserved80();
    virtual int GetOutputCount(unsigned int *);
    virtual int GetOutput(unsigned int, unsigned short *, Output_82E60088 **);
};

struct Output_82E60088 {
    virtual void Reserved00();
    virtual void Reserved04();
    virtual unsigned int Release();
    virtual void Reserved0C();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual void Reserved1C();
    virtual void Reserved20();
    virtual void Reserved24();
    virtual void Reserved28();
    virtual void Reserved2C();
    virtual void Reserved30();
    virtual void Reserved34();
    virtual void Reserved38();
    virtual void Reserved3C();
    virtual void Reserved40();
    virtual void Reserved44();
    virtual void Reserved48();
    virtual void Reserved4C();
    virtual void Reserved50();
    virtual void Reserved54();
    virtual void Reserved58();
    virtual void Reserved5C();
    virtual void Reserved60();
    virtual void Reserved64();
    virtual void Reserved68();
    virtual void Reserved6C();
    virtual void Reserved70();
    virtual void Reserved74();
    virtual void Reserved78();
    virtual void Reserved7C();
    virtual void Reserved80();
    virtual void Reserved84();
    virtual void Reserved88();
    virtual void Reserved8C();
    virtual int GetProfile(Profile_82E60088 **);
};

struct Profile_82E60088 {
    virtual void Reserved00();
    virtual void Reserved04();
    virtual unsigned int Release();
    virtual void Reserved0C();
    virtual void Reserved10();
    virtual void Reserved14();
    virtual void Reserved18();
    virtual void Reserved1C();
    virtual void Reserved20();
    virtual void Reserved24();
    virtual void Reserved28();
    virtual void Reserved2C();
    virtual void Reserved30();
    virtual void Reserved34();
    virtual void Reserved38();
    virtual void Reserved3C();
    virtual void Reserved40();
    virtual void Reserved44();
    virtual void Reserved48();
    virtual void Reserved4C();
    virtual void Reserved50();
    virtual void Reserved54();
    virtual void Reserved58();
    virtual void Reserved5C();
    virtual void Reserved60();
    virtual void Reserved64();
    virtual void Reserved68();
    virtual void Reserved6C();
    virtual void Reserved70();
    virtual void Reserved74();
    virtual void Reserved78();
    virtual void Reserved7C();
    virtual void Reserved80();
    virtual int GetType(Guid_82E60088 *);
    virtual int GetFlags(unsigned int *);
};

extern "C" {
extern const Guid_82E60088 lbl_8202E618;
extern const Guid_82E60088 lbl_821537B8;
extern const Guid_82E60088 lbl_8214C2A0;
extern const Guid_82E60088 lbl_8214C280;
extern const Guid_82E60088 lbl_8214C270;

extern int fn_82E5FD40(Profile_82E60088 *, unsigned int *);
extern int fn_82E5E6C0(Output_82E60088 *);
extern int fn_82E5E1F0(Output_82E60088 *, int, unsigned int *, unsigned int *);
extern int fn_82E5E7D8(Reader_82E60088 *, unsigned int *);
}

extern "C" int fn_82E60088(Reader_82E60088 *self, unsigned int *result)
{
    Profile_82E60088 *profile;
    Output_82E60088 *output;
    unsigned int count;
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

    Profile_82E60088 **profileSlot = &profile;
    *result = 0;
    output = 0;
    profile = 0;
    count = 0;
    hr = self->GetOutputCount(&count);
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

        hr = self->GetOutput(i, &stream, &output);
        if (hr < 0) {
            break;
        }
        hr = output->GetProfile(profileSlot);
        if (hr < 0) {
            break;
        }
        if (profile == 0) {
            hr = (int)0xc00d36bb;
            break;
        }

        unsigned int flags = 0;
        hr = profile->GetFlags(&flags);
        if (hr < 0) {
            break;
        }
        type = lbl_8202E618;
        noFlags = flags == 0 ? noFlags : 0;
        hr = profile->GetType(&type);
        if (hr < 0) {
            break;
        }
        if (memcmp(&lbl_821537B8, &type, sizeof(type)) == 0) {
            hasType = 1;
        }

        {
            unsigned int audioSize = 0;
            if (fn_82E5FD40(profile, &audioSize) != 0) {
                unsigned int size = fn_82E5E6C0(output) + audioSize;
                if (size > maxSize) {
                    maxSize = size;
                }
                ++audioCount;
            }
        }
        if (profile != 0) {
            profile->Release();
            profile = 0;
        }

        {
            unsigned int bitrate = 0;
            hr = fn_82E5E1F0(output, (int)&lbl_8214C2A0, &bitrate, 0);
            if (hr < 0) {
                break;
            }
            total += bitrate;
        }
        if (output != 0) {
            output->Release();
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

    {
        unsigned int value = 0;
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

        unsigned int propertyMax = 0;
        if (self->GetProperty(&lbl_8214C280, &propertyMax) == 0 && *result > propertyMax) {
            *result = propertyMax;
        }
        if (*result < maxSize + 29) {
            *result = maxSize + 29;
        }
        {
            unsigned int propertyMin = 0;
            if (self->GetProperty(&lbl_8214C270, &propertyMin) == 0 && *result < propertyMin) {
                *result = propertyMin;
            }
        }
    }
    if (count == 1 && audioCount == 1) {
        unsigned int block = maxSize + 17;
        *result = ((*result - 12) / block) * block + 12;
    }

done:
    if (output != 0) {
        output->Release();
        output = 0;
    }
    if (profile != 0) {
        profile->Release();
    }
    return hr;
}
