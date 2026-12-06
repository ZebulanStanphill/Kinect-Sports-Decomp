#include <string.h>

typedef struct StringData_827A6AA8 {
    int size;
    long refs;
    char text[1];
} StringData_827A6AA8;

typedef struct String_827A6AA8 {
    unsigned int tagged;
} String_827A6AA8;

typedef struct Token_827A6AA8 {
    int unk0;
    const char *text;    /* 0x04 */
    unsigned int length; /* 0x08 */
} Token_827A6AA8;

typedef struct Values_827A6AA8 {
    int unk0;
    unsigned int count; /* 0x04 */
} Values_827A6AA8;

extern long _InterlockedExchangeAdd(long volatile *, long);
extern void fn_8267BE38(void *p);
extern void fn_8268B330(String_827A6AA8 *s);
extern void fn_8268B508(String_827A6AA8 *s, const char *text, unsigned int len);
extern const char lbl_821CDAE4[]; /* "color" */
extern const char lbl_82015CE4[];
extern const char lbl_82015CD8[]; /* "font-family" */
extern const char lbl_82015CCC[]; /* "font-size" */
extern const char lbl_82015CC0[]; /* "font-style" */
extern const char lbl_82015CB4[]; /* "font-weight" */
extern const char lbl_82011720[];
extern const char lbl_82015CA4[]; /* "letter-spacing" */
extern const char lbl_82015C98[]; /* "margin-left" */
extern const char lbl_82015C88[]; /* "margin-right" */
extern const char lbl_82015C7C[]; /* "text-align" */
extern const char lbl_82015C6C[]; /* "text-decoration" */
extern const char lbl_82015C60[]; /* "text-indent" */
extern void fn_827A5BE8(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A5CC8(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A5970(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A5E20(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A5F20(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A6060(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A61A0(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A62E0(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A63C8(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A64B0(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A6598(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A67D0(void *self, void *context, Values_827A6AA8 *values);
extern void fn_827A6910(void *self, void *context, Values_827A6AA8 *values);

static __forceinline void String_Release(String_827A6AA8 *s)
{
    StringData_827A6AA8 *data = (StringData_827A6AA8 *)(s->tagged & ~3u);

    if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
}

void fn_827A6AA8(void *self, Token_827A6AA8 *token, Values_827A6AA8 *values, void *context)
{
    String_827A6AA8 name;
    const char *s;

    fn_8268B330(&name);
    fn_8268B508(&name, token->text, token->length);
    if (values->count < 1) {
        String_Release(&name);
        return;
    }
    s = ((StringData_827A6AA8 *)(name.tagged & ~3u))->text;
    if (strcmp(s, lbl_821CDAE4) == 0) {
        fn_827A5BE8(self, context, values);
    } else if (strcmp(s, lbl_82015CE4) == 0) {
        fn_827A5CC8(self, context, values);
    } else if (strcmp(s, lbl_82015CD8) == 0) {
        fn_827A5970(self, context, values);
    } else if (strcmp(s, lbl_82015CCC) == 0) {
        fn_827A5E20(self, context, values);
    } else if (strcmp(s, lbl_82015CC0) == 0) {
        fn_827A5F20(self, context, values);
    } else if (strcmp(s, lbl_82015CB4) == 0) {
        fn_827A6060(self, context, values);
    } else if (strcmp(s, lbl_82011720) == 0) {
        fn_827A61A0(self, context, values);
    } else if (strcmp(s, lbl_82015CA4) == 0) {
        fn_827A62E0(self, context, values);
    } else if (strcmp(s, lbl_82015C98) == 0) {
        fn_827A63C8(self, context, values);
    } else if (strcmp(s, lbl_82015C88) == 0) {
        fn_827A64B0(self, context, values);
    } else if (strcmp(s, lbl_82015C7C) == 0) {
        fn_827A6598(self, context, values);
    } else if (strcmp(s, lbl_82015C6C) == 0) {
        fn_827A67D0(self, context, values);
    } else if (strcmp(s, lbl_82015C60) == 0) {
        fn_827A6910(self, context, values);
    }
    String_Release(&name);
}
