typedef struct Stream_82A49C98 {
    unsigned int bytesPerSec;
    unsigned int sampleRate;
    unsigned int loopStart;
    unsigned int loopEnd;
    unsigned char subframe;
    unsigned char channels;
    unsigned short channelMask;
} Stream_82A49C98;

typedef struct Format_82A49C98 {
    unsigned short tag;
    unsigned short channels;
    unsigned short f04;
    unsigned short f06;
    unsigned short numStreams;
    unsigned short f0a;
    union {
        Stream_82A49C98 streams[1];
        struct {
            unsigned int f0c;
            unsigned int f10;
            unsigned int channelMask;
        } ext;
    } u;
} Format_82A49C98;

extern unsigned int lbl_8315D964[9];

static __forceinline unsigned int DefaultMask(unsigned int count)
{
    unsigned int result = 0;

    if (count >= 1 && count <= 8) {
        result = lbl_8315D964[count - 1];
    }
    return result;
}

static __forceinline int IsExtensible(Format_82A49C98 *f)
{
    if (f->tag == 0x166 || f->tag == 0xfffe) return 1;
    return 0;
}

unsigned int fn_82A49C98(Format_82A49C98 *fmt)
{
    unsigned int mask = 0;
    int i;

    if (fmt->tag == 0x165) {
        for (i = 0; i < fmt->numStreams; i++) {
            mask |= (fmt->u.streams[i].channelMask & 0xff) | (fmt->u.streams[i].channelMask >> 8);
        }
        return mask;
    }
    if (IsExtensible(fmt)) {
        return fmt->u.ext.channelMask;
    }
    if (fmt->channels == 1) return 4;
    if (fmt->channels == 2) return 3;
    return DefaultMask(fmt->channels);
}
