/* XMA playback creation: lays out the playback object (header, stream contexts, then the stream
 * buffers) in caller memory or a new allocation, flushes the buffers from the data cache, sets up
 * each stream's hardware context fields and, unless deferred, creates the hardware contexts. */
typedef struct Stream_8307E7A8 {
    unsigned int sampleRate;     /* 0x0 */
    unsigned int subframes;      /* 0x4 */
    unsigned char channels;      /* 0x8 */
    unsigned char loopSubframes; /* 0x9 */
    unsigned char pad[2];
} Stream_8307E7A8;

typedef struct Entry_8307E7A8 {
    unsigned int word0hi : 5;     /* 0x00 */
    unsigned int outputSize : 5;  /* output buffer size in 128-byte blocks */
    unsigned int word0lo : 22;
    unsigned int valid : 1;       /* 0x04 */
    unsigned int word1b30 : 1;
    unsigned int stereo : 1;
    unsigned int sampleRate : 2;
    unsigned int word1mid : 3;
    unsigned int loopSubframes : 4;
    unsigned int word1lo : 20;
    unsigned int pad08[5];
    unsigned int inputBuffer; /* 0x1c: physical address */
    unsigned int outBuffer;   /* 0x20: physical address */
    unsigned int pad24[8];
    void *input;              /* 0x44 */
    void *output;             /* 0x48 */
    unsigned int pad4c[5];
} Entry_8307E7A8; /* 0x60 */

typedef struct Playback_8307E7A8 {
    unsigned int count;        /* 0x0 */
    unsigned int flags;        /* 0x4 */
    Entry_8307E7A8 *entries;   /* 0x8 */
    unsigned int padC;
    Entry_8307E7A8 storage[1]; /* 0x10 */
} Playback_8307E7A8;

extern char lbl_832654D4[];
extern unsigned int fn_8307DBA0(unsigned int count, Stream_8307E7A8 *streams);
extern void *fn_8307E9D8(void *heap, unsigned int size, unsigned int tag);
extern void fn_8307E9E8(void *heap, void *p, unsigned int tag);
extern long fn_8307DC58(Playback_8307E7A8 *pb);
extern int fn_8307DD20(Playback_8307E7A8 *pb);
extern void *fn_82A1D9A8(void *dst, int value, unsigned int size);
extern unsigned int MmGetPhysicalAddress(void *p);
void __dcbf(int offset, void const *base);

long fn_8307E7A8(unsigned int count, Stream_8307E7A8 *streams, unsigned int flags, Playback_8307E7A8 **out,
                 void *memory)
{
    unsigned int size = fn_8307DBA0(count, streams);
    unsigned int header;
    unsigned int dataSize;
    unsigned int offset;
    unsigned int i;
    unsigned int rate;
    unsigned char *data;
    Playback_8307E7A8 *pb;
    long hr;

    pb = (Playback_8307E7A8 *)memory;
    if (pb == 0) {
        pb = (Playback_8307E7A8 *)fn_8307E9D8(lbl_832654D4, size, 0xa7820007);
        if (pb == 0) {
            return 0x8007000e;
        }
    }
    header = (count * sizeof(Entry_8307E7A8) + 0x8f) & ~0x7f;
    dataSize = size - header;
    fn_82A1D9A8(pb, 0, size);
    pb->count = count;
    data = (unsigned char *)pb + header;
    pb->entries = pb->storage;
    for (offset = 0; offset < dataSize; offset += 0x80) {
        __dcbf(offset, data);
    }
    pb->flags = flags | 0x30000;
    for (i = 0; i < count; i++) {
        Entry_8307E7A8 *e = &pb->entries[i];
        e->input = data;
        if (streams[i].sampleRate <= 24000) {
            rate = 0;
        } else if (streams[i].sampleRate <= 32000) {
            rate = 1;
        } else {
            rate = (streams[i].sampleRate > 44100) + 2;
        }
        e->sampleRate = rate;
        e->stereo = streams[i].channels - 1;
        e->loopSubframes = streams[i].loopSubframes;
        e->inputBuffer = MmGetPhysicalAddress(data);
        e->outputSize = (streams[i].channels * streams[i].subframes) >> 7;
        e->valid = 1;
        data += streams[i].channels * streams[i].subframes * 2;
        e->output = data;
        e->outBuffer = MmGetPhysicalAddress(data);
        data += streams[i].channels * 256;
    }
    if (!(flags & 1)) {
        hr = fn_8307DC58(pb);
        if (hr < 0) {
            fn_8307DD20(pb);
            if (!(pb->flags & 2)) {
                fn_8307E9E8(lbl_832654D4, pb, 0xa7820007);
            }
            return hr;
        }
    }
    *out = pb;
    return 0;
}
