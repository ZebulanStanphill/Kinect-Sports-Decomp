#include <string.h>

typedef struct StringNode_827AC070 {
    const char *text; /* 0x00 */
    char pad04[0x08 - 0x04];
    int refs; /* 0x08 */
} StringNode_827AC070;

typedef struct StyleWriter_827AC070 {
    int unk0;
    void *env;    /* 0x04 */
    void *buffer; /* 0x08 */
} StyleWriter_827AC070;

extern const char lbl_82015E84[]; /* "fontFamily" */
extern const char lbl_820073F0[]; /* "fontSize" */
extern const char lbl_82015E78[]; /* "fontStyle" */
extern const char lbl_82015E6C[]; /* "fontWeight" */
extern const char lbl_82011728[]; /* "letterSpacing" */
extern const char lbl_82015E60[]; /* "marginLeft" */
extern const char lbl_82015E54[]; /* "marginRight" */
extern const char lbl_82015E48[]; /* "textAlign" */
extern const char lbl_82015E38[]; /* "textDecoration" */
extern const char lbl_82015E2C[]; /* "textIndent" */
extern const char lbl_82015CD8[];
extern const char lbl_82015CCC[];
extern const char lbl_82015CC0[];
extern const char lbl_82015CB4[];
extern const char lbl_82015CA4[];
extern const char lbl_82015C98[];
extern const char lbl_82015C88[];
extern const char lbl_82015C7C[];
extern const char lbl_82015C6C[];
extern const char lbl_82015C60[];
extern const char lbl_8201232C[];
extern const char lbl_82015E28[]; /* ";" */

extern void fn_8268B610(void *buffer, const char *text, int length);
extern void fn_82696D38(StringNode_827AC070 **out, const void *value, void *env, int length, int flags);
extern void fn_826944C8(StringNode_827AC070 *node);

void fn_827AC070(StyleWriter_827AC070 *writer, StringNode_827AC070 **name, const void *value)
{
    const char *s = (*name)->text;
    StringNode_827AC070 *text;
    StringNode_827AC070 *released;

    if (strcmp(s, lbl_82015E84) == 0) {
        s = lbl_82015CD8;
    } else if (strcmp(s, lbl_820073F0) == 0) {
        s = lbl_82015CCC;
    } else if (strcmp(s, lbl_82015E78) == 0) {
        s = lbl_82015CC0;
    } else if (strcmp(s, lbl_82015E6C) == 0) {
        s = lbl_82015CB4;
    } else if (strcmp(s, lbl_82011728) == 0) {
        s = lbl_82015CA4;
    } else if (strcmp(s, lbl_82015E60) == 0) {
        s = lbl_82015C98;
    } else if (strcmp(s, lbl_82015E54) == 0) {
        s = lbl_82015C88;
    } else if (strcmp(s, lbl_82015E48) == 0) {
        s = lbl_82015C7C;
    } else if (strcmp(s, lbl_82015E38) == 0) {
        s = lbl_82015C6C;
    } else if (strcmp(s, lbl_82015E2C) == 0) {
        s = lbl_82015C60;
    }
    fn_8268B610(writer->buffer, s, -1);
    fn_8268B610(writer->buffer, lbl_8201232C, -1);
    fn_82696D38(&text, value, writer->env, -1, 0);
    fn_8268B610(writer->buffer, text->text, -1);
    released = text;
    if (--released->refs == 0) {
        fn_826944C8(released);
    }
    fn_8268B610(writer->buffer, lbl_82015E28, -1);
}
