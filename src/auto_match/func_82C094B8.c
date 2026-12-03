typedef struct Format_82C094B8 {
    char pad00[0x8];
    unsigned int width;  /* 0x8 */
    unsigned int height; /* 0xc */
} Format_82C094B8;

typedef struct Stream_82C094B8 {
    unsigned char index; /* 0x0 */
    char pad01[3];
    int type;                /* 0x4 */
    Format_82C094B8 *format; /* 0x8 */
} Stream_82C094B8;

typedef struct Program_82C094B8 {
    char pad00[0x10];
    unsigned int duration; /* 0x10 */
    char pad14[0x7c - 0x14];
    void *streams; /* 0x7c */
} Program_82C094B8;

typedef struct Player_82C094B8 {
    char pad000[0x4];
    Program_82C094B8 *program; /* 0x004 */
    char pad008[0x210 - 0x8];
    int open; /* 0x210 */
    char pad214[0x218 - 0x214];
    void *reader; /* 0x218 */
    char pad21c[0x22c - 0x21c];
    int seeking; /* 0x22c */
    char pad230[0x260 - 0x230];
    void *session; /* 0x260 */
} Player_82C094B8;

extern int fn_82C07298(Player_82C094B8 *self, __int64 time);
extern int fn_82C09348(Player_82C094B8 *self, unsigned int *id, unsigned int *count, int flags);
extern int fn_82C10F40(void *list, unsigned char id, Stream_82C094B8 **out);
extern int fn_82C078F0(Player_82C094B8 *self, unsigned int *fourcc, unsigned short *bitsPerPixel);
extern int fn_82C10AD0(void *session, int type, unsigned int size, void **out);
extern int fn_82C10B28(void *session, int type, void **buffer);
extern int fn_82C114A0(void *reader, void *buffer, unsigned int size, unsigned int *read, unsigned int *flags,
                       __int64 *timestamp, unsigned int *duration, int wait);
extern int fn_82C07C18(int hr);

static __forceinline int ReadSample_82C094B8(Player_82C094B8 *self, void *buffer, unsigned int size,
                                             unsigned int *read, unsigned int *flags, __int64 *timestamp,
                                             unsigned int *duration)
{
    int hr;

    if (self->reader == 0) {
        hr = 0x805000a8;
    } else {
        hr = fn_82C114A0(self->reader, buffer, size, read, flags, timestamp, duration, 0);
        if (hr >= 0 && *read == 0) {
            self->reader = 0;
        }
    }
    return hr;
}

int fn_82C094B8(Player_82C094B8 *self, __int64 time, __int64 *found)
{
    Stream_82C094B8 *stream = 0;
    void *buffer = 0;
    unsigned int id = 0;
    unsigned int count = 0;
    unsigned short bitsPerPixel = 0;
    unsigned int flags = 0;
    unsigned int read = 0;
    unsigned int duration = 0;
    __int64 timestamp;
    unsigned int size;
    int last;
    int hr;

    if (self == 0 || found == 0 || self->open == 0 || (unsigned __int64)time > self->program->duration) {
        return 4;
    }
    *found = 0;
    hr = fn_82C07298(self, time);
    if (hr >= 0) {
        do {
            last = fn_82C09348(self, &id, &count, 0);
            if (count != 0) {
                hr = fn_82C10F40(self->program->streams, (unsigned char)id, &stream);
                if (hr < 0) {
                    break;
                }
                if (stream->type == 2) {
                    hr = fn_82C078F0(self, 0, &bitsPerPixel);
                    if (hr < 0) {
                        break;
                    }
                    size =
                        ((stream->format->width * bitsPerPixel >> 3) + 3 >> 2) * stream->format->height * 4;
                } else {
                    size = stream->type == 1 ? 0x1000 : 0;
                }
                hr = fn_82C10AD0(self->session, 8, size, &buffer);
                if (hr < 0) {
                    break;
                }
                do {
                    hr = ReadSample_82C094B8(self, buffer, size, &read, &flags, &timestamp, &duration);
                    if (hr < 0) {
                        goto done;
                    }
                    if (timestamp >= time) {
                        if (self->seeking != 0) {
                            *found = timestamp;
                        }
                        self->seeking = 0;
                    }
                } while (read != 0);
                hr = fn_82C10B28(self->session, 8, &buffer);
                if (hr < 0) {
                    break;
                }
            }
        } while (last == 0 && self->seeking != 0);
    }
done:
    if (buffer != 0) {
        fn_82C10B28(self->session, 8, &buffer);
    }
    return fn_82C07C18(hr);
}
