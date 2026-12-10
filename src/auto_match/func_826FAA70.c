typedef struct Stream_826FAA70 {
    char pad0[0x15];
    unsigned char unusedBits; /* 0x15 */
    char pad16[0x1c - 0x16];
    void *heap; /* 0x1c */
    char pad20[0x2c - 0x20];
    int pos;     /* 0x2c */
    int size;    /* 0x30 */
    int filePos; /* 0x34 */
    char pad38[0x4];
    unsigned char *data; /* 0x3c */
} Stream_826FAA70;

typedef struct PlaceTail_826FAA70 {
    float ratio;              /* 0x3c */
    int depth;                /* 0x40 */
    unsigned int characterId; /* 0x44 */
    unsigned short clipDepth; /* 0x48 */
    unsigned char blendMode;  /* 0x4a */
    unsigned char hasFlags;   /* 0x4b */
} PlaceTail_826FAA70;

typedef struct PlaceObject_826FAA70 {
    void *data;              /* 0x00 */
    char cxform[0x20];       /* 0x04 */
    char matrix[0x18];       /* 0x24 */
    PlaceTail_826FAA70 tail; /* 0x3c */
} PlaceObject_826FAA70;

extern int fn_826E7408(Stream_826FAA70 *stream);
extern unsigned char fn_826E7438(Stream_826FAA70 *stream);
extern void fn_826C6248(PlaceObject_826FAA70 *place);
extern void fn_826E7990(Stream_826FAA70 *stream);
extern void fn_826E7800(Stream_826FAA70 *stream, int count);
extern void fn_826E8AF0(Stream_826FAA70 *stream, void *matrix);
extern void fn_826E8E18(Stream_826FAA70 *stream, void *cxform);
extern char *fn_826E95F8(Stream_826FAA70 *stream, void *heap);
extern void fn_826C8C70(Stream_826FAA70 *stream, const char *format, ...);
extern void fn_826E9330(Stream_826FAA70 *stream, void *matrix);
extern void fn_826E92E8(Stream_826FAA70 *stream, void *cxform);
extern void fn_826E7B08(Stream_826FAA70 *stream, int pos);
extern void fn_8267BE38(void *p);
extern void fn_8267C498(void *data);
extern void fn_8278EA40(Stream_826FAA70 *stream, void *filters, int maxFilters);

static __forceinline unsigned char ReadU8(Stream_826FAA70 *stream)
{
    unsigned char value;
    int pos;

    stream->unusedBits = 0;
    if (stream->size - stream->pos < 1) {
        fn_826E7990(stream);
    }
    pos = stream->pos;
    value = stream->data[pos];
    stream->pos = pos + 1;
    return value;
}

static __forceinline unsigned short ReadU16(Stream_826FAA70 *stream)
{
    unsigned char *bytes;
    unsigned short value;
    int pos;

    stream->unusedBits = 0;
    if (stream->size - stream->pos < 2) {
        fn_826E7800(stream, 2);
    }
    pos = stream->pos;
    bytes = stream->data + pos;
    value = (bytes[1] << 8) | bytes[0];
    stream->pos = pos + 2;
    return value;
}

static __forceinline unsigned int ReadU32(Stream_826FAA70 *stream)
{
    unsigned char *bytes;
    unsigned int value;
    int pos;

    stream->unusedBits = 0;
    if (stream->size - stream->pos < 4) {
        fn_826E7800(stream, 4);
    }
    pos = stream->pos;
    bytes = stream->data + pos;
    value = ((((bytes[3] << 8) | bytes[2]) << 8 | bytes[1]) << 8) | bytes[0];
    stream->pos = pos + 4;
    return value;
}

static __forceinline int Tell(Stream_826FAA70 *stream)
{
    return stream->pos - stream->size + stream->filePos;
}

