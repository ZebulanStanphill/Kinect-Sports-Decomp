extern void *memcpy(void *dst, const void *src, unsigned int n);
extern int strcmp(const char *a, const char *b);
#pragma intrinsic(strcmp)

typedef struct Token_828F8F18 {
    int type;  /* 0x00 */
    int unk04; /* 0x04 */

    union {
        char text[8];
        const char *ident;
        unsigned __int64 align8;
    } u; /* 0x08 */

    const char *file;    /* 0x10 */
    unsigned int line;   /* 0x14 */
    const char *raw;     /* 0x18 */
    unsigned int rawLen; /* 0x1c */
} Token_828F8F18;

typedef struct TokenNode_828F8F18 TokenNode_828F8F18;

struct TokenNode_828F8F18 {
    void *vtbl;               /* 0x00 */
    int nodeType;             /* 0x04 */
    int unk08;                /* 0x08 */
    TokenNode_828F8F18 *next; /* 0x0c */
    Token_828F8F18 tok;       /* 0x10 */
};

typedef struct ArgNode_828F8F18 ArgNode_828F8F18;

struct ArgNode_828F8F18 {
    void *vtbl;                 /* 0x00 */
    int nodeType;               /* 0x04 */
    TokenNode_828F8F18 *tokens; /* 0x08 */
    ArgNode_828F8F18 *next;     /* 0x0c */
    const char *name;           /* 0x10 */
};

typedef struct InputStream_828F8F18 {
    const char *cur; /* 0x00 */
    const char *end; /* 0x04 */
} InputStream_828F8F18;

typedef struct Tokenizer_828F8F18 {
    unsigned int words[14]; /* 0x00..0x38 */
} Tokenizer_828F8F18;

typedef struct Preproc_828F8F18 {
    char pad00[0x18];
    unsigned int diag[15]; /* 0x18..0x54 */
    int hasError;          /* 0x54 */
    char pad58[0x18];
    TokenNode_828F8F18 *pushback; /* 0x70 */
    char pad74[0x204];
    InputStream_828F8F18 *input; /* 0x278 */
    int unk27c;                  /* 0x27c */
    Token_828F8F18 curTok;       /* 0x280 */
    unsigned int flags;          /* 0x2a0 */
} Preproc_828F8F18;

extern const char lbl_82027240[]; /* "(" */
extern const char lbl_82029650[]; /* "#" */
extern const char lbl_82029694[]; /* "##" */
extern const char lbl_82029698[]; /* "#@" */

extern void *fn_82930318(unsigned int size);
extern TokenNode_828F8F18 *fn_82930940(void *mem, const Token_828F8F18 *tok);
extern ArgNode_828F8F18 *fn_829304E0(void *mem, TokenNode_828F8F18 *tokens, ArgNode_828F8F18 *next,
                                     const char *name);
extern int fn_828FBB60(void *tokenizer, unsigned int flags, Token_828F8F18 *outTok);
extern int fn_828F8968(Preproc_828F8F18 *self, Token_828F8F18 *outTok);
extern void fn_828FA8D8(void *diag, Token_828F8F18 *tok, unsigned int code, const char *fmt, ...);
extern unsigned int fn_828F5848(Preproc_828F8F18 *self, const char *raw, unsigned int rawLen, char *dst,
                                unsigned int dstLen);
extern char *fn_829301D0(Preproc_828F8F18 *self, unsigned int size, int align);
extern void fn_828F9D68(Tokenizer_828F8F18 *tok);
extern int fn_828F9D90(Tokenizer_828F8F18 *tok, const char *buf, unsigned int len, const char *file,
                       unsigned int line, Preproc_828F8F18 *self, void *diag);
extern void fn_82BA02A8(Tokenizer_828F8F18 *tok);

