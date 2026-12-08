#include <string.h>

typedef struct Token_82900D80 {
    int type;                   /* 0x00 */
    int pad4;
    union {
        char *text;             /* 0x08 */
        struct {
            unsigned char ch;   /* 0x08 */
            unsigned char ext;  /* 0x09 */
        } c;
    } u;
} Token_82900D80;

typedef struct Lexer_82900D80 {
    int pad0;
    void *source;               /* 0x04 */
    int pad8[2];
    Token_82900D80 tok;         /* 0x10 */
    char pad1c[0x1c];
    int symbolTable;            /* 0x38 */
    char pad3c[0x10];
    int error;                  /* 0x4c */
    int eof;                    /* 0x50 */
} Lexer_82900D80;

extern char lbl_8202CFA0[]; /* "entrypoint" */
extern char lbl_82196F18[]; /* "true" */
extern char lbl_82196F10[]; /* "false" */

extern int fn_828F8968(void *source, Token_82900D80 *tok);
extern int fn_828FFAC8(Lexer_82900D80 *self, Token_82900D80 *tok);

int fn_82900D80(Lexer_82900D80 *self)
{
again:
    {
        if (fn_828F8968(self->source, &self->tok) < 0) {
            self->error = 1;
            self->eof = 1;
            goto eof;
        }
        switch (self->tok.type) {
        case 1:
            if (self->tok.u.c.ext != 0)
                return 0x110;
            return self->tok.u.c.ch;
        case 2:
        case 3:
        case 4:
            return 0x10e;
        case 5:
        case 6:
        case 7:
        case 8:
            return 0x10f;
        case 9:
            if (strcmp(self->tok.u.text, lbl_8202CFA0) == 0)
                return 0x101;
            if (strcmp(self->tok.u.text, lbl_82196F18) == 0)
                return 0x111;
            if (strcmp(self->tok.u.text, lbl_82196F10) == 0)
                return 0x112;
            if (self->symbolTable != -1)
                return fn_828FFAC8(self, &self->tok);
            return 0x10d;
        case 12:
            goto again;
        case 13:
        eof:
            return -1;
        case 0:
            return 0x110;
        default:
            return 0x110;
        }
    }
}
