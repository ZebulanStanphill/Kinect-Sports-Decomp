#include <string.h>

typedef struct StringData_826D5FD0 {
    unsigned int size; /* 0x0 */
    int refCount;      /* 0x4 */
    char text[1];      /* 0x8 */
} StringData_826D5FD0;

/* The low two bits of the data pointer are flags. */
typedef struct String_826D5FD0 {
    unsigned int data;
} String_826D5FD0;

typedef struct FrameRef_826D5FD0 {
    const String_826D5FD0 *name; /* 0x0 */
    const unsigned int *frame;   /* 0x4 */
} FrameRef_826D5FD0;

typedef struct Timeline_826D5FD0 {
    char pad00[0x14];
    void *namedFrames; /* 0x14 */
    char pad18[4];
    unsigned int loadingFrame; /* 0x1c */
    char pad20[0x14];
    unsigned char buttonFrames; /* 0x34 */
} Timeline_826D5FD0;

typedef struct Log_826D5FD0 {
    char pad00[0xc];
    char channel[1]; /* 0x0c */
} Log_826D5FD0;

extern int fn_826CD8A8(void *table, const String_826D5FD0 *name, unsigned int *frame);
extern void fn_82683F88(void *log, const char *format, ...);
extern unsigned int fn_8268ACE8(const String_826D5FD0 *name);
extern void fn_826D2840(void *table, void *heap, FrameRef_826D5FD0 *entry);

static __forceinline const char *ToCStr(const String_826D5FD0 *string)
{
    return ((StringData_826D5FD0 *)(string->data & ~3))->text;
}

void fn_826D5FD0(Timeline_826D5FD0 *self, const String_826D5FD0 *name, Log_826D5FD0 *log)
{
    void *namedFrames = &self->namedFrames;
    unsigned int frame;

    {
        unsigned int existing = 0;

        if ((unsigned char)fn_826CD8A8(namedFrames, name, &existing) == 1 && log != 0) {
            fn_82683F88(log->channel,
                        "AddFrameName(%d, '%s') -- frame name already assigned to frame %d; overriding\n",
                        self->loadingFrame, ToCStr(name), existing);
        }
    }
    if (fn_8268ACE8(name) != 0) {
        const char *text = ToCStr(name);

        if (text[0] == '_') {
            if (strcmp(text, "_up") == 0) {
                self->buttonFrames |= 1;
            } else if (strcmp(text, "_down") == 0) {
                self->buttonFrames |= 2;
            } else if (strcmp(text, "_over") == 0) {
                self->buttonFrames |= 4;
            }
        }
    }
    {
        FrameRef_826D5FD0 entry;

        frame = self->loadingFrame;
        entry.name = name;
        entry.frame = &frame;
        fn_826D2840(namedFrames, namedFrames, &entry);
    }
}
