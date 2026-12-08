typedef struct Storage_822C9EF8 { unsigned __int64 words[3]; } Storage_822C9EF8;
typedef struct Functor_822C9EF8 { unsigned int handler, pad; Storage_822C9EF8 storage; } Functor_822C9EF8;
typedef void Manager_822C9EF8(Storage_822C9EF8 *, Storage_822C9EF8 *, int);

static void clear(Functor_822C9EF8 *self)
{
    unsigned int handler = self->handler;
    if (handler) {
        if (!(handler & 1)) {
            Manager_822C9EF8 *manager = *(Manager_822C9EF8 **)(handler & ~1U);
            if (manager)
                manager(&self->storage, &self->storage, 2);
        }
        self->handler = 0;
    }
}

void fn_822C9EF8(Functor_822C9EF8 *self, Functor_822C9EF8 *src)
{
    unsigned int handler;
    if (src == self)
        return;
    handler = src->handler;
    if (handler) {
        self->handler = handler;
        if (handler & 1)
            self->storage = src->storage;
        else
            (**(Manager_822C9EF8 **)(handler & ~1U))(&src->storage, &self->storage, 1);
        src->handler = 0;
    } else {
        clear(self);
    }
}
