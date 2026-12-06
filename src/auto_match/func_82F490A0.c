extern unsigned int fn_82F64CE0(int file);
extern int fn_82F70368(int file, const unsigned short *tag, unsigned int length);
extern unsigned short lbl_8326181C;

/* True when the file is exactly an "ID3/" tag of the expected length. */
int fn_82F490A0(int file)
{
    int ok = 1;
    unsigned int length = lbl_8326181C;
    int found;

    if (length + 4 == fn_82F64CE0(file)) {
        found = fn_82F70368(file, L"ID3/", length);
        ok = 0 != found ? ok : 0;
    }
    return ok;
}
