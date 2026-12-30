typedef struct YaccTables_828F83A8 {
    short yydgoto[0x0e];  /* 0x000 */
    short yylhs[0x30];    /* 0x01c */
    short yylen[0x30];    /* 0x07c */
    short yydefred[0x50]; /* 0x0dc */
    short yysindex[0x50]; /* 0x17c */
    short yyrindex[0x50]; /* 0x21c */
    short yygindex[0x10]; /* 0x2bc */
    short yytable[0x174]; /* 0x2dc */
    short yycheck[0x174]; /* 0x5c4 */
} YaccTables_828F83A8;

typedef struct Parser_828F83A8 {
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
} Parser_828F83A8;

const int yypad_828F83A8 = 1;
static const short yydgoto[14] = {15, 26, 27, 42, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37};
static const short yylhs[48] = {-1, 0, 0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0, 0, 0,
                                5,  5, 5, 5,  6,  6,  6,  6,  7,  7,  7,  8,  8, 8, 9, 9,
                                9,  9, 9, 10, 10, 10, 11, 11, 12, 12, 13, 13, 4, 1, 2, 3};
static const short yylen[48] = {2, 2, 2, 2, 3, 1, 1, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 3, 1, 4, 1, 2, 2, 2,
                                1, 3, 3, 1, 3, 3, 1, 3, 3, 3, 3, 1, 3, 3, 1, 3, 1, 3, 1, 5, 1, 1, 1, 1};
static const short yydefred[80] = {
    0,  0, 0,  0,  5, 6, 0, 0, 0,  0,  11, 12, 13, 14, 15, 0, 45, 1, 2,  46, 0,  0, 0,  0, 0,  0, 18,
    16, 7, 20, 24, 0, 0, 0, 0, 0,  0,  44, 8,  9,  10, 47, 4, 0,  0, 21, 22, 23, 0, 0,  0, 0,  0, 0,
    0,  0, 0,  0,  0, 0, 0, 0, 17, 25, 26, 0,  0,  0,  0,  0, 0,  0, 0,  0,  0,  0, 19, 0, 43, 0};
static const short yysindex[80] = {
    -101, -244, -244, -243, 0,    0,   -31, -244, -244, -31,  0,    0,    0,   0,   0, 0,
    0,    0,    0,    0,    -245, -2,  -31, -31,  -31,  -31,  0,    0,    0,   0,   0, -36,
    -19,  -52,  -247, -237, -60,  0,   0,   0,    0,    0,    0,    -244, 6,   0,   0, 0,
    -31,  -31,  -31,  -31,  -31,  -31, -31, -31,  -31,  -31,  -31,  -31,  -31, 10,  0, 0,
    0,    -36,  -36,  -19,  -19,  -19, -19, -52,  -52,  -247, -237, -58,  0,   -31, 0, 0};
static const short yyrindex[80] = {0,  0, 0, 0, 0, 0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0, 0, 0,
                                   53, 0, 0, 0, 0, 0, 0,  0,  0,  0,  0,  1,  19, 49, 57, 86, 4, 0, 0, 0,
                                   0,  0, 0, 0, 0, 0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0, 0, 0,
                                   0,  0, 0, 0, 0, 7, 13, 25, 31, 37, 43, 55, 68, 80, 92, 0,  0, 0, 0, 0};
static const short yygindex[16] = {0, 109, 59, 0, -4, 0, -8, -21, -32, -24, 16, 45, 42, 46, 0, 0};
static const short yytable[372] = {
    77, 27, 23, 60, 42, 40, 48, 29, 54, 22, 55, 49, 25, 28, 24, 45, 46, 47, 44, 30, 67, 68, 69, 70, 51,
    33, 50, 56, 57, 65, 66, 34, 71, 72, 16, 41, 19, 31, 43, 58, 63, 64, 27, 32, 27, 42, 27, 62, 29, 35,
    29, 76, 29, 3,  28, 36, 28, 38, 28, 27, 30, 27, 20, 27, 27, 29, 33, 29, 37, 29, 29, 28, 34, 28, 73,
    28, 28, 30, 31, 30, 39, 30, 30, 33, 32, 33, 40, 33, 33, 34, 35, 34, 41, 34, 34, 31, 36, 31, 38, 31,
    31, 32, 75, 32, 74, 32, 32, 35, 0,  37, 17, 18, 35, 36, 0,  38, 38, 39, 36, 0,  38, 39, 0,  78, 0,
    0,  37, 40, 0,  0,  0,  37, 0,  41, 0,  0,  0,  0,  39, 0,  0,  0,  0,  39, 40, 0,  0,  0,  0,  40,
    41, 0,  61, 0,  0,  41, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14, 0,  0,  0,  0,  0,
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  59, 0,  59, 52, 53, 0,  0,  0,
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  21, 0,  0,  0,  0,  0,  0,  16, 19, 0,
    0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  27, 27,
    27, 27, 27, 27, 29, 29, 29, 29, 29, 29, 28, 28, 28, 28, 28, 28, 30, 30, 30, 30, 30, 30, 33, 33, 33,
    33, 33, 33, 34, 34, 34, 34, 34, 34, 31, 31, 31, 31, 31, 31, 32, 32, 32, 32, 32, 32, 0,  0,  35, 35,
    35, 35, 0,  0,  36, 36, 36, 36, 38, 38, 0,  0,  0,  0,  0,  0,  0,  37, 37, 37, 37, 0,  0,  0,  0,
    0,  0,  0,  0,  0,  0,  39, 39, 0,  0,  0,  0,  0,  40, 0,  0,  0,  0,  0,  41, 0,  0};
