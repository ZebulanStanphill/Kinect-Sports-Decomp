typedef struct Resource_8281C6D0 {
    char pad[16];
    unsigned flags;
} Resource_8281C6D0;

typedef void (*Callback_8281C6D0)(Resource_8281C6D0 *, void *, int);

typedef struct Stream_8281C6D0 {
    int status, error;
    unsigned stage;
    Resource_8281C6D0 *resource;
    unsigned offset;
    Callback_8281C6D0 callback;
    void *context, *section, *chunk;
    unsigned remaining;
} Stream_8281C6D0;

extern int fn_82814668(const char *, Callback_8281C6D0, void *, Resource_8281C6D0 **, unsigned, int);
extern void fn_8281C620(Stream_8281C6D0 *, const char **, unsigned *);
extern int fn_828220E0(Resource_8281C6D0 *);
extern int fn_82814E30(Resource_8281C6D0 *);
extern int fn_8281C540(Stream_8281C6D0 *);
extern void fn_82821728(Resource_8281C6D0 *, int, int);
extern int fn_82814728(Resource_8281C6D0 *, int);
extern int fn_8281C5B0(Stream_8281C6D0 *);
extern void fn_82814B70(Resource_8281C6D0 *);
extern void fn_82814C50(Resource_8281C6D0 *);
extern void fn_82822210(Resource_8281C6D0 *);
extern unsigned char fn_8281FDF0(Resource_8281C6D0 *, const char *);
extern void fn_82814BF0(Resource_8281C6D0 *);
extern void fn_82817160(Resource_8281C6D0 *);

int fn_8281C6D0(Stream_8281C6D0 *stream, const char *data, unsigned size)
{
    if (size && stream->status == 0) {
        const char *cursor = data;
        unsigned left = size;
        stream->status = 1;
        while (stream->status == 1) {
            if (!left)
                stream->status = 0;
            switch (stream->stage) {
            case 0:
                if (fn_82814668("stream", stream->callback, stream->context, &stream->resource, 0x2000, 1)) {
                    stream->error = 2;
                    stream->status = 3;
                } else
                    stream->stage = 1;
                break;
            case 1:
                fn_8281C620(stream, &cursor, &left);
                if (!stream->remaining) {
                    stream->resource->flags |= 4;
                    stream->stage = 2;
                    stream->status = 1;
                }
                break;
            case 2:
                if (fn_828220E0(stream->resource)) {
                    stream->error = 1;
                    stream->status = 3;
                    break;
                }
                stream->resource->flags |= 8;
                if (fn_82814E30(stream->resource)) {
                    stream->error = 2;
                    stream->status = 3;
                } else
                    stream->stage = 3;
                break;
            case 3:
                if (fn_8281C540(stream))
                    fn_8281C620(stream, &cursor, &left);
                else {
                    stream->status = 1;
                    stream->stage = 4;
                }
                break;
            case 4:
                stream->resource->flags |= 0x20;
                fn_82821728(stream->resource, 1, 0);
                stream->stage = 5;
                stream->status = 1;
                break;
            case 5:
                stream->resource->flags |= 0x20;
                if (fn_82814728(stream->resource, 1)) {
                    stream->error = 2;
                    stream->status = 3;
                } else
                    stream->stage = 6;
                break;
            case 6:
                if (fn_8281C5B0(stream))
                    fn_8281C620(stream, &cursor, &left);
                else {
                    stream->status = 1;
                    stream->stage = 7;
                }
                break;
            case 7:
                fn_82814B70(stream->resource);
                fn_82821728(stream->resource, 1, 1);
                fn_82814C50(stream->resource);
                fn_82822210(stream->resource);
                if (!fn_8281FDF0(stream->resource, ".instance"))
                    fn_82814BF0(stream->resource);
                stream->resource->flags |= 1;
                fn_82817160(stream->resource);
                stream->status = 2;
                if (stream->callback)
                    stream->callback(stream->resource, stream->context, 0);
                break;
            default:
                stream->status = 3;
                break;
            }
        }
    } else if (stream->status == 1) {
        stream->status = 3;
        stream->error = 3;
    } else if (stream->status == 4) {
        stream->error = 4;
        stream->callback(stream->resource, stream->context, 1);
    }
    if (stream->status != 0 && stream->status != 2)
        stream->status = 3;
    return stream->status;
}
