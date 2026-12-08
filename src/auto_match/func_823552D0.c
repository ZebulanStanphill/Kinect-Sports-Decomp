typedef unsigned short wchar_t;

typedef struct Elem_82357460 {
    unsigned int data[7];
} Elem_82357460;

typedef struct Vec_82357460 {
    Elem_82357460 *begin;
    Elem_82357460 *end;
    Elem_82357460 *capacity;
} Vec_82357460;

extern int fn_82526C70(char *, int, const char *, ...);
extern int fn_82350810(int, int, int, int);
extern Elem_82357460 *fn_82297428(Elem_82357460 *, const wchar_t *);
extern void fn_82357460(Vec_82357460 *, Elem_82357460 *);
extern void fn_82297DB0(Elem_82357460 *, unsigned char, unsigned int);
extern void fn_822A1BC8(Vec_82357460 *);
extern void fn_8265CA20(void *);

void fn_823552D0(int self)
{
    Vec_82357460 tips;
    unsigned int count = 0;
    tips.begin = 0;
    tips.end = 0;
    tips.capacity = 0;
    {
        char prefix[256] = "tutorial_tip";
        char key[256] = "";
        wchar_t text[256] = L"";
        const char *format = "%s%d";
        Elem_82357460 *begin;
        Elem_82357460 *end;
        Elem_82357460 *tip;
        Elem_82357460 error;
        Elem_82357460 value;

        do {
            ++count;
            fn_82526C70(key, sizeof(key), format, prefix, count);
            if (!fn_82350810(self, (int)key, (int)text, sizeof(text) / sizeof(text[0]))) {
                break;
            }
            fn_82357460(&tips, fn_82297428(&value, text));
            fn_82297DB0(&value, 1, 0);
        } while (count < 20);

        begin = tips.begin;
        end = tips.end;
        if (end - begin != 0) {
            fn_822A1BC8(&tips);
        } else {
            fn_82357460(&tips, fn_82297428(&error, L"Error: no sport tips found"));
            fn_82297DB0(&error, 1, 0);
            fn_822A1BC8(&tips);
            end = tips.end;
            begin = tips.begin;
        }
        if (begin != 0) {
            for (tip = begin; tip != end; ++tip) {
                fn_82297DB0(tip, 1, 0);
            }
            fn_8265CA20(begin);
        }
    }
}
