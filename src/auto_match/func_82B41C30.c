extern int fn_82F6E018(double);
extern float fn_82B40718(void);
extern unsigned int fn_82B41870(unsigned int, int, void *, int, void *, void *, void *, void *, void *);
extern unsigned char lbl_820D8098[];
extern unsigned char lbl_83223CF0[];

float fn_82B41C30(double value)
{
    int classification;

    union {
        float value;
        unsigned int bits;
    } converted;

    classification = fn_82F6E018(value);
    if (classification > 0 && (classification <= 2 || classification == 4 || classification == 0x200)) {
        return fn_82B40718();
    }
    converted.value = (float)value;
    converted.bits = fn_82B41870(converted.bits, 5, lbl_83223CF0 + 0x80, 23, lbl_820D8098, lbl_820D8098 + 0x100,
                                 lbl_820D8098 + 0x200, lbl_820D8098 + 0x300, 0);
    return converted.value;
}
