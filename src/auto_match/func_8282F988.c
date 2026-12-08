typedef struct File_8282F988 File_8282F988;

typedef struct Header_8282F988 {
    char pad0[0x18];
    __int64 signature;
    unsigned int recordCount;
    unsigned int offsetCount;
    unsigned int stringBytes;
    unsigned int symbolCount;
    unsigned int rangeCount;
} Header_8282F988;

typedef struct Database_8282F988 {
    char pad0[0x14];
    unsigned int signature[2];
    char pad1c[0xc];
    unsigned int indexCount;
    char pad2c[0x54];
    Header_8282F988 header;
    char padb8[0x1c];
    char *fileName;
    char padd8[0x34];
    char *ranges;
    char *rangeEnds;
    char pad114[0xc];
    char *records;
    int *offsets;
    char *strings;
    void *index;
    unsigned int error;
} Database_8282F988;

extern void *fn_828252D0(unsigned int);
extern void fn_828252D8(void *);
extern unsigned int fn_8282F458(Header_8282F988 *, File_8282F988 *);
extern void fn_8282F700(Database_8282F988 *, File_8282F988 **);
extern void fn_8282F920(Database_8282F988 *, char *, void *);
extern unsigned int fread(void *, unsigned int, unsigned int, File_8282F988 *);
extern int fclose(File_8282F988 *);

void fn_8282F988(Database_8282F988 *self)
{
    unsigned int name = (unsigned int)self->fileName;
    File_8282F988 *opened;
    File_8282F988 *file;
    Header_8282F988 *header;
    unsigned int bytes;
    char *data;
    char *symbols;
    int *offsets;
    char *strings;
    void *index;
    unsigned int i;
    unsigned int count;
    int zero = 0;
    int offset;

    self->records = (char *)zero;
    self->offsets = (int *)zero;
    self->strings = (char *)zero;
    self->index = (void *)zero;
    if (name == 0)
        return;
    fn_8282F700(self, &opened);
    file = opened;
    if (file != 0) {
        header = &self->header;
        if ((self->error = fn_8282F458(header, file)) == 0) {
            if (*(__int64 *)self->signature == self->header.signature) {
                bytes = (header->symbolCount * 5 + header->recordCount * 8 + header->offsetCount) * 4 +
                        header->stringBytes;
                data = fn_828252D0(bytes);
                if (fread(data, 1, bytes, file) == bytes) {
                    offsets = (int *)(data + self->header.recordCount * 32);
                    strings = (char *)(offsets + self->header.offsetCount);
                    self->records = data;
                    self->offsets = offsets;
                    self->strings = strings;
                    symbols = strings + self->header.stringBytes;
                    index = fn_828252D0(self->indexCount * 4);
                    self->index = index;
                    fn_8282F920(self, symbols, index);

                    count = self->header.offsetCount;
                    offsets = self->offsets;
                    offset = zero;
                    for (i = 0; i < count; ++i) {
                        int delta = *offsets;
                        *offsets++ = offset;
                        offset += delta;
                    }

                    self->ranges = symbols + self->header.symbolCount * 20;
                    self->rangeEnds = self->ranges + self->header.rangeCount * 8;
                } else {
                    fn_828252D8(data);
                    self->error = 5;
                }
            } else {
                self->error = 2;
            }
        }
        fclose(file);
    } else {
        self->error = 1;
    }
}
