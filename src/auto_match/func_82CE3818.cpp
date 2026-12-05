#include <string.h>

struct MemStream {
    char *base;
    int unk4;
    unsigned int size;
    unsigned int pos;
    int Read(char **out, unsigned int *n);
};

extern "C" int fn_82CE3818(MemStream *self, void *destination)
{
    unsigned int length = 1;
    char *data;
    int result = self->Read(&data, &length);
    if (result >= 0) {
        memcpy(destination, data, length);
    }
    return result;
}
