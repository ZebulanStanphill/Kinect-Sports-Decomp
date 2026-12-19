extern float lbl_83159A64[];
void fn_828886B8(void)
{
    /* The four floats at 0x83159A54 belong to the preceding data block. */
    unsigned int base = (unsigned int)lbl_83159A64;
    *(float *)(base - 16) = 0.0f;
    *(float *)(base - 12) = 0.0f;
    *(float *)(base - 8) = 0.0f;
    *(float *)(base - 4) = 0.0f;
    lbl_83159A64[0] = 0.0f;
}
