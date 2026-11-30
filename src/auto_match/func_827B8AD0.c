typedef struct Rect_827B8AD0 {
    void *used;
    char padding[0xc];
    struct Rect_827B8AD0 *first;
    struct Rect_827B8AD0 *second;
    unsigned short x;
    unsigned short y;
    unsigned short width;
    unsigned short height;
} Rect_827B8AD0;

typedef struct Packer_827B8AD0 {
    unsigned int minimum;
    char padding[0x60];
    char pool[1];
} Packer_827B8AD0;

extern Rect_827B8AD0 *fn_827B86F8(void *pool, const Rect_827B8AD0 *rect);

Rect_827B8AD0 *fn_827B8AD0(Packer_827B8AD0 *self, unsigned int width, unsigned int height,
                           Rect_827B8AD0 *rect)
{
    Rect_827B8AD0 *result;
    unsigned int dw;
    unsigned int dh;

    if (rect->used) {
        result = 0;
        if (rect->first)
            result = fn_827B8AD0(self, width, height, rect->first);
        if (result == 0 && rect->second)
            result = fn_827B8AD0(self, width, height, rect->second);
        return result;
    }

    if (width > rect->width || height > rect->height)
        return 0;

    dw = rect->width - width;
    dh = rect->height - height;
    if (dw >= self->minimum || dh >= self->minimum) {
        if (dw > dh) {
            rect->first = fn_827B86F8(self->pool, rect);
            rect->first->x = rect->x + width;
            rect->first->width = dw;
            if (dh >= self->minimum) {
                rect->second = fn_827B86F8(self->pool, rect);
                rect->second->first = 0;
                rect->second->y = rect->y + height;
                rect->second->height = dh;
                rect->second->width = width;
            }
        } else {
            rect->first = fn_827B86F8(self->pool, rect);
            rect->first->y = rect->y + height;
            rect->first->height = dh;
            if (dw >= self->minimum) {
                rect->second = fn_827B86F8(self->pool, rect);
                rect->second->first = 0;
                rect->second->x = rect->x + width;
                rect->second->width = dw;
                rect->second->height = height;
            }
        }
    }

    rect->width = width;
    rect->height = height;
    return rect;
}
