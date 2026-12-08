typedef struct Rect_826892A0 {
    int x, y, w, h;
} Rect_826892A0;

typedef struct Owner_826892A0 {
    char pad[0x10];
    int originX;
    int originY;
} Owner_826892A0;

extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82689100(void *mem, Owner_826892A0 *owner, Rect_826892A0 *rect);

void *fn_826892A0(Owner_826892A0 *self, const Rect_826892A0 *rect, void *heap)
{
    int x, y, w, h;
    void *mem;
    x = self->originX + rect->x;
    y = self->originY + rect->y;
    h = rect->h;
    w = rect->w;
    mem = fn_8267B890(heap, 0x20, 0);
    if (mem != 0) {
        Rect_826892A0 r;
        r.x = x;
        r.y = y;
        r.w = w;
        r.h = h;
        return fn_82689100(mem, self, &r);
    }
    return 0;
}
