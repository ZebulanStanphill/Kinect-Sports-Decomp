#include "game/String_8268C510.h"

struct Movie_826E6618 {
    char pad0[0x38];
    int loaded;
    char pad3c[8];
    unsigned char keepLoaded;
};

extern "C" {
extern void *lbl_831E7E64;
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267C4F0(void *obj);
void fn_8268B330(unsigned int *text);
Movie_826E6618 *fn_826F5070(void *mem, void *loader, int a, int b);
}

struct Request_826E6618 {
    int kind;
    String_8268C510 url;
    unsigned int level;

    Request_826E6618(const char *text) : kind(0), url(text)
    {
        fn_8268B330(&level);
    }

    ~Request_826E6618();
};

extern "C" int fn_826E5AE8(Movie_826E6618 *movie, Request_826E6618 *request, unsigned int flags, int a,
                           void *b);

extern "C" int fn_826E6618(void *loader, const char *url, unsigned int flags, void *arg)
{
    void *mem;
    Movie_826E6618 *movie;
    int result;

    mem = fn_8267B890(lbl_831E7E64, 0x54, 0);
    movie = mem != 0 ? fn_826F5070(mem, loader, 0, 0) : 0;
    if (flags & 0x40) {
        movie->keepLoaded = 1;
    }
    if (movie->loaded == 0) {
        fn_8267C4F0(movie);
        return 0;
    }
    {
        Request_826E6618 request(url);
        result = fn_826E5AE8(movie, &request, flags, 0, arg);
    }
    fn_8267C4F0(movie);
    return result;
}