int fn_826FAA70(Stream_826FAA70 *stream)
{
    int start = Tell(stream);
    int remaining = fn_826E7408(stream) - start;

    if (fn_826E7438(stream)) {
        PlaceObject_826FAA70 place;
        char filters[0x30];
        unsigned char flags = ReadU8(stream);
        unsigned char flags2 = ReadU8(stream);
        unsigned int eventFlags = 0;
        char *name = 0;
        unsigned char hasChar;
        unsigned int hasMatrix;
        unsigned int hasCxform;
        unsigned int hasRatio;
        unsigned int hasName;
        unsigned int hasClip;
        unsigned int hasBlend;
        unsigned int hasActions;
        unsigned char replace;
        unsigned char move;

        fn_826C6248(&place);
        place.tail.depth = ReadU16(stream);
        hasChar = flags & 2;
        if (hasChar) {
            place.tail.hasFlags |= 2;
            place.tail.characterId = ReadU16(stream);
        }
        hasMatrix = flags & 4;
        if (hasMatrix) {
            place.tail.hasFlags |= 4;
            fn_826E8AF0(stream, place.matrix);
        }
        hasCxform = flags & 8;
        if (hasCxform) {
            place.tail.hasFlags |= 8;
            fn_826E8E18(stream, place.cxform);
        }
        hasRatio = flags & 0x10;
        if (hasRatio) {
            place.tail.hasFlags |= 0x10;
            place.tail.ratio = (float)ReadU16(stream) * (1.0f / 65535.0f);
        }
        hasName = flags & 0x20;
        if (hasName) {
            name = fn_826E95F8(stream, stream->heap);
        }
        hasClip = flags & 0x40;
        if (hasClip) {
            place.tail.hasFlags |= 0x40;
            place.tail.clipDepth = ReadU16(stream);
        }
        if (flags2 & 1) {
            place.tail.hasFlags |= 0x20;
            fn_8278EA40(stream, filters, 4);
        }
        hasBlend = flags2 & 2;
        if (hasBlend) {
            unsigned char blendMode = ReadU8(stream);

            if (blendMode < 1 || blendMode > 14) {
                blendMode = 1;
            }
            place.tail.blendMode = blendMode;
            place.tail.hasFlags |= 0x80;
        }
        if (flags2 & 4) {
            ReadU8(stream);
        }
        hasActions = flags & 0x80;
        if (hasActions) {
            ReadU16(stream);
            eventFlags = ReadU32(stream);
        }
        fn_826E7B08(stream, start);
        replace = hasChar >> 1;
        move = flags & 1;
        fn_826C8C70(stream, "  depth = %d\n", place.tail.depth);
        if (hasChar) {
            fn_826C8C70(stream, "  char id = %d\n", (unsigned short)place.tail.characterId);
        }
        if (hasMatrix) {
            fn_826C8C70(stream, "  mat:\n");
            fn_826E9330(stream, place.matrix);
        }
        if (hasCxform) {
            fn_826C8C70(stream, "  cxform:\n");
            fn_826E92E8(stream, place.cxform);
        }
        if (hasRatio) {
            fn_826C8C70(stream, "  ratio: %f\n", place.tail.ratio);
        }
        if (hasName) {
            fn_826C8C70(stream, "  name = %s\n", name ? name : "<null>");
        }
        if (hasClip) {
            fn_826C8C70(stream, "  ClipDepth = %d\n", place.tail.clipDepth);
        }
        if (hasBlend) {
            fn_826C8C70(stream, "  blend mode = %d\n", place.tail.blendMode);
        }
        if (hasActions) {
            fn_826C8C70(stream, "  actions: flags = 0x%X\n", eventFlags);
        }
        if (replace && move) {
            fn_826C8C70(stream, "    * (replace)\n");
        } else if (!replace && move) {
            fn_826C8C70(stream, "    * (move)\n");
        }
        if (name != 0) {
            fn_8267BE38(name);
        }
        fn_826E7B08(stream, start);
        if (place.data != 0) {
            fn_8267C498(place.data);
        }
    }
    return remaining;
}
