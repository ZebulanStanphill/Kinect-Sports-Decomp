typedef struct Font_8276D040 {
    char pad0[0x1c];
    char stream[0xc];
    char directory[0xc];
    unsigned int count;
    char pad38[0x1c];
    int units;
} Font_8276D040;

typedef struct Shape_8276D040 {
    void (**vtable)(void *, int);
    char pad[0x24];
    char paths[12];
    char styles[16];
} Shape_8276D040;

typedef struct Reader_8276D040 {
    void *stream;
    char pad[12];
    int x, y;
    unsigned int contours, edges;
    char tail[16];
} Reader_8276D040;

typedef struct Edge_8276D040 {
    int kind;
    int x, y, endX, endY;
} Edge_8276D040;

typedef struct Path_8276D040 {
    int fill, stroke;
    char pad[20];
    void *data;
    char pad20[8];
    unsigned int count;
    char tail[12];
} Path_8276D040;

extern void fn_82769CD8(void *, unsigned int, Reader_8276D040 *);
extern void *fn_8267BED0(void *, unsigned int, int *);
extern Shape_8276D040 *fn_82762AE0(void *, int);
extern void fn_82762930(Path_8276D040 *);
extern void fn_8275D280(Path_8276D040 *);
extern void fn_8275FA28(Path_8276D040 *, int, int, int);
extern void fn_82769D28(Reader_8276D040 *, Edge_8276D040 *);
extern void fn_82763FD0(Path_8276D040 *, int, int);
extern void fn_82763FE8(Path_8276D040 *, int, int, int, int);
extern void fn_82764008(Path_8276D040 *);
extern void fn_8275F338(Path_8276D040 *, void *, void *);
extern void fn_82766718(Reader_8276D040 *);
extern void fn_8267BE38(void *);

Shape_8276D040 *fn_8276D040(Font_8276D040 *self, unsigned int index)
{
    int tag, units;
    Reader_8276D040 reader;
    Edge_8276D040 edge;
    Path_8276D040 path;
    void *memory;
    Shape_8276D040 *shape;
    unsigned char found;
    if (index >= self->count)
        return 0;
    reader.stream = self->stream;
    fn_82769CD8(self->directory, index, &reader);
    units = self->units;
    tag = 0x102;
    memory = fn_8267BED0(self, sizeof(Shape_8276D040), &tag);
    shape = memory ? fn_82762AE0(memory, 0xf2) : 0;
    fn_82762930(&path);
    found = 0;
    while (reader.contours) {
        fn_8275D280(&path);
        path.fill = 1;
        path.stroke = 0;
        fn_8275FA28(&path, reader.x * 1024 / units, reader.y * 1024 / units, 0);
        while (reader.edges) {
            fn_82769D28(&reader, &edge);
            if (edge.kind == 2) {
                fn_82763FD0(&path, edge.x * 1024 / units, edge.y * 1024 / units);
            } else {
                fn_82763FE8(&path, edge.x * 1024 / units, edge.y * 1024 / units, edge.endX * 1024 / units,
                            edge.endY * 1024 / units);
            }
        }
        if (path.count) {
            fn_82764008(&path);
            if (path.count)
                fn_8275F338(&path, shape->paths, shape->styles);
            found = 1;
        }
        --reader.contours;
        fn_82766718(&reader);
    }
    if (!found) {
        if (shape)
            shape->vtable[0](shape, 1);
        shape = 0;
    }
    fn_8267BE38(path.data);
    return shape;
}
