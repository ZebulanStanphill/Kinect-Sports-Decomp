#include <stdarg.h>
#include <string.h>

typedef struct DebugLevel_83160578 {
    int unk0;
    int unk4;
    int mode;
} DebugLevel_83160578;

extern int fn_82F6EDE8(char *buffer, unsigned int count, const char *format, va_list args);
extern int fn_82F6DCE0(char *buffer, unsigned int count, const char *format, ...);

extern DebugLevel_83160578 lbl_83160578[];
extern char lbl_83223858[0x400];
extern void *(*lbl_83223C58)(void *ctx, const char *name, int mode);
extern void (*lbl_83223C5C)(void *ctx, void *file);
extern void (*lbl_83223C60)(void *ctx, void *file, const char *data, unsigned int size,
                            unsigned int *written);
extern void *lbl_83223C64;
extern void (*lbl_83223C68)(void *ctx, const char *prefix, const char *message, va_list args);
extern void (*lbl_83223C70)(void *ctx);
extern void (*lbl_83223C74)(void *ctx, int isError, int flags, const char *message);

void fn_82AB15D0(int level, const char *format, ...)
{
    va_list args;
    char *message;
    int mode;
    void *file;
    unsigned int size;

    if (lbl_83223C68 == 0) {
        lbl_83223C70(lbl_83223C64);
        return;
    }
    if (level >= 15) {
        lbl_83223C68(lbl_83223C64, "AtiSSM:", "Invalid debug level", 0);
        return;
    }
    if (lbl_83160578[level].mode == 0 && (level != 0 || lbl_83160578[level].mode == 0)) {
        return;
    }
    message = lbl_83223858;
    va_start(args, format);
    fn_82F6EDE8(message, 0x3FE, format, args);
    message[0x3FE] = 0;
    fn_82F6DCE0(message, 0x3FF, "%s\n", message);
    message[0x3FF] = 0;
    if (level == 0 || level == 3) {
        lbl_83223C74(lbl_83223C64, level == 3, 0, message);
    }
    mode = lbl_83160578[level].mode;
    if (mode == 1) {
        lbl_83223C68(lbl_83223C64, "AtiSSM:", message, args);
        return;
    }
    if (mode == 2 && lbl_83223C58 != 0 && lbl_83223C60 != 0 && lbl_83223C5C != 0) {
        file = lbl_83223C58(lbl_83223C64, "ssmdpf.txt", 2);
        if (file != 0) {
            size = strlen(message);
            lbl_83223C60(lbl_83223C64, file, message, size, &size);
            lbl_83223C5C(lbl_83223C64, file);
        }
        return;
    }
    lbl_83223C70(lbl_83223C64);
}
