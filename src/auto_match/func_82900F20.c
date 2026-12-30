typedef struct YaccTables_82900F20 {
    short yylhs[0x40];    /* 0x000 */
    short yylen[0x40];    /* 0x080 */
    short yydefred[0x84]; /* 0x100 */
    short yydgoto[0x20];  /* 0x208 */
    short yysindex[0x84]; /* 0x248 */
    short yyrindex[0x84]; /* 0x350 */
    short yygindex[0x20]; /* 0x458 */
    short yytable[0x128]; /* 0x498 */
    short yycheck[0x128]; /* 0x6e8 */
} YaccTables_82900F20;

typedef struct Parser_82900F20 {
    int f00;                /* 0x000 */
    int yynerrs;            /* 0x004 */
    int yyerrflag;          /* 0x008 */
    int yychar;             /* 0x00c */
    short *yyssp;           /* 0x010 */
    unsigned int *yyvsp;    /* 0x014 */
    unsigned int yyval;     /* 0x018 */
    unsigned int yylval;    /* 0x01c */
    short yyss[500];        /* 0x020 */
    unsigned int yyvs[500]; /* 0x408 */
    void *compiler;         /* 0xbd8 */
} Parser_82900F20;

static const short yylhs[64] = {-1, 0,  0,  1,  1,  2,  2,  2,  3,  4,  4,  6,  6,  7,  7,  7,
                                7,  7,  7,  7,  7,  7,  7,  7,  11, 11, 8,  8,  8,  8,  25, 25,
                                24, 24, 27, 27, 28, 28, 21, 21, 19, 19, 19, 17, 17, 17, 17, 17,
                                17, 9,  10, 12, 13, 14, 15, 16, 18, 20, 22, 23, 5,  26, 29, 0};
static const short yylen[64] = {2, 0, 1, 1, 2, 1, 1, 1, 2, 1, 2, 1, 4, 1, 2, 4, 6, 8, 10, 10, 10, 4,
                                2, 4, 1, 3, 1, 2, 2, 3, 1, 3, 1, 4, 1, 3, 1, 1, 1, 1, 1,  2,  2,  1,
                                2, 2, 1, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,  0};
static const short yydefred[132] = {
    0,  7,  0, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 0,  0,  0,  0,  3,  5,  6,  9,  11, 13, 0,  0,  0,
    0,  0,  0, 0,  0,  0,  0,  60, 8,  10, 61, 0,  0,  0,  0,  0,  26, 0,  4,  14, 0,  0,  0,  0,  0,  0,  0,
    0,  22, 0, 27, 28, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  36, 37, 0,  0,  12, 31, 29, 25, 15,
    0,  0,  0, 62, 0,  0,  0,  43, 46, 0,  0,  0,  40, 38, 39, 21, 23, 33, 0,  0,  0,  0,  44, 47, 45, 48, 0,
    41, 42, 0, 35, 16, 0,  0,  0,  0,  0,  0,  0,  0,  17, 0,  0,  0,  0,  0,  0,  18, 19, 20, 0};
static const short yydgoto[32] = {16, 17, 18, 19, 20, 40, 21, 22, 41, 23, 24, 46, 25, 26, 27, 28,
                                  29, 87, 30, 92, 31, 96, 32, 33, 42, 43, 44, 74, 75, 89, 0,  0};
static const short yysindex[132] = {
    -38,  0,    -266, 0,   0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    -20,  -33, 0,
    -38,  0,    0,    0,   0,    0,    0,    -266, -266, -266, -266, -266, -266, -266, -266, -33, -33,
    0,    0,    0,    0,   -266, -266, -83,  -28,  -12,  0,    -10,  0,    0,    -9,   -6,   -4,  -1,
    2,    4,    9,    15,  0,    16,   0,    0,    -246, -125, -266, -266, -266, -33,  -33,  -33, -33,
    -39,  -36,  -248, -33, 0,    0,    -32,  19,   0,    0,    0,    0,    0,    21,   22,   24,  0,
    -240, -240, 25,   0,   0,    -207, -207, 28,   0,    0,    0,    0,    0,    0,    -246, -33, -33,
    -33,  0,    0,    0,   0,    -39,  0,    0,    -36,  0,    0,    31,   33,   35,   37,   -33, -33,
    -39,  -36,  0,    38,  39,   40,   -33,  -39,  -36,  0,    0,    0,    0};
