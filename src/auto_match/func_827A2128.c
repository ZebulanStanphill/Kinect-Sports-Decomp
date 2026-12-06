typedef struct CharFormat_827A2128 {
    int color;
    unsigned short size;
    unsigned char font;
    unsigned char flags;
    unsigned char kerning;
    unsigned char spacing;
    unsigned char alpha;
    unsigned char present;
} CharFormat_827A2128;

typedef struct Format_827A2128 {
    CharFormat_827A2128 text;
    CharFormat_827A2128 base;
    int url;
    unsigned short leading;
    unsigned short indent;
} Format_827A2128;

typedef struct Field_827A2128 Field_827A2128;

struct Field_827A2128 {
    char pad0[0x14];
    Field_827A2128 *parent;
    char pad18[0x24 - 0x18];
    char layout[0x118 - 0x24];
    char defaults[0x13D - 0x118];
    unsigned char italic : 1;
    unsigned char bold : 1;
    unsigned char flags13D : 6;
    unsigned char flags13E;
    unsigned char flags13F;
};

extern void fn_8279FB38(Field_827A2128 *field);
extern void fn_827554A8(Format_827A2128 *format, const void *defaults);
extern void fn_827A1FB0(Field_827A2128 *parent, Field_827A2128 *field, int arg1, int arg2, int arg3);
extern void fn_827A9CF0(void *layout, int arg1, int arg2, int arg3, int arg4, Format_827A2128 *format,
                        Field_827A2128 *parent);

/* Builds the default text format from the field's style flags and lays the text out with it. */
void fn_827A2128(Field_827A2128 *field, int arg1, int arg2, int arg3, int arg4)
{
    Format_827A2128 format;

    if (field->flags13F & 3) {
        fn_8279FB38(field);
    }
    format.text.color = 0;
    format.text.size = 0;
    format.text.font = 0;
    format.text.flags = 0;
    format.text.kerning = 0;
    format.text.spacing = 0;
    format.text.alpha = 0x10;
    format.text.present = 0;
    format.base.color = 0;
    format.base.size = 0;
    format.base.font = 0;
    format.base.flags = 0;
    format.base.kerning = 0;
    format.base.spacing = 0;
    format.base.alpha = 0x10;
    format.base.present = 0;
    format.url = 0;
    format.leading = 0;
    format.indent = 0;
    fn_827554A8(&format, field->defaults);
    if (field->bold) {
        format.base.flags |= 1;
        format.text.flags |= 1;
    }
    if (field->italic) {
        format.base.flags |= 2;
        format.text.flags |= 2;
    }
    if (field->flags13F & 0x20) {
        format.text.present |= 1;
        format.text.flags = (format.text.flags & ~7) | 1;
    } else {
        format.text.present &= ~1;
    }
    if (field->flags13E & 1) {
        format.text.flags |= 8;
    } else {
        format.text.flags &= ~8;
    }
    if (field->flags13E & 2) {
        format.text.flags |= 0x10;
    } else {
        format.text.flags &= ~0x10;
    }
    if (field->parent != 0) {
        fn_827A1FB0(field->parent, field, arg1, arg2, arg3);
        fn_827A9CF0(field->layout, arg1, arg2, arg3, arg4, &format, field->parent);
    } else {
        fn_827A9CF0(field->layout, arg1, arg2, arg3, arg4, &format, 0);
    }
}
