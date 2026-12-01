#include <string.h>

typedef struct Shader_82ABF228 {
    char pad00[0x308];
    unsigned int messages;
    unsigned int accepted;
    char *pending;
} Shader_82ABF228;

extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern unsigned char fn_82ABF228(Shader_82ABF228 *, const char *);
extern int fn_82F6E7A8(const char *, ...);

int fn_82ABF580(Shader_82ABF228 *self, const char *text, unsigned int limit)
{
    const char *end = text + limit;
    const char *cursor;
    unsigned int length = 0;
    unsigned int total;
    unsigned int pendingLength;
    char *buffer;
    char *newline;

    for (cursor = text; cursor < end && *cursor != '\0'; ++cursor) {
        ++length;
    }
    if (self->pending == 0) {
        self->pending = (char *)fn_8265C940(length + 1, 0x24810000);
        if (self->pending == 0) {
            ++self->messages;
            return 0x8007000e;
        }
        memcpy(self->pending, text, length);
        self->pending[length] = '\0';
        total = length;
    } else {
        pendingLength = (unsigned int)strlen(self->pending);
        total = pendingLength + length;
        buffer = (char *)fn_8265C940(total + 1, 0x24810000);
        if (buffer == 0) {
            ++self->messages;
            return 0x8007000e;
        }
        memcpy(buffer, self->pending, pendingLength);
        memcpy(buffer + pendingLength, text, length);
        buffer[total] = '\0';
        fn_8265C990(self->pending, 0x24810000);
        self->pending = buffer;
    }

    do {
        unsigned int tailSize;
        char *line;
        newline = strchr(self->pending, '\n');
        if (newline == 0) {
            break;
        }
        buffer = 0;
        ++self->messages;
        total = total - (newline - self->pending) - 1;
        if (total != 0) {
            tailSize = total + 1;
            buffer = (char *)fn_8265C940(tailSize, 0x24810000);
            if (buffer == 0) {
                return 0x8007000e;
            }
            memcpy(buffer, newline + 1, tailSize);
        }
        line = self->pending;
        *newline = '\0';
        self->pending = buffer;
        if (fn_82ABF228(self, line)) {
            ++self->accepted;
        } else {
            fn_82F6E7A8("%s\n", line);
        }
        fn_8265C990(line, 0x24810000);
    } while (self->pending != 0);
    return 0;
}
