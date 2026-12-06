#include <string.h>

#pragma intrinsic(memcmp)

struct Guid_82E5FD40 {
    unsigned int words[4];
};

struct Format_82E5FD40 {
    unsigned short tag;
    unsigned short channels;
    unsigned int samplesPerSecond;
    unsigned int bytesPerSecond;
    unsigned short blockAlign;
};

struct Media_82E5FD40 {
    char pad[0x40];
    unsigned int formatSize;
    Format_82E5FD40 *format;
};

struct MediaId_82E5FD40 {
    unsigned __int64 first;
    unsigned __int64 second;
};

class Reader_82E5FD40
{
    virtual void Reserved00();
    virtual void Reserved04();
    virtual void Reserved08();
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

  public:
    virtual int GetType(Guid_82E5FD40 *);
    virtual void Reserved88();
    virtual void Reserved8C();
    virtual int GetMedia(MediaId_82E5FD40, Media_82E5FD40 **);
    virtual void ReleaseMedia(MediaId_82E5FD40, Media_82E5FD40 *);
};

extern "C" const Guid_82E5FD40 lbl_8202E618;
extern "C" const Guid_82E5FD40 lbl_821537A8;
extern "C" const MediaId_82E5FD40 lbl_82153828;

static __forceinline int IsPcm_82E5FD40(unsigned short tag)
{
    return tag == 1 || tag == 0xfffe || tag == 3;
}

extern "C" int fn_82E5FD40(Reader_82E5FD40 *self, unsigned int *out)
{
    if (self == 0) {
        return 0;
    }

    unsigned int size = 0;
    if (out != 0) {
        *out = 0;
    }

    Media_82E5FD40 *media = 0;
    Guid_82E5FD40 type = lbl_8202E618;
    int recognized = 0;
    if (self->GetType(&type) < 0) {
        goto done;
    }
    if (memcmp(&lbl_821537A8, &type, sizeof(type)) != 0) {
        recognized = 0;
        goto done;
    }
    if (self->GetMedia(lbl_82153828, &media) < 0) {
        goto done;
    }
    if (media != 0 && media->formatSize >= 18) {
        Format_82E5FD40 *format = media->format;
        if (format != 0) {
            recognized = 1;
            unsigned short tag = format->tag;
            if (IsPcm_82E5FD40(tag)) {
                size = (format->bytesPerSecond & 0x1fffffff) / 10;
            } else if (tag == 0x55 || tag == 0xb) {
                recognized = 0;
            } else {
                size = format->blockAlign;
            }
        }
    }
done:
    if (out != 0) {
        *out = size;
    }
    if (media != 0) {
        self->ReleaseMedia(lbl_82153828, media);
    }
    return recognized;
}
