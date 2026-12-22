struct DName_82F73748 {
    void *node;

    enum Status {
        Valid,
        Truncated,
        Invalid,
        Error
    };

    Status status : 8;
    unsigned int indirect : 1;
    unsigned int attributes : 7;

    DName_82F73748() : node(0), status(Valid), indirect(0), attributes(0)
    {
    }
};

struct ArgumentTable_82F73748 {
    int last;
    DName_82F73748 *items[10];
};

extern "C" {
extern const char *lbl_832635C0;
extern ArgumentTable_82F73748 *lbl_832635B4;
void fn_82F72B00(ArgumentTable_82F73748 *table, const DName_82F73748 &argument);
DName_82F73748 fn_82F72BA8(ArgumentTable_82F73748 *table, int index);
void fn_82F72DD0(DName_82F73748 &name, int status);
void fn_82F73228(DName_82F73748 &name, const DName_82F73748 &suffix);
void fn_82F735D8(DName_82F73748 &name, char separator);
DName_82F73748 fn_82F78540(const DName_82F73748 &prefix);
}

extern "C" DName_82F73748 fn_82F73748()
{
    DName_82F73748 result;
    int first = 1;

    while (!result.status && *lbl_832635C0 != '@' && *lbl_832635C0 != 'Z') {
        if (first) {
            first = 0;
        } else {
            fn_82F735D8(result, ',');
        }
        if (!*lbl_832635C0) {
            fn_82F72DD0(result, 1);
            break;
        }
        int index = *lbl_832635C0 - '0';
        if (index >= 0 && index <= 9) {
            ++lbl_832635C0;
            fn_82F73228(result, fn_82F72BA8(lbl_832635B4, index));
        } else {
            const char *start = lbl_832635C0;
            DName_82F73748 argument = fn_82F78540(DName_82F73748());
            if (lbl_832635C0 - start > 1 && lbl_832635B4->last != 9) {
                fn_82F72B00(lbl_832635B4, argument);
            }
            fn_82F73228(result, argument);
            if (lbl_832635C0 == start) {
                result.indirect = 0;
                result.attributes = 0;
                result.status = DName_82F73748::Invalid;
                result.node = 0;
            }
        }
    }
    return result;
}
