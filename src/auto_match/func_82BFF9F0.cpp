

extern "C" void fn_82C06578(void *);
extern "C" void *memset(void *dst, int val, unsigned int size);

extern "C" float lbl_8207F184;
extern "C" float lbl_820EBEDC;

extern "C" void fn_82BFF9F0(int param_1)

{
    float x;
    float y;
    float z;

    fn_82C06578((void *)param_1);
    x = lbl_820EBEDC;
    *(unsigned int *)(param_1 + 0x38) = 0;
    y = lbl_8207F184;
    z = 1.0f;
    *(unsigned int *)(param_1 + 0x3c) = 0;
    *(unsigned int *)(param_1 + 0x40) = 0;
    *(unsigned int *)(param_1 + 0x44) = 0;
    *(float *)(param_1 + 0x84) = x;
    *(unsigned int *)(param_1 + 0x48) = 0;
    *(unsigned int *)(param_1 + 0x4c) = 0;
    *(float *)(param_1 + 0x88) = y;
    *(unsigned int *)(param_1 + 0x54) = 0;
    *(float *)(param_1 + 0x8c) = z;
    *(unsigned int *)(param_1 + 0x74) = 0;
    *(unsigned int *)(param_1 + 0x78) = 0;
    *(unsigned int *)(param_1 + 0x7c) = 0;
    *(unsigned int *)(param_1 + 0x80) = 0;
    *(unsigned int *)(param_1 + 0x108) = 0;
    *(unsigned int *)(param_1 + 0x10c) = 0;
    *(unsigned int *)(param_1 + 0x110) = 0;
    *(unsigned int *)(param_1 + 0x114) = 0;
    *(unsigned int *)(param_1 + 0x118) = 0;
    *(unsigned int *)(param_1 + 0x11c) = 0;
    {
        unsigned int *pPtrVal = &*(unsigned int *)(param_1 + 0x70);
        *pPtrVal = 1;
    }
    *(unsigned int *)(param_1 + 0x50) = 0;
    *(unsigned int *)(param_1 + 0x58) = 0;
    *(unsigned int *)(param_1 + 0x5c) = 0;
    *(unsigned int *)(param_1 + 0x60) = 0;
    *(unsigned int *)(param_1 + 0x64) = 0;
    *(unsigned int *)(param_1 + 0x68) = 0;
    *(unsigned int *)(param_1 + 0x6c) = 0;
    memset((void *)(param_1 + 0x90), 0, 0x78);
}
