typedef struct Source_82761448 Source_82761448;

typedef struct SourceVtable_82761448 {
    void *slots[17];
    void (*readBounds)(Source_82761448 *, unsigned int *, unsigned int *);
} SourceVtable_82761448;

struct Source_82761448 {
    SourceVtable_82761448 *vtable;
};

typedef struct Path_82761448 {
    Source_82761448 *source;
    unsigned char *cursor;
    int bounds[4];
    unsigned int index;
    unsigned int count;
    float scale;
} Path_82761448;

typedef struct Reader_82761448 {
    unsigned int reserved;
    unsigned int index;
    unsigned int count;
    int x;
    int y;
    char padding[8];
    unsigned char *next;
    unsigned char *end;
    float scale;
} Reader_82761448;

typedef struct Segment_82761448 {
    int values[4];
    unsigned int count;
} Segment_82761448;

extern void fn_8275EB28(Path_82761448 *path, Source_82761448 *source);
extern void fn_8275FFC0(Path_82761448 *path, unsigned int *a, unsigned int *b, unsigned int *c);
extern void fn_8275FE18(Reader_82761448 *reader, Path_82761448 *path);
extern void fn_8275E9C0(Reader_82761448 *reader, Segment_82761448 *segment);
extern void fn_8275EB90(Path_82761448 *path);

static __forceinline unsigned int HashBytes(unsigned int hash, const void *data, unsigned int size)
{
    const unsigned char *bytes = (const unsigned char *)data;
    while (size != 0) {
        hash = bytes[--size] ^ (hash * 33);
    }
    return hash;
}

unsigned int fn_82761448(Source_82761448 *self)
{
    unsigned int first = 0;
    unsigned int second = 0;
    float position[2];
    unsigned int attributes[3];
    Path_82761448 path;
    Reader_82761448 reader;
    Segment_82761448 segment;
    unsigned int hash;

    self->vtable->readBounds(self, &first, &second);
    hash = HashBytes(5381, &first, sizeof(first));
    hash = HashBytes(hash, &second, sizeof(second));
    fn_8275EB28(&path, self);
    {
        unsigned int index;
        while ((index = path.index) < path.count) {
            fn_8275FFC0(&path, &attributes[0], &attributes[1], &attributes[2]);
            hash = HashBytes(hash, attributes, sizeof(attributes));
            fn_8275FE18(&reader, &path);
            position[0] = (float)reader.x * reader.scale;
            position[1] = (float)reader.y * reader.scale;
            hash = HashBytes(hash, position, sizeof(position));

            while (reader.index < reader.count) {
                unsigned int size;
                const unsigned char *bytes;
                fn_8275E9C0(&reader, &segment);
                size = segment.count * sizeof(int);
                if (size == 0) {
                    continue;
                }
                bytes = (const unsigned char *)segment.values + size;
                for (; size != 0; --size) {
                    hash = (hash * 33) ^ *--bytes;
                }
            }
            path.cursor = reader.next ? reader.next : reader.end;
            path.index = index + 1;
            fn_8275EB90(&path);
        }
    }
    return hash;
}
