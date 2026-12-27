typedef char *va_list;
extern void __cdecl __va_start(va_list *, ...);
#include <string.h>

typedef struct DebugLevel_83160578 {
    int level;
    const char *key;
    int mode;
} DebugLevel_83160578;

extern int fn_82F6EDE8(char *buffer, unsigned int count, const char *format, va_list args);
extern int fn_82F6DCE0(char *buffer, unsigned int count, const char *format, ...);

extern DebugLevel_83160578 lbl_83160578[15];
extern char lbl_83223858[0x400];
extern void *(*lbl_83223C58)(void *ctx, const char *name, int mode);
extern void (*lbl_83223C5C)(void *ctx, void *file);
extern void (*lbl_83223C60)(void *ctx, void *file, const char *data, unsigned int size,
                            unsigned int *written);
/* fn_82AB18A8 initializes the context slot at 0x83223C64 via the same callback base. */
#define DEBUG_CONTEXT (*(void **)((unsigned int)&lbl_83223C74 - 0x10))
extern void (*lbl_83223C68)(void *ctx, const char *prefix, const char *message, va_list args);
extern void (*lbl_83223C70)(void *ctx);
extern void (*lbl_83223C74)(void *ctx, int isError, int flags, const char *message);

void fn_82AB15D0(int level, const char *format, ...)
{
    va_list args;
    char *message;
    int mode;
    void *file;
    DebugLevel_83160578 *entry;

    if (lbl_83223C68 == 0) {
        lbl_83223C70(DEBUG_CONTEXT);
        return;
    }
    if (level >= 15) {
        lbl_83223C68(DEBUG_CONTEXT, "AtiSSM:", "Invalid debug level", 0);
        return;
    }
    entry = &lbl_83160578[level];
    /* The level-zero path tests the mode a second time before formatting. */
    if (entry->mode == 0) {
        switch (level) {
        case 0:
            if (lbl_83160578[level].mode == 0)
                return;
            break;
        default:
            return;
        }
    }
    message = lbl_83223858;
    __va_start(&args, format);
    fn_82F6EDE8(message, 0x3FE, format, args);
    message[0x3FE] = 0;
    fn_82F6DCE0(message, 0x3FF, "%s\n", message);
    message[0x3FF] = 0;
    if (level == 0 || level == 3) {
        lbl_83223C74(DEBUG_CONTEXT, level == 3, 0, message);
    }
    mode = lbl_83160578[level].mode;
    if (mode == 1) {
        lbl_83223C68(DEBUG_CONTEXT, "AtiSSM:", message, args);
    } else if (mode == 2 && lbl_83223C58 != 0 && lbl_83223C60 != 0 && lbl_83223C5C != 0) {
        file = lbl_83223C58(DEBUG_CONTEXT, "ssmdpf.txt", 2);
        if (file != 0) {
            unsigned int size = strlen(message);
            lbl_83223C60(DEBUG_CONTEXT, file, message, size, &size);
            lbl_83223C5C(DEBUG_CONTEXT, file);
        }
    } else {
        lbl_83223C70(DEBUG_CONTEXT);
    }
}
