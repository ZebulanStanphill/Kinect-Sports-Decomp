#pragma section(".data", read, write)

extern void fn_82F63D60(void);
extern void fn_82F7F1C8(void);

__declspec(allocate(".data")) const void *__xri_a[3] = {
    0, (const void *)fn_82F63D60,
    (const void *)fn_82F7F1C8,
};

__declspec(allocate(".data")) unsigned char __xri_z[4] = { 0 };
