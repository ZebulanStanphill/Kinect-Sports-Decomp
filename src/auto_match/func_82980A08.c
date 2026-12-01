#include <string.h>

typedef struct Messages_828FA8D8 Messages_828FA8D8;
typedef struct Location_828FA8D8 Location_828FA8D8;

typedef struct Compiler_82980A08 {
    char pad00[0x18];
    int messages; /* 0x18 */
} Compiler_82980A08;

typedef union TokenValue_82980A08 {
    char text[0x18];
    const char *name;
} TokenValue_82980A08;

typedef struct Parser_82980A08 {
    int reserved;
    Compiler_82980A08 *compiler; /* 0x4 */
    char pad08[0x20];
    int token; /* 0x28 */
    char pad2c[4];

    TokenValue_82980A08 value; /* 0x30 */

    int reported; /* 0x48 */
} Parser_82980A08;

extern const char lbl_82029464[16];
extern const char *lbl_8315BB84[];
extern long fn_828F5960(char *, unsigned int, const char *, char *);
extern long fn_828F6FA8(char *, unsigned int, const char *, ...);
extern void fn_828FA8D8(Messages_828FA8D8 *, Location_828FA8D8 *, unsigned int, const char *, ...);

void fn_82980A08(Parser_82980A08 *self, const char *message, char *args)
{
    char description[256];
    const char *format;
    const char **keyword;
    int *token;
    Location_828FA8D8 *location;

    if (strcmp(message, lbl_82029464) != 0) {
        fn_828F5960(description, sizeof(description), message, args);
        description[255] = 0;
        fn_828FA8D8((Messages_828FA8D8 *)&self->compiler->messages, (Location_828FA8D8 *)&self->token, 0,
                    "%s", description);
    } else if (!self->reported) {
        token = &self->token;
        location = (Location_828FA8D8 *)token;
        switch (*token) {
        case 0:
            format = "version token";
            break;
        case 1:
            fn_828F6FA8(description, sizeof(description), "token '%s'", self->value.text);
            goto report;
        case 2:
        case 3:
        case 4:
            format = "integer constant";
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            format = "float constant";
            break;
        case 9:
            fn_828F6FA8(description, sizeof(description), "token '%s'", self->value.name);
            goto report;
        case 10:
            format = "string constant";
            break;
        case 12:
            format = "end of line";
            break;
        case 13:
            format = "end of file";
            break;
        default:
            format = "token";
            break;
        }
        fn_828F6FA8(description, sizeof(description), format);
    report:
        fn_828FA8D8((Messages_828FA8D8 *)&self->compiler->messages, location, 3000,
                    "syntax error: unexpected %s", description);
        if (*token == 9) {
            for (keyword = lbl_8315BB84; *keyword; ++keyword) {
                if (strcmp(self->value.name, *keyword) == 0) {
                    fn_828FA8D8((Messages_828FA8D8 *)&self->compiler->messages, location, 3000,
                                "The token '%s' is a reserved keyword for compatibility with DX10. "
                                "Please use a different name, or use the /Gec flag to enable "
                                "backwards compatibility with DX9.",
                                *keyword);
                    break;
                }
            }
        }
    }
    self->reported = 1;
}
