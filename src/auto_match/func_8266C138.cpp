extern "C" {
// Fixed memory pool: base, size and bytes used (0 base = no pool).
extern char *lbl_831E7B18;
extern int lbl_831E7B1C;
extern int lbl_831E7B20;
// Allocation callback installed by the title (0 = malloc).
extern void *(*lbl_831E7B24)(int size);
extern char lbl_831E7A1C[];

void *malloc(unsigned int size);
int *fn_8265CF50(void *setting, int defaultValue);
void fn_82A29A38(void);
void fn_8266C340(const wchar_t *format, ...);
}

// XLip memory allocation: takes the memory from the pool if there is one, else from the
// allocation callback or malloc. A failure is handled as the failure mode setting says.
extern "C" void *fn_8266C138(int size)
{
    void *pvMem = 0;

    if (lbl_831E7B18 != 0) {
        if (size <= lbl_831E7B1C - lbl_831E7B20) {
            pvMem = lbl_831E7B18 + lbl_831E7B20;
            lbl_831E7B20 += size;
        }
    } else if (lbl_831E7B24 != 0) {
        pvMem = lbl_831E7B24(size);
    } else {
        pvMem = malloc(size);
    }

    if (pvMem == 0) {
        switch (*fn_8265CF50(lbl_831E7A1C, 1)) {
        case 1:
            fn_82A29A38();
            break;
        case 2:
            if (!(pvMem && "Memory allocation failed!")) {
                fn_8266C340(L"Assert failed. File: %s. Line: %d. Condition: %s", L".\\XLipMem.cpp", 119,
                            L"pvMem && \"Memory allocation failed!\"");
            }
            break;
        case 3:
            throw "Memory allocation failed!";
        }
    }
    return pvMem;
}
