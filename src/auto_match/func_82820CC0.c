typedef struct Buffer_82820CC0 {
    char pad00[0x24];
    unsigned int capacity;
    unsigned int used;
    char pad2c[0xe];
    unsigned char active;
    char data[1];
} Buffer_82820CC0;

typedef struct Request_82820CC0 {
    const char *name;
    unsigned int alignment;
    unsigned int offset;
    int flags;
    unsigned int mode;
    int error;
    void *file;
    Buffer_82820CC0 *buffer;
    struct Request_82820CC0 *next;
    int pad24[6];
    unsigned int copied;
} Request_82820CC0;

typedef struct Device_82820CC0 Device_82820CC0;
typedef int (*Callback_82820CC0)(Device_82820CC0 *, Request_82820CC0 *, int);

struct Device_82820CC0 {
    int unused;
    void (*readAsync)(void *, unsigned int, unsigned int, char *, Callback_82820CC0, Request_82820CC0 *);
};

extern int fn_82820158(const Buffer_82820CC0 *);
extern void fn_82820810(Buffer_82820CC0 *);
extern int fn_82820068(Request_82820CC0 *, unsigned int, Request_82820CC0 *, Request_82820CC0 **);
extern int fn_82815268(Device_82820CC0 *, Request_82820CC0 *, int);
extern int fn_82820BC0(Device_82820CC0 *, Request_82820CC0 *, int);
extern int (*lbl_8320A5C8)(void *, unsigned int, unsigned int, char *);
extern void *memcpy(void *, const void *, unsigned int);

int fn_82820CC0(Device_82820CC0 *device, Request_82820CC0 *request)
{
    Buffer_82820CC0 *src = request->buffer;
    Request_82820CC0 **next;
    Request_82820CC0 *copy;
    unsigned int alignment;
    unsigned int used;
    unsigned int capacity;
    unsigned int copied;
    int remaining;
    int status;
    int result = 0;
    char *data;
    unsigned int offset;

    if (fn_82820158(src) != 0) {
        request->flags |= 0x4000;
    } else {
        request->mode |= 0x8000;
    }
    if (request->flags != 0) {
        return fn_82815268(device, request, request->error);
    }
    fn_82820810(src);
    alignment = request->alignment;
    capacity = src->capacity;
    next = &request->next;
    used = src->used;
    remaining = used - ((alignment + 0x3a) & ~(alignment - 1)) + 0x3b;
    remaining = remaining > 0 ? remaining : 0;
    copied = used - remaining;
    if (fn_82820068(request,
                    ((alignment + remaining - 1) & ~(alignment - 1)) - used + capacity + copied + 0x48,
                    request, next) != 0) {
        request->flags |= 0x2000;
        return fn_82815268(device, request, request->error);
    }

    (*next)->copied = copied;
    copy = *next;
    copy->alignment = request->alignment;
    copy->offset = request->offset;
    request->offset = 0;
    request->flags = 0;
    request->mode = 0;
    if ((copy->mode & 2) != 0) {
        request->mode = 2;
    }
    if ((copy->mode & 0x1000) != 0) {
        request->mode |= 0x1000;
    }
    data = (char *)(*next)->buffer;
    memcpy(data, src, 0x3b);
    data += 0x3b;
    if (src->active != 0 && src->used < src->capacity) {
        data += src->capacity - src->used + 0x40;
    }
    memcpy(data, src->data, copied);

    offset = copy->offset;
    if (remaining > 0) {
        unsigned int size;
        copy->offset = offset + remaining;
        alignment = request->alignment;
        size = (alignment + remaining - 1) & ~(alignment - 1);
        if ((request->mode & 2) != 0) {
            device->readAsync(copy->file, offset, size, data + copied, fn_82820BC0, *next);
            goto done;
        }
        status = lbl_8320A5C8(request->file, offset, size, data + copied);
    } else {
        status = 0;
    }
    result = fn_82820BC0(device, *next, status);
done:
    return result;
}
