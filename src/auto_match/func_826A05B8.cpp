struct NameNode_826A05B8 {
    const char *text;
    NameNode_826A05B8 *folded;
};

struct Name_826A05B8 {
    NameNode_826A05B8 *node;
};

struct Value_826A05B8 {
    unsigned char type;
};

struct Strings_826A05B8 {
    unsigned char padding[0x134];
    NameNode_826A05B8 *watchedProperty;
    unsigned char reserved[0x2a4 - 0x138];
    unsigned char extensions;
};

struct Context_826A05B8 {
    unsigned char padding[0x78];
    Strings_826A05B8 *strings;
    unsigned char version;
};

struct Movie_826A05B8;
struct Properties_826A05B8;
struct Delegate_826A05B8;

struct DelegateVtable_826A05B8 {
    void *reserved[3];
    bool (*assign)(Delegate_826A05B8 *, Context_826A05B8 *, Name_826A05B8 *, Value_826A05B8 *, unsigned int);
};

struct Delegate_826A05B8 {
    DelegateVtable_826A05B8 *vtable;
};

struct DelegateObject_826A05B8 {
    unsigned char padding[0x10];
    Delegate_826A05B8 properties;
};

struct PropertyVtable_826A05B8 {
    void *reserved[13];
    void (*update)(Properties_826A05B8 *, Strings_826A05B8 **, void *);
};

struct Properties_826A05B8 {
    PropertyVtable_826A05B8 *vtable;
    unsigned char padding[0x20];
    unsigned int flags;
};

struct MovieVtable_826A05B8 {
    void *beforeRoot[16];
    void *(*getRoot)(Movie_826A05B8 *);
    void *beforeContext[6];
    Context_826A05B8 *(*getContext)(Movie_826A05B8 *);
    void *beforeDelegate[33];
    DelegateObject_826A05B8 *(*getDelegate)(Movie_826A05B8 *);
    void *beforeSetMember[5];
    bool (*setBuiltin)(Movie_826A05B8 *, int, Value_826A05B8 *, unsigned int);
    void *beforeRefresh[3];
    void (*refresh)(Movie_826A05B8 *);
};

struct MovieBase_826A05B8 {
    MovieVtable_826A05B8 *movieVtable;
    unsigned char padding04[0x1c];
    Movie_826A05B8 *parent;
    unsigned char padding24[0x42];
    unsigned char mode;
    unsigned char padding67;
};

struct Movie_826A05B8 : MovieBase_826A05B8, Properties_826A05B8 {};

extern "C" bool fn_8269AEB8(Name_826A05B8 *name, unsigned int mode);
extern "C" int fn_8269FD90(Movie_826A05B8 *movie, Name_826A05B8 *name);
extern "C" unsigned char fn_82695608(Value_826A05B8 *value, Context_826A05B8 *context);
extern "C" void fn_82701D38(void *root, Movie_826A05B8 *movie);
extern "C" void fn_82703F00(void *root, Movie_826A05B8 *movie);
extern "C" void fn_8269B718(Movie_826A05B8 *movie, void *root);
extern "C" void fn_82694D70(NameNode_826A05B8 *name);
extern "C" void *fn_82696958(Value_826A05B8 *value, unsigned int mode);

extern "C" bool fn_826A05B8(Properties_826A05B8 *properties, Context_826A05B8 *context, Name_826A05B8 *name,
                            Value_826A05B8 *value, unsigned int attributes)
{
    if (fn_8269AEB8(name, 0)) {
        Movie_826A05B8 *movie = reinterpret_cast<Movie_826A05B8 *>(
            reinterpret_cast<unsigned int>(properties) - sizeof(MovieBase_826A05B8));
        int builtin = fn_8269FD90(movie, name);
        if (movie->movieVtable->setBuiltin(movie, builtin, value, 0)) {
            return true;
        }
        if (builtin != 0x57) {
            if (builtin == 0x58 &&
                movie->movieVtable->getContext(movie)->strings->extensions == 1) {
                Context_826A05B8 *owner = movie->movieVtable->getContext(movie);
                unsigned char enabled = fn_82695608(value, owner);
                if (enabled != ((properties->flags >> 2) & 1)) {
                    movie->flags = enabled ? movie->flags | 4 : movie->flags & ~4u;
                    fn_8269B718(movie, movie->movieVtable->getRoot(movie));
                    if (movie->parent != 0 && ((movie->parent->flags >> 2) & 1) == 0) {
                        movie->movieVtable->refresh(movie);
                    }
                }
            }
        } else {
            if (movie->movieVtable->getContext(movie)->strings->extensions == 1) {
                Context_826A05B8 *owner = movie->movieVtable->getContext(movie);
                if (fn_82695608(value, owner)) {
                    movie->mode |= 2;
                } else {
                    movie->mode &= 0xfd;
                }
                MovieBase_826A05B8 *base = reinterpret_cast<MovieBase_826A05B8 *>(
                    reinterpret_cast<unsigned int>(properties) - sizeof(MovieBase_826A05B8));
                if (base->mode & 2) {
                    fn_82701D38(movie->movieVtable->getRoot(movie), movie);
                } else {
                    fn_82703F00(movie->movieVtable->getRoot(movie), movie);
                }
            }
        }
    }

    if (context->version > 6) {
        if (name->node != context->strings->watchedProperty) {
            goto use_delegate;
        }
    } else {
        if (name->node->folded == 0) {
            fn_82694D70(name->node);
        }
        if (context->strings->watchedProperty->folded != name->node->folded) {
            goto use_delegate;
        }
    }
    if (value->type != 10) {
        PropertyVtable_826A05B8 *vtable = properties->vtable;
        void *converted = fn_82696958(value, 0);
        vtable->update(properties, &context->strings, converted);
    }
use_delegate:
    Movie_826A05B8 *movie = reinterpret_cast<Movie_826A05B8 *>(
        reinterpret_cast<unsigned int>(properties) - sizeof(MovieBase_826A05B8));
    DelegateObject_826A05B8 *delegate = movie->movieVtable->getDelegate(movie);
    if (delegate != 0) {
        Delegate_826A05B8 *target = &delegate->properties;
        return target->vtable->assign(target, context, name, value, attributes);
    }
    return false;
}
