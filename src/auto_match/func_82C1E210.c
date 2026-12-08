typedef struct Range_82C1E210 {
    unsigned int first; /* 0x0 */
    unsigned int last;  /* 0x4 */
} Range_82C1E210;

typedef struct RangeList_82C1E210 {
    int reserved00[3];       /* 0x00 */
    unsigned int lastIndex;  /* 0x0c */
    Range_82C1E210 *ranges;  /* 0x10 */
} RangeList_82C1E210;

typedef struct Stream_82C1E210 {
    int reserved00;              /* 0x00 */
    int state;                   /* 0x04 */
    char reserved08[0x28];       /* 0x08 */
    int type;                    /* 0x30 */
    char reserved34[0x14];       /* 0x34 */
    RangeList_82C1E210 *ranges;  /* 0x48 */
} Stream_82C1E210;

typedef struct Layout_82C1E210 {
    int reserved00[2];   /* 0x00 */
    unsigned int stride; /* 0x08 */
    unsigned int count;  /* 0x0c */
} Layout_82C1E210;

typedef struct Context_82C1E210 {
    int reserved00;              /* 0x00 */
    Layout_82C1E210 *layout;     /* 0x04 */
    int reserved08[2];           /* 0x08 */
    unsigned __int64 base;       /* 0x10 */
    char reserved18[0x7c];       /* 0x18 */
    Stream_82C1E210 **streams;   /* 0x94 */
    unsigned short streamCount;  /* 0x98 */
    char reserved9a[0x42];       /* 0x9a */
    unsigned int current;        /* 0xdc */
} Context_82C1E210;

typedef struct Player_82C1E210 {
    char reserved00[0x1c];       /* 0x00 */
    Context_82C1E210 *context;   /* 0x1c */
} Player_82C1E210;

extern long fn_82C10F40(Stream_82C1E210 **table, unsigned char index, Stream_82C1E210 **out);

long fn_82C1E210(Player_82C1E210 *self, unsigned char streamIndex, unsigned __int64 *address,
                 int backwards)
{
    Context_82C1E210 *context = self->context;
    Stream_82C1E210 *stream = 0;
    unsigned int index = 0;
    long hr;
    unsigned int offset;

    if (context->streamCount != 0) {
        hr = fn_82C10F40(context->streams, streamIndex, &stream);
        if (hr < 0) {
            return hr;
        }
        if (stream->state == 0 || stream->state == 2) {
            return 0x805000bc;
        }
        if (stream->type == 2) {
            if (backwards != 0) {
                if (context->current != 0) {
                    index = context->current - 1;
                }
            } else if (context->current < stream->ranges->lastIndex) {
                index = context->current + 1;
            }
            if (index > stream->ranges->lastIndex) {
                return 0x80070057;
            }
            offset = stream->ranges->ranges[index].first;
            if (offset > context->layout->count) {
                return 0x80070057;
            }
            *address = (unsigned int)(context->layout->stride * offset) + context->base;
            context->current = index;
            return hr;
        }
    }
    return 0x805000bb;
}
