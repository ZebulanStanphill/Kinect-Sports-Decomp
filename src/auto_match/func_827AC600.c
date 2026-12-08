#include <string.h>

typedef struct StringNode_827AC600 {
    const char *text; /* 0x00 */
    char pad04[0x08 - 0x04];
    int refs; /* 0x08 */
    char pad0c[0x10 - 0x0c];
    unsigned int length; /* 0x10 */
} StringNode_827AC600;

typedef struct TextFormat_827AC600 {
    char pad00[0x20];
    unsigned int color;      /* 0x20 */
    short letterSpacing;     /* 0x24 */
    unsigned short fontSize; /* 0x26 */
    char pad28[0x2a - 0x28];
    unsigned short flags; /* 0x2a */
} TextFormat_827AC600;

typedef struct ParaFormat_827AC600 {
    char pad00[0x0e];
    short indent; /* 0x0e */
    char pad10[0x12 - 0x10];
    unsigned short leftMargin;  /* 0x12 */
    unsigned short rightMargin; /* 0x14 */
    unsigned short flags;       /* 0x16 */
} ParaFormat_827AC600;

typedef struct StyleTarget_827AC600 {
    char pad00[0x30];
    TextFormat_827AC600 text; /* 0x30 */
    ParaFormat_827AC600 para; /* 0x5c */
} StyleTarget_827AC600;

typedef struct StyleReader_827AC600 {
    int unk0;
    void *env;                    /* 0x04 */
    StyleTarget_827AC600 *target; /* 0x08 */
} StyleReader_827AC600;

extern const char lbl_821CDAE4[]; /* "color" */
extern const char lbl_82015CE4[];
extern const char lbl_82015E84[]; /* "fontFamily" */
extern const char lbl_820073F0[]; /* "fontSize" */
extern const char lbl_82015E78[]; /* "fontStyle" */
extern const char lbl_82015E6C[]; /* "fontWeight" */
extern const char lbl_82011720[];
extern const char lbl_82011728[]; /* "letterSpacing" */
extern const char lbl_82015E60[]; /* "marginLeft" */
extern const char lbl_82015E54[]; /* "marginRight" */
extern const char lbl_82015E48[]; /* "textAlign" */
extern const char lbl_82015E38[]; /* "textDecoration" */
extern const char lbl_82015E2C[]; /* "textIndent" */
extern const char lbl_821AE24C[];
extern const char lbl_82011774[]; /* "italic" */
extern const char lbl_8201178C[];
extern const char lbl_82196F18[];
extern const char lbl_82196F10[];
extern const char lbl_821ADAE0[];
extern const char lbl_820116C4[]; /* "center" */
extern const char lbl_821ADAE8[]; /* "right" */
extern const char lbl_820117A0[]; /* "justify" */
extern const char lbl_821C53CC[];
extern const char lbl_8201173C[]; /* "underline" */
extern const double lbl_82011710;

extern void fn_82696D38(StringNode_827AC600 **out, const void *value, void *env, int length, int flags);
extern void fn_826944C8(StringNode_827AC600 *node);
extern unsigned int fn_82F6A3E8(const char *text, char **end, int base);
extern double fn_826BCE08(const char *text, char **end);
extern void fn_8278D038(TextFormat_827AC600 *format, const char *text, unsigned int length);
extern void fn_8278D368(TextFormat_827AC600 *format, int italic);
extern void fn_8278D2E0(TextFormat_827AC600 *format, int bold);
extern void fn_8278B208(TextFormat_827AC600 *format, int kerning);
extern void fn_8278B1D8(TextFormat_827AC600 *format, int underline);

static __forceinline unsigned int MinLength(unsigned int length, unsigned int limit)
{
    return length < limit ? length : limit;
}

