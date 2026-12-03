typedef unsigned int size_t;
void *memcpy(void *dest, const void *src, size_t size);

typedef struct Entry_82C075D8 {
    unsigned char id; /* 0x0 */
    char pad01[3];
    int active; /* 0x4 */
} Entry_82C075D8;

typedef struct Stream_82C075D8 {
    void *index; /* 0x0 */
} Stream_82C075D8;

typedef struct Program_82C075D8 {
    char pad00[0x14];
    unsigned int maxSpan; /* 0x14 */
} Program_82C075D8;

typedef struct Version_82C075D8 {
    unsigned char major;  /* 0x0 */
    unsigned char minor;  /* 0x1 */
    unsigned short build; /* 0x2 */
} Version_82C075D8;

typedef struct Decoder_82C075D8 {
    char pad000[0x4];
    Program_82C075D8 *program; /* 0x004 */
    char pad008[0x210 - 0x8];
    int open;  /* 0x210 */
    int state; /* 0x214 */
    char pad218[0x21c - 0x218];
    int paused; /* 0x21c */
    char pad220[0x238 - 0x220];
    void *entries; /* 0x238 */
    void *streams; /* 0x23c */
    char pad240[0x24c - 0x240];
    int unsynced; /* 0x24c */
    char pad250[0x268 - 0x250];
    void *name;              /* 0x268 */
    unsigned int nameSize;   /* 0x26c */
    unsigned short language; /* 0x270 */
    unsigned short build;    /* 0x272 */
    unsigned char major;     /* 0x274 */
    unsigned char minor;     /* 0x275 */
    char pad276[0x278 - 0x276];
    int warned; /* 0x278 */
} Decoder_82C075D8;

extern int fn_82C10F68(void *list, unsigned int *iterator, Entry_82C075D8 **entry, unsigned char *flags);
extern int fn_82C10FD0(void *list, unsigned int iterator, Entry_82C075D8 **entry, unsigned char *flags);
extern void fn_82C11038(void *list, unsigned int iterator);
extern int fn_82C10F40(void *list, unsigned char id, Stream_82C075D8 **out);
extern int fn_82C113F8(void *index, __int64 *start, __int64 *end);

int fn_82C075D8(Decoder_82C075D8 *self, int id, void *data, int *handled)
{
    Entry_82C075D8 *entry = 0;
    int hr = 0;
    __int64 start = 0;
    __int64 first = 0x07ffffffffffffff;
    __int64 end = 0;
    unsigned int iterator = 0;
    unsigned char flags = 0;
    __int64 last = 0;
    Stream_82C075D8 *stream = 0;

    if (*handled == 0) {
        switch (id) {
        case 0:
            self->state = 2;
            self->open = 1;
            if (self->paused != 0) {
                return 0x500006;
            }
            return 0;
        case 0x10010:
            self->state = 4;
            hr = 0;
            break;
        case 0x20000:
        case 0xa0000:
            break;
        case 0x20030:
            hr = fn_82C10F68(self->entries, &iterator, &entry, &flags);
            if (hr == 0x80500016) {
                hr = 0x805000a7;
                break;
            }
            if (hr < 0) {
                break;
            }
            self->unsynced = 0;
            while (hr != 0x80500016) {
                if (hr < 0) {
                    goto done;
                }
                if (entry->active != 0) {
                    hr = fn_82C10F40(self->streams, entry->id, &stream);
                    if (hr < 0) {
                        goto done;
                    }
                    hr = fn_82C113F8(stream->index, &start, &end);
                    if (hr == 0x8050000b) {
                        self->unsynced = 0;
                    } else {
                        if (hr < 0) {
                            goto done;
                        }
                        if (end - start > self->program->maxSpan) {
                            self->unsynced = 1;
                        }
                        if (start < first) {
                            first = start;
                        }
                        if (end > last) {
                            last = end;
                        }
                        if (last - first > self->program->maxSpan) {
                            self->unsynced = 1;
                        }
                    }
                }
                hr = fn_82C10FD0(self->entries, iterator, &entry, &flags);
            }
            fn_82C11038(self->entries, iterator);
            if (self->unsynced != 0) {
                if (self->warned == 0) {
                    self->warned = 1;
                }
                hr = 0x80500000;
                break;
            }
            hr = 1;
            break;
        case 0xb0000:
            ((Version_82C075D8 *)data)->build = self->build;
            ((Version_82C075D8 *)data)->minor = self->minor;
            ((Version_82C075D8 *)data)->major = self->major;
            hr = 0;
            break;
        case 0xb0010:
            *(unsigned short *)data = self->language;
            hr = 0;
            break;
        case 0xb0020:
            *(unsigned int *)data = self->nameSize;
            hr = 0;
            break;
        case 0xb0030:
            memcpy(data, self->name, self->nameSize);
            hr = 0;
            break;
        default:
            hr = 0x805000b2;
            break;
        }
    done:
        if (hr < 0 && id == 0x20030 && self->entries != 0 && iterator != 0) {
            fn_82C11038(self->entries, iterator);
        }
    }
    return hr;
}
