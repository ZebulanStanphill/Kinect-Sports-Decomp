typedef struct {
    unsigned tag, size;
    void *first, **last;
} Writer_828FE958;

typedef struct {
    unsigned size, creator, version, count, fragments, flags, reserved;
} Header_828FE958;

typedef struct Fragment_828FE958 {
    const char *name;
    void *data;
    int pad8[6];
    struct Fragment_828FE958 *next;
} Fragment_828FE958;

typedef struct {
    Fragment_828FE958 *groups[5][7];
    int pad8c[4];
    unsigned counts[5];
} Table_828FE958;

typedef struct {
    void *messages;
    char pad4[12], location[0x2c];
    unsigned flags;
    char pad40[0x14];
    unsigned x54, x58, *code, codeSize, capacity, end, offset;
    char pad70[12];
    Table_828FE958 *table;
    void *context;
} Assembler_828FE958;

typedef struct {
    unsigned fields[5];
} Record_828FE958;

extern void *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(void *, unsigned);
extern void fn_82935220(Writer_828FE958 *, unsigned);
extern unsigned fn_82935240(Writer_828FE958 *);
extern void fn_82935258(Writer_828FE958 *);
extern int fn_829352D0(Writer_828FE958 *, const void *, unsigned, int, unsigned *, int);
extern int fn_829355B0(Writer_828FE958 *, unsigned *, unsigned, unsigned);
extern int fn_829348F0(void *, Writer_828FE958 *, Record_828FE958 *, const char *, void *, unsigned);
extern int fn_828FDE70(Assembler_828FE958 *, unsigned);
extern int fn_828FC870(const void *, const void *);
extern void fn_82F65FE0(void *, unsigned, unsigned, int (*)(const void *, const void *));
extern void fn_828FA8D8(void *, void *, int, const char *, ...);
extern void *memset(void *, int, unsigned);
extern void *memmove(void *, const void *, unsigned);

static __forceinline void collect(Fragment_828FE958 **out, unsigned base, Fragment_828FE958 **buckets)
{
    unsigned i, n = 0;
    for (i = 0; i < 7; ++i) {
        Fragment_828FE958 *f;
        for (f = buckets[i]; f; f = f->next)
            out[base + n++] = f;
    }
}

int fn_828FE958(Assembler_828FE958 *self)
{
    int hr = 0;
    Writer_828FE958 writer;
    Fragment_828FE958 **list;
    Record_828FE958 *records;
    unsigned count, bytes, i, size;
    Header_828FE958 header;
    Table_828FE958 *table;
    fn_82935220(&writer, 0x464e4946);
    list = 0;
    records = 0;
    table = self->table;
    count = table->counts[4] + table->counts[3] + table->counts[2] + table->counts[1] + table->counts[0];
    if (!count)
        goto done;
    list = fn_8265C940(count * 4, 0x24810000);
    if (!list) {
        hr = 0x8007000e;
        goto done;
    }
    count = 0;
    collect(list, count, self->table->groups[0]);
    count += self->table->counts[4];
    collect(list, count, self->table->groups[4]);
    count += self->table->counts[3];
    collect(list, count, self->table->groups[1]);
    count += self->table->counts[0];
    collect(list, count, self->table->groups[2]);
    count += self->table->counts[1];
    collect(list, count, self->table->groups[3]);
    count += self->table->counts[2];
    fn_82F65FE0(list, count, 4, fn_828FC870);
    bytes = count * sizeof(*records);
    records = fn_8265C940(bytes, 0x24810000);
    if (!records) {
        hr = 0x8007000e;
        goto done;
    }
    memset(&header, 0, sizeof(header));
    header.size = sizeof(header);
    header.version = 0;
    header.count = count;
    header.flags = self->flags | 4;
    hr = fn_829352D0(&writer, &header, sizeof(header), 1, 0, 3);
    if (hr < 0)
        goto done;
    memset(records, 0, bytes);
    hr = fn_829352D0(&writer, records, bytes, 1, &header.fragments, 2);
    if (0 > hr)
        goto done;
    for (i = 0; i < count; ++i) {
        hr = fn_829348F0(self->context, &writer, &records[i], list[i]->name, list[i]->data, self->code[0]);
        if (hr < 0)
            goto done;
    }
    hr = fn_829352D0(&writer, "Microsoft (R) Xbox 360 Shader Assembler 2.0.11775.3", -1, 5, &header.creator,
                     1);
    if (hr < 0)
        goto done;
    size = fn_82935240(&writer);
    if (size <= 0x8000) {
        hr = fn_828FDE70(self, size);
        if (hr < 0)
            goto done;
        memmove(&self->code[size + 1], &self->code[1], (self->codeSize - 1) * 4);
        hr = fn_829355B0(&writer, &self->code[1], size, self->x54);
        if (hr < 0)
            goto done;
        self->codeSize += size;
        self->offset += size;
        self->end = self->codeSize;
        hr = 0;
    } else {
        fn_828FA8D8(self->messages, self->location, 0x7ef, "fragment info exceeds maximum comment size");
        hr = 0x80004005;
    }
done:
    fn_8265C990(list, 0x24810000);
    fn_8265C990(records, 0x24810000);
    fn_82935258(&writer);
    return hr;
}
