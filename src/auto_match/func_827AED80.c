/* Paragraph-style format whose fields are each valid only when their flag is set. */
typedef struct Format_827AED80 {
    int value0;
    int value4;
    int value8;
    unsigned char unused : 2;
    unsigned char hasValue8 : 1;
    unsigned char hasValue4 : 1;
    unsigned char hasValue0 : 1;
    unsigned char align : 3;
} Format_827AED80;

/* Copies every field that is set in src over dst. */
void fn_827AED80(Format_827AED80 *dst, const Format_827AED80 *src)
{
    unsigned char align = src->align;

    if (align) {
        dst->align = align;
    }
    if (src->hasValue0) {
        dst->value0 = src->value0;
        dst->hasValue0 = 1;
    }
    if (src->hasValue4) {
        dst->hasValue4 = 1;
        dst->value4 = src->value4;
    }
    if (src->hasValue8) {
        dst->hasValue8 = 1;
        dst->value8 = src->value8;
    }
}
