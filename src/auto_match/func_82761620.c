typedef struct Source_82761620 Source_82761620;

typedef struct SourceVtable_82761620 {
    void *slots[17];
    void (*readBounds)(Source_82761620 *, unsigned int *, unsigned int *);
} SourceVtable_82761620;

struct Source_82761620 {
    SourceVtable_82761620 *vtable;
};

typedef struct Path_82761620 {
    Source_82761620 *source;
    unsigned char *cursor;
    int bounds[4];
    unsigned int index;
    unsigned int count;
    float scale;
} Path_82761620;

typedef struct Reader_82761620 {
    unsigned int reserved;
    unsigned int index;
    unsigned int count;
    int x;
    int y;
    char padding[8];
    unsigned char *next;
    unsigned char *end;
    float scale;
} Reader_82761620;

typedef struct Segment_82761620 {
    int values[4];
    unsigned int count;
} Segment_82761620;

extern void fn_8275EB28(Path_82761620 *path, Source_82761620 *source);
extern void fn_8275FFC0(Path_82761620 *path, unsigned int *a, unsigned int *b, unsigned int *c);
extern void fn_8275FE18(Reader_82761620 *reader, Path_82761620 *path);
extern void fn_8275E9C0(Reader_82761620 *reader, Segment_82761620 *segment);
extern void fn_8275EB90(Path_82761620 *path);

extern int memcmp(const void *, const void *, unsigned int);

unsigned char fn_82761620(Source_82761620 *self, Source_82761620 *other)
{
    unsigned int a = 0, c, b = 0, d;
    Path_82761620 path, otherPath;
    Reader_82761620 otherReader, reader;
    Segment_82761620 segment, otherSegment;
    unsigned int otherAttrs[3], attrs[3];
    unsigned int index, otherIndex;
    self->vtable->readBounds(self, &a, &b);
    c = 0;
    d = 0;
    other->vtable->readBounds(other, &c, &d);
    if (a != c || b != d)
        return 0;
    fn_8275EB28(&path, self);
    fn_8275EB28(&otherPath, other);
    while (path.index < path.count) {
        index = path.index;
        if (otherPath.index >= otherPath.count)
            return 0;
        otherIndex = otherPath.index;
        fn_8275FFC0(&path, &attrs[0], &attrs[1], &attrs[2]);
        fn_8275FFC0(&otherPath, &otherAttrs[0], &otherAttrs[1], &otherAttrs[2]);
        if (memcmp(attrs, otherAttrs, sizeof(attrs)))
            return 0;
        fn_8275FE18(&reader, &path);
        fn_8275FE18(&otherReader, &otherPath);
        if ((float)reader.x * reader.scale != (float)otherReader.x * otherReader.scale ||
            (float)reader.y * reader.scale != (float)otherReader.y * otherReader.scale ||
            reader.count != otherReader.count)
            return 0;
        while (reader.index < reader.count) {
            if (otherReader.index >= otherReader.count)
                return 0;
            fn_8275E9C0(&reader, &segment);
            fn_8275E9C0(&otherReader, &otherSegment);
            if (segment.count != otherSegment.count ||
                memcmp(segment.values, otherSegment.values, segment.count * sizeof(int)))
                return 0;
        }
        path.cursor = reader.next ? reader.next : reader.end;
        path.index = index + 1;
        fn_8275EB90(&path);
        if (otherReader.index >= otherReader.count) {
            otherPath.cursor = otherReader.next ? otherReader.next : otherReader.end;
            otherPath.index = otherIndex + 1;
            fn_8275EB90(&otherPath);
        }
    }
    return 1;
}