static const short yyrindex[132] = {
    88, 0, 0, 0, 0, 0, 0, 0, 0, 0,  0, 0, 0, 0, 0,  0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0,  0, 0, 0, 0, 0, 0, 1, 0, 14, 0, 0, 0, 0, 27, 0, 0, 0,  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0,  0, 0, 0, 0, 0, 0, 0, 0, 6,  0, 0, 0, 0, 0,  0, 0, 0,  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0,  0, 0, 0, 0, 0, 0, 0, 0, 0,  0, 0, 0, 0, 0,  0, 0, 0,  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
static const short yygindex[32] = {0, 0,   75, 0,   0, 17, 79, 41, -15, 0,   0, 119, 0, 0,   0, 0,
                                   0, -97, 0,  -99, 0, 0,  0,  0,  92,  -23, 5, -2,  0, -53, 0, 0};
static const short yytable[296] = {
    38,  32, 15,  34,  85, 14, 86,  90,  59,  91,  115, 116, 39, 60,  30,  57,  58,  55,  56,  35,  15,  124,
    123, 34, 37,  94,  95, 24, 130, 129, 37,  84,  104, 106, 61, 62,  72,  63,  64,  78,  65,  32,  32,  66,
    32,  32, 67,  32,  68, 80, 81,  82,  83,  69,  30,  30,  97, 30,  30,  70,  71,  98,  99,  37,  73,  100,
    101, 24, 102, 107, 24, 24, 110, 88,  93,  117, 72,  118, 77, 119, 79,  120, 125, 126, 127, 112, 113, 114,
    1,   2,  103, 105, 45, 36, 32,  108, 109, 111, 0,   34,  0,  76,  121, 122, 73,  0,   0,   30,  0,   0,
    128, 0,  88,  0,   0,  93, 47,  47,  47,  47,  47,  47,  47, 47,  88,  93,  0,   0,   0,   0,   0,   88,
    93,  3,  4,   5,   6,  7,  8,   9,   10,  11,  12,  13,  48, 49,  50,  51,  52,  53,  54,  0,   0,   0,
    0,   0,  0,   0,   0,  0,  0,   0,   0,   0,   0,   0,   0,  0,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,  0,   0,   0,  0,  0,   0,   0,   0,   0,   0,   0,  0,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,  0,   0,   0,  0,  0,   0,   0,   0,   0,   0,   0,  0,   0,   0,   0,   0,   0,   0,   1,   2,
    3,   4,  5,   6,   7,  8,  9,   10,  11,  12,  13,  37,  84, 0,   37,  0,   34,  37,  3,   4,   5,   6,
    7,   8,  9,   10,  11, 12, 13,  0,   0,   0,   0,   0,   0,  0,   0,   32,  32,  32,  32,  32,  32,  32,
    32,  32, 32,  32,  32, 32, 30,  30,  30,  30,  30,  30,  30, 30,  30,  30,  30,  30,  30,  24,  24,  24,
    24,  24, 24,  24,  24, 24, 24,  24,  24,  24};
static const short yycheck[296] = {
    33,  0,   40,  269, 43,  43,  45,  43,  91,  45,  107, 110, 45,  41,  0,   38,  39,  32,  33,  2,
    40,  120, 119, 269, 270, 273, 274, 0,   127, 126, 270, 271, 85,  86,  46,  45,  59,  46,  44,  62,
    44,  40,  41,  44,  43,  44,  44,  46,  44,  64,  65,  66,  67,  44,  40,  41,  71,  43,  44,  44,
    44,  93,  43,  270, 59,  44,  44,  40,  44,  44,  43,  44,  44,  68,  69,  44,  99,  44,  61,  44,
    63,  44,  44,  44,  44,  100, 101, 102, 0,   0,   85,  86,  17,  14,  93,  90,  91,  99,  -1,  93,
    -1,  60,  117, 118, 99,  -1,  -1,  93,  -1,  -1,  125, -1,  107, -1,  -1,  110, 24,  25,  26,  27,
    28,  29,  30,  31,  119, 120, -1,  -1,  -1,  -1,  -1,  126, 127, 258, 259, 260, 261, 262, 263, 264,
    265, 266, 267, 268, 25,  26,  27,  28,  29,  30,  31,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  256, 257,
    258, 259, 260, 261, 262, 263, 264, 265, 266, 267, 268, 270, 271, -1,  270, -1,  269, 270, 258, 259,
    260, 261, 262, 263, 264, 265, 266, 267, 268, -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  256, 257, 258,
    259, 260, 261, 262, 263, 264, 265, 266, 267, 268, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265,
    266, 267, 268, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 267, 268};

extern const char lbl_82029464[];

extern int fn_82900D80(void *compiler);
extern void fn_828FF2C0(void *compiler, unsigned int op, unsigned int count);
extern void fn_828FFA30(Parser_82900F20 *parser, const char *fmt, ...);

int fn_82900F20(Parser_82900F20 *self)
{
    int yym;
    int yyn;
    int yystate;

    self->yynerrs = 0;
    self->yyerrflag = 0;
    self->yychar = -1;
    self->yyssp = self->yyss;
    self->yyvsp = self->yyvs;
    *self->yyssp = 0;
    yystate = 0;

yyloop:
    if ((yyn = yydefred[yystate]) != 0) {
        goto yyreduce;
    }
    if (self->yychar < 0) {
        if ((self->yychar = fn_82900D80(self->compiler)) < 0) {
            self->yychar = 0;
        }
    }
    if ((yyn = yysindex[yystate]) != 0 && (yyn += self->yychar) >= 0 && yyn <= 0x127 &&
        yycheck[yyn] == self->yychar) {
        if (self->yyssp >= self->yyss + 499) {
            goto yyoverflow;
        }
        *++self->yyssp = (short)(yystate = yytable[yyn]);
        *++self->yyvsp = self->yylval;
        self->yychar = -1;
        if (self->yyerrflag > 0) {
            --self->yyerrflag;
        }
        goto yyloop;
    }
    if ((yyn = yyrindex[yystate]) != 0 && (yyn += self->yychar) >= 0 && yyn <= 0x127 &&
        yycheck[yyn] == self->yychar) {
        yyn = yytable[yyn];
        goto yyreduce;
    }
    if (self->yyerrflag == 0) {
        fn_828FFA30(self, lbl_82029464);
        ++self->yynerrs;
    }
    if (self->yyerrflag < 3) {
        self->yyerrflag = 3;
        for (;;) {
            if ((yyn = yysindex[*self->yyssp]) != 0 && (yyn += 256) >= 0 && yyn <= 0x127 &&
                yycheck[yyn] == 256) {
                if (self->yyssp >= self->yyss + 499) {
                    goto yyoverflow;
                }
                *++self->yyssp = (short)(yystate = yytable[yyn]);
                *++self->yyvsp = self->yylval;
                goto yyloop;
            }
            if (self->yyssp <= self->yyss) {
                goto yyabort;
            }
            --self->yyssp;
            --self->yyvsp;
        }
    } else {
        if (self->yychar == 0) {
            goto yyabort;
        }
        self->yychar = -1;
        goto yyloop;
    }

yyreduce:
    yym = yylen[yyn];
    self->yyval = self->yyvsp[1 - yym];
    switch (yyn) {
    case 1:
        fn_828FF2C0(self->compiler, 0x00, 0);
        break;
    case 2:
        fn_828FF2C0(self->compiler, 0x01, 1);
        break;
    case 3:
        fn_828FF2C0(self->compiler, 0x02, 1);
        break;
    case 4:
        fn_828FF2C0(self->compiler, 0x03, 2);
        break;
    case 5:
        fn_828FF2C0(self->compiler, 0x04, 1);
        break;
    case 6:
        fn_828FF2C0(self->compiler, 0x05, 1);
        break;
    case 7:
        fn_828FF2C0(self->compiler, 0x06, 0);
        break;
    case 8:
        fn_828FF2C0(self->compiler, 0x07, 1);
        break;
    case 9:
        fn_828FF2C0(self->compiler, 0x08, 1);
        break;
    case 10:
        fn_828FF2C0(self->compiler, 0x09, 1);
        break;
    case 11:
        fn_828FF2C0(self->compiler, 0x0a, 1);
        break;
    case 12:
        fn_828FF2C0(self->compiler, 0x0b, 2);
        break;
    case 13:
        fn_828FF2C0(self->compiler, 0x0c, 1);
        break;
    case 14:
        fn_828FF2C0(self->compiler, 0x0d, 2);
        break;
    case 15:
        fn_828FF2C0(self->compiler, 0x0e, 3);
        break;
    case 16:
        fn_828FF2C0(self->compiler, 0x0f, 4);
        break;
    case 17:
        fn_828FF2C0(self->compiler, 0x10, 5);
        break;
    case 18:
        fn_828FF2C0(self->compiler, 0x11, 6);
        break;
    case 19:
        fn_828FF2C0(self->compiler, 0x12, 6);
        break;
    case 20:
        fn_828FF2C0(self->compiler, 0x13, 6);
        break;
    case 21:
        fn_828FF2C0(self->compiler, 0x14, 3);
        break;
    case 22:
        fn_828FF2C0(self->compiler, 0x15, 2);
        break;
    case 23:
        fn_828FF2C0(self->compiler, 0x16, 3);
        break;
    case 24:
        fn_828FF2C0(self->compiler, 0x17, 1);
        break;
    case 25:
        fn_828FF2C0(self->compiler, 0x18, 2);
        break;
    case 26:
        fn_828FF2C0(self->compiler, 0x19, 1);
        break;
    case 27:
        fn_828FF2C0(self->compiler, 0x1a, 1);
        break;
    case 28:
        fn_828FF2C0(self->compiler, 0x1b, 1);
        break;
    case 29:
        fn_828FF2C0(self->compiler, 0x1c, 2);
        break;
    case 30:
        fn_828FF2C0(self->compiler, 0x1d, 1);
        break;
    case 31:
        fn_828FF2C0(self->compiler, 0x1e, 2);
        break;
    case 32:
        fn_828FF2C0(self->compiler, 0x21, 1);
        break;
    case 33:
        fn_828FF2C0(self->compiler, 0x22, 2);
        break;
    case 34:
        fn_828FF2C0(self->compiler, 0x23, 1);
        break;
    case 35:
        fn_828FF2C0(self->compiler, 0x24, 2);
        break;
    case 36:
        fn_828FF2C0(self->compiler, 0x25, 1);
        break;
    case 37:
        fn_828FF2C0(self->compiler, 0x26, 1);
        break;
    case 38:
        fn_828FF2C0(self->compiler, 0x27, 0);
        break;
    case 39:
        fn_828FF2C0(self->compiler, 0x28, 0);
        break;
    case 40:
        fn_828FF2C0(self->compiler, 0x29, 1);
        break;
    case 41:
        fn_828FF2C0(self->compiler, 0x2a, 1);
        break;
    case 42:
        fn_828FF2C0(self->compiler, 0x2b, 1);
        break;
    case 43:
        fn_828FF2C0(self->compiler, 0x2c, 1);
        break;
    case 44:
        fn_828FF2C0(self->compiler, 0x2d, 1);
        break;
    case 45:
        fn_828FF2C0(self->compiler, 0x2e, 1);
        break;
    case 46:
        fn_828FF2C0(self->compiler, 0x2f, 1);
        break;
    case 47:
        fn_828FF2C0(self->compiler, 0x30, 1);
        break;
    case 48:
        fn_828FF2C0(self->compiler, 0x31, 1);
        break;
    case 49:
        fn_828FF2C0(self->compiler, 0x32, 0);
        break;
    case 50:
        fn_828FF2C0(self->compiler, 0x33, 0);
        break;
    case 51:
        fn_828FF2C0(self->compiler, 0x34, 0);
        break;
    case 52:
        fn_828FF2C0(self->compiler, 0x35, 0);
        break;
    case 53:
        fn_828FF2C0(self->compiler, 0x36, 0);
        break;
    case 54:
        fn_828FF2C0(self->compiler, 0x37, 0);
        break;
    case 55:
        fn_828FF2C0(self->compiler, 0x38, 0);
        break;
    case 56:
        fn_828FF2C0(self->compiler, 0x39, 0);
        break;
    case 57:
        fn_828FF2C0(self->compiler, 0x3a, 0);
        break;
    case 58:
        fn_828FF2C0(self->compiler, 0x3b, 0);
        break;
    case 59:
        fn_828FF2C0(self->compiler, 0x3c, 0);
        break;
    case 60:
        fn_828FF2C0(self->compiler, 0x3d, 0);
        break;
    case 61:
        fn_828FF2C0(self->compiler, 0x3e, 0);
        break;
    case 62:
        fn_828FF2C0(self->compiler, 0x3f, 0);
        break;
    }
    self->yyssp -= yym;
    yystate = *self->yyssp;
    self->yyvsp -= yym;
    yym = yylhs[yyn];
    if (yystate == 0 && yym == 0) {
        yystate = 16;
        *++self->yyssp = 16;
        *++self->yyvsp = self->yyval;
        if (self->yychar < 0) {
            if ((self->yychar = fn_82900D80(self->compiler)) < 0) {
                self->yychar = 0;
            }
        }
        if (self->yychar == 0) {
            return 0;
        }
        goto yyloop;
    }
    if ((yyn = yygindex[yym]) != 0 && (yyn += yystate) >= 0 && yyn <= 0x127 && yycheck[yyn] == yystate) {
        yystate = yytable[yyn];
    } else {
        yystate = yydgoto[yym];
    }
    if (self->yyssp >= self->yyss + 499) {
        goto yyoverflow;
    }
    *++self->yyssp = (short)yystate;
    *++self->yyvsp = self->yyval;
    goto yyloop;

yyoverflow:
    fn_828FFA30(self, "yacc stack overflow");
yyabort:
    return 1;
}