void fn_827AC600(StyleReader_827AC600 *reader, StringNode_827AC600 **name, const void *value)
{
    const char *s;
    StringNode_827AC600 *node;
    StringNode_827AC600 *released;
    const char *text;
    unsigned int length;
    char *end;
    float number;

    fn_82696D38(&node, value, reader->env, -1, 0);
    text = node->text;
    end = 0;
    length = node->length;
    s = (*name)->text;
    if (strcmp(s, lbl_821CDAE4) == 0) {
        unsigned int rgb = fn_82F6A3E8(text + 1, &end, 16);
        TextFormat_827AC600 *format = &reader->target->text;

        format->color = (format->color & 0xff000000) | (rgb & 0xffffff);
        format->flags |= 1;
    } else if (strcmp(s, lbl_82015CE4) == 0) {
        /* recognised, but this reader ignores it */
    } else if (strcmp(s, lbl_82015E84) == 0) {
        fn_8278D038(&reader->target->text, text, length);
    } else if (strcmp(s, lbl_820073F0) == 0) {
        StyleTarget_827AC600 *target;
        unsigned short size;

        number = (float)fn_826BCE08(text, &end);
        target = reader->target;
        if (number < lbl_82011710) {
            size = (unsigned short)(number * 20.0f);
        } else {
            size = 0xffff;
        }
        target->text.fontSize = size;
        target->text.flags |= 8;
    } else if (strcmp(s, lbl_82015E78) == 0) {
        if (strncmp(lbl_821AE24C, text, MinLength(length, 4)) == 0) {
            fn_8278D368(&reader->target->text, 0);
        } else if (strncmp(lbl_82011774, text, MinLength(length, 9)) == 0) {
            fn_8278D368(&reader->target->text, 1);
        }
    } else if (strcmp(s, lbl_82015E6C) == 0) {
        if (strncmp(lbl_821AE24C, text, MinLength(length, 6)) == 0) {
            fn_8278D2E0(&reader->target->text, 0);
        } else if (strncmp(lbl_8201178C, text, MinLength(length, 4)) == 0) {
            fn_8278D2E0(&reader->target->text, 1);
        }
    } else if (strcmp(s, lbl_82011720) == 0) {
        if (strncmp(lbl_82196F18, text, MinLength(length, 4)) == 0) {
            fn_8278B208(&reader->target->text, 0);
        } else if (strncmp(lbl_82196F10, text, MinLength(length, 5)) == 0) {
            fn_8278B208(&reader->target->text, 1);
        }
    } else if (strcmp(s, lbl_82011728) == 0) {
        TextFormat_827AC600 *format;

        number = (float)fn_826BCE08(text, &end);
        format = &reader->target->text;
        format->letterSpacing = (short)(number * 20.0f);
        format->flags |= 2;
    } else if (strcmp(s, lbl_82015E60) == 0) {
        ParaFormat_827AC600 *para;

        number = (float)fn_826BCE08(text, &end);
        para = &reader->target->para;
        para->leftMargin = (unsigned int)number;
        para->flags |= 0x10;
    } else if (strcmp(s, lbl_82015E54) == 0) {
        ParaFormat_827AC600 *para;

        number = (float)fn_826BCE08(text, &end);
        para = &reader->target->para;
        para->rightMargin = (unsigned int)number;
        para->flags |= 0x20;
    } else if (strcmp(s, lbl_82015E48) == 0) {
        if (strncmp(lbl_821ADAE0, text, MinLength(length, 4)) == 0) {
            ParaFormat_827AC600 *para = &reader->target->para;

            para->flags = (para->flags & ~0x600) | 1;
        } else if (strncmp(lbl_820116C4, text, MinLength(length, 6)) == 0) {
            ParaFormat_827AC600 *para = &reader->target->para;

            para->flags = (para->flags & ~0x600) | 0x601;
        } else if (strncmp(lbl_821ADAE8, text, MinLength(length, 5)) == 0) {
            ParaFormat_827AC600 *para = &reader->target->para;

            para->flags = (para->flags & ~0x600) | 0x201;
        } else if (strncmp(lbl_820117A0, text, MinLength(length, 7)) == 0) {
            ParaFormat_827AC600 *para = &reader->target->para;

            para->flags = (para->flags & ~0x600) | 0x401;
        }
    } else if (strcmp(s, lbl_82015E38) == 0) {
        if (strncmp(lbl_821C53CC, text, MinLength(length, 4)) == 0) {
            fn_8278B1D8(&reader->target->text, 0);
        } else if (strncmp(lbl_8201173C, text, MinLength(length, 9)) == 0) {
            fn_8278B1D8(&reader->target->text, 1);
        }
    } else if (strcmp(s, lbl_82015E2C) == 0) {
        ParaFormat_827AC600 *para;

        number = (float)fn_826BCE08(text, &end);
        para = &reader->target->para;
        para->flags |= 4;
        para->indent = (int)number;
    }
    released = node;
    if (--released->refs == 0) {
        fn_826944C8(released);
    }
}
