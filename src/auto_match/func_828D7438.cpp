struct String_828D7438 {
    union {
        char buffer[16];
        char *data;
    } storage;

    unsigned int size;
    unsigned int capacity;

    __forceinline void Initialize()
    {
        capacity = 15;
        size = 0;
        storage.buffer[0] = 0;
    }
};

struct Owner_828D7438 {
    const void *vtable;
    unsigned int first;
    unsigned int second;
    unsigned int field0c;
    unsigned int field10;
    unsigned int field14;
    unsigned int padding;
    String_828D7438 text;
};

extern "C" String_828D7438 *fn_82230218(String_828D7438 *, const String_828D7438 *, unsigned int,
                                        unsigned int);
extern "C" const char lbl_82026D6C[];

extern "C" Owner_828D7438 *fn_828D7438(Owner_828D7438 *self, unsigned int first, unsigned int second,
                                       const String_828D7438 *text)
{
    self->first = first;
    self->second = second;
    self->vtable = lbl_82026D6C;
    {
        unsigned int *pField0c = &self->field0c;
        *pField0c = 0;
    }
    self->field10 = 0;
    self->field14 = 0;
    self->text.Initialize();
    fn_82230218(&self->text, text, 0, ~0u);
    return self;
}
