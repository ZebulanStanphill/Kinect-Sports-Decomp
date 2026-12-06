typedef struct Token_82760B00 {
    char pad0[0x20];
    unsigned char kind; /* 0x20 */
} Token_82760B00;

typedef struct Cursor_82760B00 {
    Token_82760B00 *token;
    int pad4;
} Cursor_82760B00;

typedef struct Lexer_82760B00 {
    char pad0[0x20];
    unsigned char kind; /* 0x20 */
    char pad21[0xb];
    int x; /* 0x2c */
    int y; /* 0x30 */
    char pad34[0x20];
    int baseX;   /* 0x54 */
    int baseY;   /* 0x58 */
    int offsetX; /* 0x5c */
    int offsetY; /* 0x60 */
    int stepX;   /* 0x64 */
    int stepY;   /* 0x68 */
} Lexer_82760B00;

extern void fn_8275FD58(Cursor_82760B00 *cursor, Lexer_82760B00 *lexer);
extern void fn_8275D3A8(Lexer_82760B00 *lexer);

void fn_82760B00(Lexer_82760B00 *lexer)
{
    Cursor_82760B00 cursor;

    fn_8275FD58(&cursor, lexer);
    for (;;) {
        unsigned char done;
        int dx;
        int dy;

        if (cursor.token->kind == 1 || (cursor.token->kind & 0x80) == 0) {
            done = 1;
        } else {
            done = 0;
        }
        if (done) {
            return;
        }
        switch (lexer->kind) {
        case 0x84:
            dy = lexer->stepY;
            dx = lexer->stepX;
            lexer->x += dx;
            lexer->y += dy;
            break;
        case 0x85:
            dy = lexer->offsetY + lexer->baseY;
            dx = lexer->offsetX + lexer->baseX;
            lexer->x += dx;
            lexer->y += dy;
            break;
        }
        fn_8275D3A8(lexer);
    }
}
