#include <string.h>

typedef struct Request_829CA188 {
    int mask; /* 0x0 */
    char pad04[0xc];
    int owner;                  /* 0x10 */
    void (*complete)(int, int); /* 0x14 */
    unsigned short first;       /* 0x18 */
    unsigned int firstTime;     /* 0x1c */
    unsigned short second;      /* 0x20 */
    unsigned int secondTime;    /* 0x24 */
    unsigned short third;       /* 0x28 */
} Request_829CA188;

typedef struct Context_829CA188 {
    char pad00[0x124];
    unsigned int active; /* 0x124 */
    char pad128[0x3c];
    Request_829CA188 request; /* 0x164 */
} Context_829CA188;

extern void fn_829CA0F0(int, int);
extern int (*lbl_8315C3E8)(Request_829CA188 *);

int fn_829CA188(unsigned short first, unsigned int firstRate, unsigned short second, unsigned int secondRate,
                unsigned short third, Context_829CA188 *self)
{
    Request_829CA188 *request;
    int status;

    if (self->active != 0) {
        return (int)0xc0000001;
    }
    self->active = 1;
    __emit(0x7c0004ac);
    request = &self->request;
    memset(request, 0, sizeof(*request));
    request->owner = (int)self;
    request->first = first;
    request->second = second;
    request->third = third;
    request->firstTime = ((signed __int64)firstRate * 1000000) / 50000000;
    request->secondTime = ((signed __int64)secondRate * 1000000) / 50000000;
    request->mask = 15;
    request->complete = fn_829CA0F0;
    status = lbl_8315C3E8(request);
    if (status < 0) {
        self->active = 0;
    }
    return status;
}
