extern int fn_82F65B18(const char *text);
extern unsigned int lbl_831BD8E4;

int fn_826560E0(const char *text)
{
    unsigned __int64 value = (unsigned int)fn_82F65B18(text) < 0x27fd8 ? fn_82F65B18(text) : 0x27fd8ui64;
    lbl_831BD8E4 = (unsigned int)value;
    return 1;
}
