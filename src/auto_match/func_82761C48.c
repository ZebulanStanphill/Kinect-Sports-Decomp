typedef struct Shape_82761C48 Shape_82761C48;

typedef struct ShapeVtable_82761C48 {
    void (*reserved[17])(void);
    void (*getDimensions)(Shape_82761C48 *, int *, int *);
} ShapeVtable_82761C48;

struct Shape_82761C48 {
    const ShapeVtable_82761C48 *vtable;
};

typedef struct Path_82761C48 {
    char pad00[0x14];
    int properties[3];    /* 0x14 */
    unsigned char opcode; /* 0x20 */
    char pad21[0x53];
} Path_82761C48;

typedef struct Cursor_82761C48 {
    Path_82761C48 *path; /* 0x0 */
    int state;           /* 0x4 */
} Cursor_82761C48;

typedef struct Coordinates_82761C48 {
    float x;
    float y;
} Coordinates_82761C48;

typedef struct Points_82761C48 {
    float values[4];    /* 0x0 */
    unsigned int count; /* 0x10 */
} Points_82761C48;

extern Path_82761C48 *fn_82760648(Path_82761C48 *, Shape_82761C48 *);
extern Cursor_82761C48 *fn_8275FD58(Cursor_82761C48 *, Path_82761C48 *);
extern void fn_8275E130(Cursor_82761C48 *, float *, float *);
extern void fn_8275E498(Cursor_82761C48 *, Points_82761C48 *);

static __forceinline unsigned int HashBytes(unsigned int hash, const void *data, unsigned int count)
{
    const unsigned char *bytes = (const unsigned char *)data;

    do {
        --count;
        hash = bytes[count] ^ (hash * 33);
    } while (count != 0);
    return hash;
}

unsigned int fn_82761C48(Shape_82761C48 *self)
{
    int second;
    int first;
    Cursor_82761C48 cursor;
    Coordinates_82761C48 origin;
    int properties[3];
    Points_82761C48 points;
    Path_82761C48 path;
    unsigned int hash;

    first = 0;
    second = 0;
    self->vtable->getDimensions(self, &first, &second);
    hash = HashBytes(5381, &first, sizeof(first));
    hash = HashBytes(hash, &second, sizeof(second));
    fn_82760648(&path, self);
    while (path.opcode != 1) {
        unsigned char end;

        properties[0] = path.properties[0];
        properties[1] = path.properties[1];
        properties[2] = path.properties[2];
        hash = HashBytes(hash, properties, sizeof(properties));
        fn_8275FD58(&cursor, &path);
        fn_8275E130(&cursor, &origin.x, &origin.y);
        hash = HashBytes(hash, &origin, sizeof(origin));
        for (;;) {
            unsigned int count;
            const unsigned char *bytes;

            end = cursor.path->opcode == 1 || (cursor.path->opcode & 0x80) == 0;
            if (end) {
                break;
            }
            fn_8275E498(&cursor, &points);
            count = points.count * sizeof(float);
            if (count != 0) {
                unsigned int i;
                bytes = (const unsigned char *)points.values + count;
                for (i = count; i != 0; --i) {
                    hash = (hash * 33) ^ *--bytes;
                }
            }
        }
    }
    return hash;
}