static const short yycheck[372] = {
    58,  0,   33,  63,  0,   9,   42,  0,   60,  40,  62,  47,  43,  0,   45,  23,  24,  25,  22,  0,   52,
    53,  54,  55,  43,  0,   45,  274, 275, 50,  51,  0,   56,  57,  278, 280, 279, 0,   40,  276, 48,  49,
    41,  0,   43,  41,  45,  41,  41,  0,   43,  41,  45,  0,   41,  0,   43,  0,   45,  58,  41,  60,  3,
    62,  63,  58,  41,  60,  0,   62,  63,  58,  41,  60,  58,  62,  63,  58,  41,  60,  0,   62,  63,  58,
    41,  60,  0,   62,  63,  58,  41,  60,  0,   62,  63,  58,  41,  60,  41,  62,  63,  58,  60,  60,  59,
    62,  63,  58,  -1,  41,  1,   2,   63,  58,  -1,  58,  7,   8,   63,  -1,  63,  41,  -1,  77,  -1,  -1,
    58,  41,  -1,  -1,  -1,  63,  -1,  41,  -1,  -1,  -1,  -1,  58,  -1,  -1,  -1,  -1,  63,  58,  -1,  -1,
    -1,  -1,  63,  58,  -1,  43,  -1,  -1,  63,  257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 267, 268,
    269, 270, -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  277, -1,  277, 272, 273, -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  271, -1,  -1,  -1,  -1,  -1,  -1,  278, 279, -1,  -1,  -1,
    -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    272, 273, 274, 275, 276, 277, 272, 273, 274, 275, 276, 277, 272, 273, 274, 275, 256, 0,   0,   0,   0,
    0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0};

extern const char lbl_82029464[];

extern int fn_828F5DD0(void *compiler);
extern void fn_828F7E48(void *compiler, unsigned int op, unsigned int count);
extern void fn_828F7618(Parser_828F83A8 *parser, const char *fmt, ...);

