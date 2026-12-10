typedef struct Writer_828FED80 {
    unsigned int tag;
    unsigned int size;
    void *first;
    void **last;
} Writer_828FED80;

typedef struct DebugHeader_828FED80 {
    unsigned int size;
    unsigned int creator;
    unsigned int source;
    unsigned int fileCount;
    unsigned int files;
    unsigned int lineCount;
    unsigned int lines;
    unsigned int x1c;
    unsigned int x20;
    unsigned int entryName;
} DebugHeader_828FED80;

typedef struct Line_828FED80 {
    unsigned short line;
    unsigned short file;
    unsigned int offset;
} Line_828FED80;

typedef struct Instr_828FED80 {
    char pad[0xc];
    struct Instr_828FED80 *next;
    char pad10[0x10];
    const char *file;
    unsigned int line;
    char pad28[0x30];
    unsigned int offset;
} Instr_828FED80;

typedef struct Sub_828FED80 {
    int pad;
    int kind;
} Sub_828FED80;

typedef struct Item_828FED80 {
    char pad[8];
    Sub_828FED80 *sub;
    struct Item_828FED80 *next;
} Item_828FED80;

typedef struct Assembler_828FED80 {
    void *messages;
    char pad4[0xc];
    char location[0x24];
    Item_828FED80 *items;
    char pad38[0x1c];
    unsigned int x54;
    unsigned int x58;
    unsigned int *code;
    unsigned int codeSize;
    unsigned int x64;
    unsigned int x68;
    unsigned int x6c;
    const char *source;
    unsigned int sourceSize;
    const char *entryName;
} Assembler_828FED80;

extern char lbl_82196582[];
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82935220(Writer_828FED80 *w, unsigned int tag);
extern unsigned int fn_82935240(Writer_828FED80 *w);
extern void fn_82935258(Writer_828FED80 *w);
extern int fn_829352D0(Writer_828FED80 *w, const void *data, unsigned int size, int kind,
                       unsigned int *offset, int flags);
extern int fn_829355B0(Writer_828FED80 *w, unsigned int *dst, unsigned int size, unsigned int arg);
extern int fn_828FDE70(Assembler_828FED80 *a, unsigned int n);
extern void fn_828FAB00(void *messages, void *location, int code, const char *format, ...);
extern void *memset(void *dst, int value, unsigned int size);
extern void *memmove(void *dst, const void *src, unsigned int size);

static __forceinline void *Alloc(unsigned int size)
{
    return fn_8265C940(size, 0x24810000);
}

static __forceinline void Free(void *p)
{
    fn_8265C990(p, 0x24810000);
}

int fn_828FED80(Assembler_828FED80 *self)
{
    Writer_828FED80 w;
    DebugHeader_828FED80 hdr;
    unsigned int offset;
    unsigned int *files;
    Line_828FED80 *lines;
    Item_828FED80 *item;
    Instr_828FED80 *first;
    Instr_828FED80 *instr;
    unsigned int j;
    unsigned int linesSize;
    unsigned int i;
    unsigned int size;
    int hr;

    fn_82935220(&w, 0x47554244);
    memset(&hdr, 0, sizeof(hdr));
    hdr.size = sizeof(hdr);
    files = 0;
    lines = 0;
    hr = fn_829352D0(&w, &hdr, sizeof(hdr), 1, 0, 0);
    if (hr < 0) {
        goto done;
    }
    first = 0;
    item = self->items;
    if (item != 0) {
        do {
            if (item->sub != 0 && item->sub->kind == 0x18) {
                first = (Instr_828FED80 *)item->sub;
                break;
            }
            item = item->next;
        } while (item != 0);
    }
    for (instr = first; instr != 0; instr = instr->next) {
        hdr.lineCount++;
    }
    if (hdr.lineCount != 0) {
        files = Alloc(hdr.lineCount * 4);
        if (files == 0) {
            goto nomem;
        }
        memset(files, 0, hdr.lineCount * 4);
        lines = Alloc(hdr.lineCount * 8);
        if (lines == 0) {
        nomem:
            hr = 0x8007000e;
            goto done;
        }
        linesSize = hdr.lineCount * 8;
        memset(lines, 0, linesSize);
        j = hdr.lineCount - 1;
        for (instr = first; instr != 0; instr = instr->next, j--) {
            lines[j].file = 0xffff;
            lines[j].line = instr->line;
            lines[j].offset = instr->offset;
            if (instr->file != 0) {
                if (fn_829352D0(&w, instr->file, -1, 7, &offset, 1) < 0) {
                    goto done;
                }
                for (i = 0; i < hdr.fileCount; i++) {
                    if (files[i] == offset) {
                        break;
                    }
                }
                if (i == hdr.fileCount) {
                    files[hdr.fileCount] = offset;
                    hdr.fileCount++;
                }
                lines[j].file = i;
            }
        }
        if (hdr.fileCount != 0) {
            hr = fn_829352D0(&w, files, hdr.fileCount * 4, 1, &hdr.files, 10);
            if (hr < 0) {
                goto done;
            }
        }
        hr = fn_829352D0(&w, lines, linesSize, 1, &hdr.lines, 5);
        if (hr < 0) {
            goto done;
        }
    }
    if (self->entryName != 0) {
        hr = fn_829352D0(&w, self->entryName, -1, 7, &hdr.entryName, 1);
        if (hr < 0) {
            goto done;
        }
    }
    if (self->source != 0) {
        if (fn_829352D0(&w, self->source, self->sourceSize, 5, &hdr.source, 1) < 0) {
            goto done;
        }
        if (fn_829352D0(&w, lbl_82196582, 1, 5, 0, 1) < 0) {
            goto done;
        }
    }
    if (fn_829352D0(&w, "Microsoft (R) Xbox 360 Shader Assembler 2.0.11775.3", -1, 5, &hdr.creator, 1) < 0) {
        goto done;
    }
    size = fn_82935240(&w);
    if (size <= 0x8000) {
        hr = fn_828FDE70(self, size);
        if (hr < 0) {
            goto done;
        }
        memmove(&self->code[size + 1], &self->code[1], (self->codeSize - 1) * 4);
        for (i = 0; i < hdr.lineCount; i++) {
            lines[i].offset += (self->x6c + size) * 4;
        }
        hr = fn_829355B0(&w, &self->code[1], size, self->x54);
        if (hr < 0) {
            goto done;
        }
        self->codeSize += size;
        self->x68 = self->codeSize;
        self->x6c += size;
    } else {
        fn_828FAB00(self->messages, self->location, 2030,
                    "debug info exceeds maximum comment size; no debug info "
                    "emitted");
    }
    hr = 0;
done:
    fn_8265C990(files, 0x24810000);
    fn_8265C990(lines, 0x24810000);
    fn_82935258(&w);
    return hr;
}
