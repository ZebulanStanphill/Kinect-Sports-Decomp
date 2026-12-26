#include "game/String_8268C510.h"

struct Request_82704EB0 {
    int kind;
    int first;
    int second;
};

struct Source_82704EB0;
struct File_82704EB0;

struct Loader_82704EB0 {
    char pad0[0xc];
    int url; /* 0xc */
    char pad10[0x30 - 0x10];
    unsigned char type; /* 0x30 */
};

extern "C" {
void fn_8268B330(unsigned int *text);
unsigned int fn_8268ACE8(int *text);
void fn_8268C750(int *dst, int *src);
void fn_826F35B0(Source_82704EB0 *source, unsigned int *text, Request_82704EB0 *request);
File_82704EB0 *fn_826F34B0(Source_82704EB0 *source, const char *url, unsigned int flags);
unsigned char fn_826F8298(File_82704EB0 *file, unsigned int *result, int *extra);
void fn_826959C8(unsigned char *type);
void fn_8267C4F0(File_82704EB0 *file);
void fn_826D7220(Request_82704EB0 *request);
void fn_82704528(void *owner, Loader_82704EB0 *self, Source_82704EB0 *source, unsigned int *result,
                 int extra);
}

static __forceinline void Release(unsigned int tagged)
{
    StringData_8268C510 *data = (StringData_8268C510 *)(tagged & ~3u);
    if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
}

extern "C" void fn_82704EB0(void *owner, Loader_82704EB0 *self, Source_82704EB0 *source, int *base)
{
    unsigned int result;
    unsigned int text;
    int extra;
    Request_82704EB0 request;
    File_82704EB0 *file;

    fn_8268B330(&result);
    extra = 0;
    if (fn_8268ACE8(&self->url) != 0) {
        request.kind = 4;
        fn_8268C750(&request.first, &self->url);
        fn_8268C750(&request.second, base);
        fn_8268B330(&text);
        fn_826F35B0(source, &text, &request);
        file = fn_826F34B0(source, ((StringData_8268C510 *)(text & ~3u))->text, 0);
        if (file != 0) {
            if (self->type == 6) {
                if (!fn_826F8298(file, &result, &extra)) {
                    fn_826959C8(&self->type);
                }
            } else {
                fn_826F8298(file, &result, &extra);
            }
            fn_8267C4F0(file);
        }
        Release(text);
        fn_826D7220(&request);
    }
    fn_82704528(owner, self, source, &result, extra);
    Release(result);
}