int fn_828F83A8(Parser_828F83A8 *self)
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
        if ((self->yychar = fn_828F5DD0(self->compiler)) < 0) {
            self->yychar = 0;
        }
    }
    if ((yyn = yysindex[yystate]) != 0 && (yyn += self->yychar) >= 0 && yyn <= 0x171 &&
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
    if ((yyn = yyrindex[yystate]) != 0 && (yyn += self->yychar) >= 0 && yyn <= 0x171 &&
        yycheck[yyn] == self->yychar) {
        yyn = yytable[yyn];
        goto yyreduce;
    }
    if (self->yyerrflag == 0) {
        fn_828F7618(self, lbl_82029464);
        ++self->yynerrs;
    }
    if (self->yyerrflag < 3) {
        self->yyerrflag = 3;
        for (;;) {
            if ((yyn = yysindex[*self->yyssp]) != 0 && (yyn += 256) >= 0 && yyn <= 0x171 &&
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
        fn_828F7E48(self->compiler, 0x00, 1);
        break;
    case 2:
        fn_828F7E48(self->compiler, 0x01, 1);
        break;
    case 3:
        fn_828F7E48(self->compiler, 0x02, 1);
        break;
    case 4:
        fn_828F7E48(self->compiler, 0x03, 2);
        break;
    case 5:
        fn_828F7E48(self->compiler, 0x04, 0);
        break;
    case 6:
        fn_828F7E48(self->compiler, 0x05, 0);
        break;
    case 7:
        fn_828F7E48(self->compiler, 0x06, 1);
        break;
    case 8:
        fn_828F7E48(self->compiler, 0x07, 1);
        break;
    case 9:
        fn_828F7E48(self->compiler, 0x08, 1);
        break;
    case 10:
        fn_828F7E48(self->compiler, 0x09, 1);
        break;
    case 11:
        fn_828F7E48(self->compiler, 0x0a, 0);
        break;
    case 12:
        fn_828F7E48(self->compiler, 0x0b, 0);
        break;
    case 13:
        fn_828F7E48(self->compiler, 0x0c, 0);
        break;
    case 14:
        fn_828F7E48(self->compiler, 0x0d, 0);
        break;
    case 15:
        fn_828F7E48(self->compiler, 0x0e, 0);
        break;
    case 16:
        fn_828F7E48(self->compiler, 0x0f, 1);
        break;
    case 17:
        fn_828F7E48(self->compiler, 0x10, 1);
        break;
    case 18:
        fn_828F7E48(self->compiler, 0x11, 1);
        break;
    case 19:
        fn_828F7E48(self->compiler, 0x12, 1);
        break;
    case 20:
        fn_828F7E48(self->compiler, 0x13, 1);
        break;
    case 21:
        fn_828F7E48(self->compiler, 0x14, 1);
        break;
    case 22:
        fn_828F7E48(self->compiler, 0x15, 1);
        break;
    case 23:
        fn_828F7E48(self->compiler, 0x16, 1);
        break;
    case 24:
        fn_828F7E48(self->compiler, 0x17, 1);
        break;
    case 25:
        fn_828F7E48(self->compiler, 0x18, 2);
        break;
    case 26:
        fn_828F7E48(self->compiler, 0x19, 2);
        break;
    case 27:
        fn_828F7E48(self->compiler, 0x1a, 1);
        break;
    case 28:
        fn_828F7E48(self->compiler, 0x1b, 2);
        break;
    case 29:
        fn_828F7E48(self->compiler, 0x1c, 2);
        break;
    case 30:
        fn_828F7E48(self->compiler, 0x1d, 1);
        break;
    case 31:
        fn_828F7E48(self->compiler, 0x1e, 2);
        break;
    case 32:
        fn_828F7E48(self->compiler, 0x1f, 2);
        break;
    case 33:
        fn_828F7E48(self->compiler, 0x20, 2);
        break;
    case 34:
        fn_828F7E48(self->compiler, 0x21, 2);
        break;
    case 35:
        fn_828F7E48(self->compiler, 0x22, 1);
        break;
    case 36:
        fn_828F7E48(self->compiler, 0x23, 2);
        break;
    case 37:
        fn_828F7E48(self->compiler, 0x24, 2);
        break;
    case 38:
        fn_828F7E48(self->compiler, 0x25, 1);
        break;
    case 39:
        fn_828F7E48(self->compiler, 0x26, 2);
        break;
    case 40:
        fn_828F7E48(self->compiler, 0x27, 1);
        break;
    case 41:
        fn_828F7E48(self->compiler, 0x28, 2);
        break;
    case 42:
        fn_828F7E48(self->compiler, 0x29, 1);
        break;
    case 43:
        fn_828F7E48(self->compiler, 0x2a, 3);
        break;
    case 44:
        fn_828F7E48(self->compiler, 0x2b, 1);
        break;
    case 45:
        fn_828F7E48(self->compiler, 0x2c, 0);
        break;
    case 46:
        fn_828F7E48(self->compiler, 0x2d, 0);
        break;
    case 47:
        fn_828F7E48(self->compiler, 0x2e, 0);
        break;
    }
    self->yyssp -= yym;
    yystate = *self->yyssp;
    self->yyvsp -= yym;
    yym = yylhs[yyn];
    if (yystate == 0 && yym == 0) {
        yystate = 15;
        *++self->yyssp = 15;
        *++self->yyvsp = self->yyval;
        if (self->yychar < 0) {
            if ((self->yychar = fn_828F5DD0(self->compiler)) < 0) {
                self->yychar = 0;
            }
        }
        if (self->yychar == 0) {
            return 0;
        }
        goto yyloop;
    }
    if ((yyn = yygindex[yym]) != 0 && (yyn += yystate) >= 0 && yyn <= 0x171 && yycheck[yyn] == yystate) {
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
    fn_828F7618(self, "yacc stack overflow");
yyabort:
    return 1;
}
