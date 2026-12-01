#include <new>

struct Context_825B0800 {
    unsigned char pad00[0x138];
    void *movie;
};

struct Arguments_825B0800 {
    Context_825B0800 *context;
    void *target;
    unsigned int reserved;
    void *options;
};

struct HandlerBase_825B0800 {
    HandlerBase_825B0800(void *, void *, int, int);
    const void *vtable;
    unsigned char pad04[0x1c];
};

struct Handler_825B0800 : HandlerBase_825B0800 {
    __forceinline Handler_825B0800(Context_825B0800 *owner, void *options, void *movie);
    unsigned char data[0x94];  /* 0x20 */
    Context_825B0800 *context; /* 0xb4 */
    void *options;             /* 0xb8 */
    unsigned int reserved;
};

extern "C" void *fn_827EF640(unsigned int);
extern "C" void *fn_827F0298(void *, void *, int, int);
extern "C" void fn_825B0D78(Context_825B0800 *, void *, void *, int);
extern "C" void *fn_82837AA8(Context_825B0800 *);
extern "C" void fn_827FA400(void *, int, void **);
extern "C" int fn_827FA3F0(void *);
extern "C" void fn_82817B50(void *, int, void **);
extern "C" void fn_82817BC8(void *, void **);
extern "C" void *fn_827EF998(void *, unsigned short);
extern "C" void fn_82850780(Context_825B0800 *, void *, void *, void *);
extern "C" void fn_827F3770(void *, void *);
extern "C" void fn_8260B278(Handler_825B0800 *);
extern "C" void fn_827F2D60(void *, Handler_825B0800 *, float, int, int);
extern "C" const unsigned char lbl_821CAA48[];
extern "C" const float lbl_8218E8E8;

Handler_825B0800::Handler_825B0800(Context_825B0800 *owner, void *options, void *movie)
    : HandlerBase_825B0800(data, 0, 0, 0)
{
    vtable = lbl_821CAA48;
    fn_827F3770(data, movie);
    context = owner;
    this->options = options;
    fn_8260B278(this);
}

extern "C" void *fn_825B0800(const Arguments_825B0800 *arguments)
{
    void *list;
    void *member;
    void *entry;
    void *memory = fn_827EF640(0x130);
    void *result;
    Context_825B0800 *context;
    void *target;
    void *movie;
    Handler_825B0800 *callback;

    if (memory != 0)
        result = fn_827F0298(memory, arguments->context->movie, 0, 0);
    else
        result = 0;

    if (arguments->options != 0)
        fn_825B0D78(arguments->context, result, arguments->options, 0);

    context = arguments->context;
    target = arguments->target;
    movie = fn_82837AA8(context);
    if (movie != 0) {
        list = 0;
        fn_827FA400(movie, 1, &list);
        if (list != 0) {
            int i;
            for (i = 0; i < fn_827FA3F0(movie); ++i) {
                entry = 0;
                fn_82817B50(list, i, &entry);
                if (entry != 0) {
                    member = 0;
                    fn_82817BC8(entry, &member);
                    if (member != 0) {
                        void *value = fn_827EF998(result, (unsigned short)i);
                        fn_82850780(context, target, member, value);
                    }
                }
            }
        }
    }

    Handler_825B0800 *storage = static_cast<Handler_825B0800 *>(::operator new(sizeof(Handler_825B0800)));
    if (storage != 0) {
        Context_825B0800 *owner = arguments->context;
        void *options = arguments->options;
        void *movie = owner->movie;
        callback = new (storage) Handler_825B0800(owner, options, movie);
    } else {
        callback = 0;
    }

    fn_827F2D60(result, callback, lbl_8218E8E8, 0x12, 0);
    return result;
}
