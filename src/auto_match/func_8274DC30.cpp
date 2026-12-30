#include "game/String_8268C510.h"

struct Node {
    const char *text;
    Node *lower;
    int refs;
};

struct Resource {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual unsigned type() = 0;
};

struct Binding {
    Resource *resource;
    void *owner;
};

struct Movie {
    void **vtable;
};

struct Provider {
    void **vtable;

    Movie *get()
    {
        return ((Movie * (*)(Provider *)) vtable[18])(this);
    }
};

struct State {
    void **vtable;

    void *get(int id)
    {
        return ((void *(*)(State *, int))vtable[3])(this, id);
    }
};

struct Env {
    char pad[0x74];
    Provider *provider;

    struct Manager {
        char pad[0x288];
        void *heap;
    } *manager;
};

struct Root {
    char pad[0x100];
    char *states;
};

extern "C" {
void fn_8267C4C8(void *);
void fn_8267C4F0(void *);
void fn_82687270(void *);
void fn_826944C8(Node *);
Node **fn_82695128(Node **, Node **);
Node **fn_826949A8(Node **, Node **, int, int);
Root *fn_826A7398(Env *);
Resource *fn_826E5600(const char *, void *, void *, void *);
void *fn_8267B890(void *, unsigned, int);
void *fn_8274CF30(void *, Env *);
void fn_8274D4F8(void *, Env *, Resource *, Movie *);
void fn_826ADF90(Env *, const char *, ...);
bool fn_826DB990(Movie *, Binding *, const String_8268C510 &);
extern const char lbl_8200DE10[], lbl_8200DE04[];
int strcmp(const char *, const char *);
}

static __forceinline void release(Node *n)
{
    if (--n->refs == 0)
        fn_826944C8(n);
}

static __forceinline bool prefix(Node *&part, Node **s, int len, const char *scheme)
{

    bool same = strcmp((*fn_826949A8(&part, s, 0, len))->text, scheme) == 0;
    release(part);
    return same;
}

extern "C" void *fn_8274DC30(Env *env, Node **name)
{
    void *bitmap = 0;
    Movie *movie = env->provider->get();
    if (movie) {
        fn_8267C4C8(movie);
        bool external = false;
        const char *path = (*name)->text;
        if (*path == 'i' || *path == 'I') {
            Node *lower;
            fn_82695128(&lower, name);
            Node *first, *second;
            if (prefix(first, &lower, 6, lbl_8200DE10) || prefix(second, &lower, 8, lbl_8200DE04))
                external = true;
            release(lower);
        }
        if (external) {
            char *states = fn_826A7398(env)->states;
            State *state = states ? (State *)(states + 8) : 0;
            void *heap = env->manager->heap;
            void *opener = state->get(4);
            void *creator = state->get(5);
            Resource *image = fn_826E5600(path, creator, opener, heap);
            if (creator)
                fn_8267C4F0(creator);
            if (opener)
                fn_8267C4F0(opener);
            if (image) {
                void *mem = fn_8267B890(heap, 0x38, 0);
                bitmap = mem ? fn_8274CF30(mem, env) : 0;
                fn_8274D4F8(bitmap, env, image, 0);
            } else
                fn_826ADF90(env,
                            "GASBitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"\n",
                            path);
            if (image)
                fn_82687270(image);
        } else {
            Binding binding = {0, 0};
            bool missing;
            {
                String_8268C510 text((*name)->text);
                missing = !fn_826DB990(movie, &binding, text);
            }
            if (missing) {
                if (binding.resource)
                    fn_82687270(binding.resource);
                fn_82687270(movie);
                return 0;
            }
            if ((binding.resource->type() & 0xff00) != 0x100) {
                if (binding.resource)
                    fn_82687270(binding.resource);
                fn_82687270(movie);
                return 0;
            }
            Resource *image = binding.resource;
            if (image) {
                void *mem = fn_8267B890(env->manager->heap, 0x38, 0);
                bitmap = mem ? fn_8274CF30(mem, env) : 0;
                fn_8274D4F8(bitmap, env, image, movie);
                if (binding.resource)
                    fn_82687270(binding.resource);
            }
        }
        fn_82687270(movie);
    }
    return bitmap;
}