int fn_828F8F18(Preproc_828F8F18 *self, Token_828F8F18 *macroTok, TokenNode_828F8F18 *params,
                TokenNode_828F8F18 *body)
{
    TokenNode_828F8F18 *outHead = 0;
    ArgNode_828F8F18 *argsHead = 0;
    Token_828F8F18 tok;
    TokenNode_828F8F18 **outTail;

    if (params == 0) {
        outTail = &outHead;
        while (body != 0) {
            TokenNode_828F8F18 *n = (TokenNode_828F8F18 *)fn_82930318(0x30);
            n = n != 0 ? fn_82930940(n, &body->tok) : 0;
            *outTail = n;
            if (n == 0) {
                goto fail;
            }
            body = body->next;
            outTail = &n->next;
        }
        *outTail = self->pushback;
        goto done;
    }

    if (self->pushback != 0) {
        TokenNode_828F8F18 *pb = self->pushback;
        self->curTok = pb->tok;
        if (self->curTok.type != 1 || strcmp(self->curTok.u.text, lbl_82027240) != 0) {
            return 2;
        }
        self->pushback = pb->next;
        pb->next = 0;
    } else {
        const char *p = self->input->cur;
        const char *end = self->input->end;
        while (p < self->input->end) {
            char c = *p;
            if (c != ' ' && (c < '\t' || c > '\r')) {
                break;
            }
            p++;
        }
        if (p < end && *p != '(') {
            return 2;
        }
        if (fn_828FBB60(self->input, self->flags, &self->curTok) < 0) {
            return 2;
        }
        if (self->curTok.type != 1 || strcmp(self->curTok.u.text, lbl_82027240) != 0) {
            return 2;
        }
    }

    {
        unsigned int depth = 1;
        ArgNode_828F8F18 **argTail = &argsHead;
        TokenNode_828F8F18 **tokTail = 0;

        do {
            fn_828F8968(self, &tok);
            if (self->hasError != 0) {
                goto fail;
            }
            if (tok.type == 13) {
                fn_828FA8D8(self->diag, macroTok, 1515, "unexpected end of file in macro expansion");
                goto fail;
            }
            if (*argTail == 0) {
                ArgNode_828F8F18 *a = (ArgNode_828F8F18 *)fn_82930318(0x14);
                a = a != 0 ? fn_829304E0(a, 0, 0, "Arg") : 0;
                *argTail = a;
                if (a == 0) {
                    goto fail;
                }
                tokTail = &a->tokens;
            }
            if (depth == 1 && tok.type == 1 && (tok.u.text[0] == ',' || tok.u.text[0] == ')') &&
                tok.u.text[1] == '\0') {
                argTail = &(*argTail)->next;
            } else {
                TokenNode_828F8F18 *n = (TokenNode_828F8F18 *)fn_82930318(0x30);
                n = n != 0 ? fn_82930940(n, &tok) : 0;
                *tokTail = n;
                if (n == 0) {
                    return 0;
                }
                tokTail = &n->next;
                if (tok.type != 1) {
                    continue;
                }
            }
            if (tok.u.text[1] == '\0') {
                switch (tok.u.text[0]) {
                case '(':
                case '[':
                case '{':
                    depth++;
                    break;
                case ')':
                case ']':
                case '}':
                    depth--;
                    break;
                }
            }
        } while (depth != 0);
    }

    {
        TokenNode_828F8F18 *pNode = params;
        ArgNode_828F8F18 *aNode = argsHead;

        while (pNode != 0 && aNode != 0 && aNode->tokens != 0) {
            pNode = pNode->next;
            aNode = aNode->next;
        }
        if (pNode != 0) {
            fn_828FA8D8(self->diag, macroTok, 1516, "not enough actual parameters for macro '%s'",
                        macroTok->type == 9 ? macroTok->u.ident : "???");
            goto fail;
        }
        if (aNode != 0) {
            fn_828FA8D8(self->diag, macroTok, 1516, "too many parameters for macro '%s'",
                        macroTok->type == 9 ? macroTok->u.ident : "???");
            goto fail;
        }
    }

    {
        int stringize = 0;
        int charize = 0;
        Token_828F8F18 *opTok = 0;
        TokenNode_828F8F18 *curBody = body;
        outTail = &outHead;

        while (curBody != 0) {
            Token_828F8F18 *bt = &curBody->tok;
            TokenNode_828F8F18 **segStart = outTail;

            if (!stringize && !charize) {
                if (bt->type == 1 && strcmp(bt->u.text, lbl_82029650) == 0) {
                    opTok = bt;
                    stringize = 1;
                    goto next_body;
                }
                if (bt->type == 1 && strcmp(bt->u.text, lbl_82029698) == 0) {
                    opTok = bt;
                    charize = 1;
                    goto next_body;
                }
            }

            if (bt->type == 9) {
                TokenNode_828F8F18 *pNode = params;
                ArgNode_828F8F18 *aNode = argsHead;
                while (pNode != 0) {
                    if (strcmp(pNode->tok.u.ident, bt->u.ident) == 0) {
                        break;
                    }
                    pNode = pNode->next;
                    aNode = aNode->next;
                }
                if (pNode != 0) {
                    TokenNode_828F8F18 *at = aNode->tokens;
                    while (at != 0) {
                        TokenNode_828F8F18 *n = (TokenNode_828F8F18 *)fn_82930318(0x30);
                        n = n != 0 ? fn_82930940(n, &at->tok) : 0;
                        *outTail = n;
                        if (n == 0) {
                            return 0;
                        }
                        at = at->next;
                        outTail = &n->next;
                    }
                    goto check_stringize;
                }
            }

            {
                TokenNode_828F8F18 *n = (TokenNode_828F8F18 *)fn_82930318(0x30);
                n = n != 0 ? fn_82930940(n, bt) : 0;
                *outTail = n;
                if (n == 0) {
                    return 0;
                }
                outTail = &n->next;
            }

        check_stringize:
            if (stringize || charize) {
                TokenNode_828F8F18 *it;
                const char *prevEnd = 0;
                unsigned int totalLen = 1;
                unsigned int bufSize;
                char *buf;
                char quote;
                Tokenizer_828F8F18 sub;
                TokenNode_828F8F18 *n;

                for (it = *segStart; it != 0; it = it->next) {
                    if (prevEnd != 0 && prevEnd != it->tok.raw) {
                        totalLen++;
                    }
                    totalLen += fn_828F5848(self, it->tok.raw, it->tok.rawLen, 0, 0);
                    prevEnd = it->tok.rawLen + it->tok.raw;
                }

                bufSize = ++totalLen;
                buf = fn_829301D0(self, totalLen, 1);
                if (buf == 0) {
                    goto fail;
                }

                quote = stringize ? '"' : '\'';
                buf[0] = quote;
                prevEnd = 0;
                totalLen = 1;
                for (it = *segStart; it != 0; it = it->next) {
                    if (prevEnd != 0 && prevEnd != it->tok.raw) {
                        buf[totalLen++] = ' ';
                    }
                    totalLen +=
                        fn_828F5848(self, it->tok.raw, it->tok.rawLen, buf + totalLen, bufSize - totalLen);
                    prevEnd = it->tok.rawLen + it->tok.raw;
                }
                buf[totalLen] = quote;

                fn_828F9D68(&sub);
                if (fn_828F9D90(&sub, buf, totalLen + 1, opTok->file, opTok->line, self, self->diag) < 0) {
                    fn_82BA02A8(&sub);
                    goto fail;
                }
                if (fn_828FBB60(&sub, self->flags, &tok) < 0) {
                    fn_82BA02A8(&sub);
                    goto fail;
                }
                n = (TokenNode_828F8F18 *)fn_82930318(0x30);
                n = n != 0 ? fn_82930940(n, &tok) : 0;
                *segStart = n;
                if (n == 0) {
                    fn_82BA02A8(&sub);
                    goto fail;
                }
                outTail = &n->next;
                charize = 0;
                stringize = 0;
                fn_82BA02A8(&sub);
            }

        next_body:
            curBody = curBody->next;
        }
    }

    {
        TokenNode_828F8F18 **pp = &outHead;

        while (*pp != 0) {
            TokenNode_828F8F18 *n0 = *pp;
            TokenNode_828F8F18 *n1 = n0 != 0 ? n0->next : 0;
            TokenNode_828F8F18 *n2 = n1 != 0 ? n1->next : 0;
            Token_828F8F18 *t0 = n0 != 0 ? &n0->tok : 0;
            Token_828F8F18 *t1 = n1 != 0 ? &n1->tok : 0;
            Token_828F8F18 *t2 = n2 != 0 ? &n2->tok : 0;

            if (n0 != 0 && n1 != 0 && n2 != 0 && t1->type == 1 && strcmp(t1->u.text, lbl_82029694) == 0) {
                unsigned int totalLen = t2->rawLen + t0->rawLen;
                char *buf = fn_829301D0(self, totalLen, 1);
                Tokenizer_828F8F18 sub;
                TokenNode_828F8F18 *after;
                TokenNode_828F8F18 *firstSlot;

                if (buf == 0) {
                    goto fail;
                }
                memcpy(buf, t0->raw, t0->rawLen);
                memcpy(t0->rawLen + buf, t2->raw, t2->rawLen);
                fn_828F9D68(&sub);
                if (fn_828F9D90(&sub, buf, totalLen, t0->file, t0->line, self, self->diag) < 0) {
                    fn_82BA02A8(&sub);
                    goto fail;
                }
                after = n2->next;
                firstSlot = n0;
                for (;;) {
                    if (fn_828FBB60(&sub, self->flags, &tok) < 0) {
                        fn_82BA02A8(&sub);
                        goto fail;
                    }
                    if (tok.type == 13) {
                        break;
                    }
                    if (firstSlot != 0) {
                        firstSlot->tok = tok;
                        firstSlot = 0;
                    } else {
                        TokenNode_828F8F18 *n = (TokenNode_828F8F18 *)fn_82930318(0x30);
                        n = n != 0 ? fn_82930940(n, &tok) : 0;
                        n0->next = n;
                        n0 = n;
                        if (n == 0) {
                            fn_82BA02A8(&sub);
                            goto fail;
                        }
                    }
                }
                if (firstSlot == 0) {
                    n0->next = after;
                } else {
                    *pp = after;
                }
                fn_82BA02A8(&sub);
            } else {
                pp = &n0->next;
            }
        }
        *pp = self->pushback;
    }

done:
    self->pushback = outHead;
    return 1;

fail:
    return 0;
}
