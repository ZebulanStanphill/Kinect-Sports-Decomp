typedef struct Objective_823ABD00 {
    char pad[0x8c];
    float value;
} Objective_823ABD00;

typedef struct Settings_823ABD00 {
    int header[6];
    float values[38];
} Settings_823ABD00;

extern const Settings_823ABD00 lbl_82192438;
extern char lbl_82196582[];
extern unsigned short lbl_832991B8[];
extern int fn_82358FD8(void *, unsigned short *, int, const char *);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);

static __forceinline int clamp_823ABD00(int value)
{
    value = value < 0 ? 0 : value;
    return value < 99 ? value : 99;
}

unsigned short *fn_823ABD00(Objective_823ABD00 *self, void *context)
{
    unsigned short format[64];
    unsigned short text[64];
    int whole, fraction;

    fn_82358FD8(context, format, 64, "tabletennistwinbatobjective");
    whole = clamp_823ABD00((int)self->value);
    fraction = clamp_823ABD00((int)((self->value - (int)self->value) * lbl_82192438.values[14]));
    fn_82528EE0(text, 64, L"%s%d.%d%s", whole < 10 ? "0" : lbl_82196582, whole, fraction,
                fraction < 10 ? "0" : lbl_82196582);
    fn_82528EE0(lbl_832991B8, 64, format, text);
    return lbl_832991B8;
}
