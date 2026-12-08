/* undname type-encoding decoder; lbl_832635C0 is the name cursor (gName) */
extern "C" const char *lbl_832635C0;

#define IS_FUNCTION(te) (((te) & 0x8000) != 0)

/* field updates of the type encoding; most pick a function or a data form */
#define SET_FIELD(te, mask, value) ((te) = ((te) & ~(mask)) | (value))
#define SET_NORMAL(te) (IS_FUNCTION(te) ? SET_FIELD(te, 0x1800, 0x800) : ((te) &= ~0x6000))
#define SET_PRIVATE(te) (IS_FUNCTION(te) ? SET_FIELD(te, 0xC0, 0x40) : SET_FIELD(te, 0x1800, 0x800))
#define SET_PROTECTED(te) (IS_FUNCTION(te) ? SET_FIELD(te, 0xC0, 0x80) : SET_FIELD(te, 0x1800, 0x1000))
#define SET_PUBLIC(te) (IS_FUNCTION(te) ? ((te) &= ~0xC0) : ((te) &= ~0x1800))
#define SET_STATIC(te) (IS_FUNCTION(te) ? SET_FIELD(te, 0x700, 0x200) : ((te) &= ~0x6000))
#define SET_VIRTUAL(te) SET_FIELD(te, 0x700, 0x100)
#define SET_THUNK(te) SET_FIELD(te, 0x700, 0x400)
#define SET_VTORDISP(te) SET_FIELD(te, 0x700, 0x500)
#define SET_VTORDISPEX(te) SET_FIELD(te, 0x700, 0x600)
#define SET_FAR_IF(te, far) ((te) = (far) ? ((te) | 0x2000) : ((te) & ~0x2000))

extern "C" unsigned int fn_82F71E30(void)
{
    unsigned int te = 0;

    if (*lbl_832635C0 == '_') {
        te = 0x4000;
        lbl_832635C0++;
    }

    if (*lbl_832635C0 >= 'A' && *lbl_832635C0 <= 'Z') {
        int code = *lbl_832635C0++ - 'A';

        te |= 0x8000;
        te |= 0x2000;
        if (!(code & 1))
            te &= ~0x2000;

        if (code < 24) {
            SET_NORMAL(te);
            switch (code & 0x18) {
            case 0x00:
                SET_PRIVATE(te);
                break;
            case 0x08:
                SET_PROTECTED(te);
                break;
            case 0x10:
                SET_PUBLIC(te);
                break;
            default:
                return 0xffff;
            }
            switch (code & 6) {
            case 0:
                break;
            case 2:
                SET_STATIC(te);
                break;
            case 4:
                SET_VIRTUAL(te);
                break;
            case 6:
                SET_THUNK(te);
                break;
            default:
                return 0xffff;
            }
        }
        return te;
    } else if (*lbl_832635C0 == '$') {
        unsigned char isEx = 0;

        switch (*++lbl_832635C0) {
        case 0:
            te = 0xfffe;
            lbl_832635C0--;
            break;
        case '$':
            if (lbl_832635C0[1] == 'P')
                lbl_832635C0++;
            switch (*++lbl_832635C0) {
            case 'F':
            case 'H':
            case 'L':
            case 'M':
            case 'Q':
                lbl_832635C0++;
                return fn_82F71E30();
            case 'J':
            case 'N':
            case 'O':
                lbl_832635C0++;
                if (*lbl_832635C0 >= '0' && *lbl_832635C0 <= '9') {
                    lbl_832635C0 += *lbl_832635C0 - '0' + 1;
                    return fn_82F71E30() | 0x10000;
                }
                te = 0xffff;
                break;
            case 0:
                return 0xfffe;
            default:
                return 0xffff;
            }
            break;
        case 'A':
            te |= 0x8000;
            SET_FIELD(te, 0x1800, 0x1000);
            SET_FIELD(te, 0x300, 0x000);
            lbl_832635C0++;
            return te;
        case 'B':
            te |= 0x9800;
            break;
        case 'C':
            te |= 0x7c00;
            lbl_832635C0++;
            return te;
        case 'D':
            te |= 0x8000;
            SET_FIELD(te, 0x1800, 0x1000);
            SET_FIELD(te, 0x300, 0x100);
            lbl_832635C0++;
            return te;
        case 'E':
            te |= 0x8000;
            SET_FIELD(te, 0x1800, 0x1000);
            SET_FIELD(te, 0x300, 0x200);
            lbl_832635C0++;
            return te;
        case 'R':
            isEx = 1;
            if (*++lbl_832635C0 < '0' || *lbl_832635C0 > '5') {
                return *lbl_832635C0 ? 0xfffe : 0xffff;
            }
            /* fall through */
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5': {
            int code = *lbl_832635C0 - '0';

            te |= 0x8000;
            SET_NORMAL(te);
            if (isEx)
                SET_VTORDISPEX(te);
            else
                SET_VTORDISP(te);
            SET_FAR_IF(te, code & 1);
            switch (code & 6) {
            case 0:
                SET_PRIVATE(te);
                break;
            case 2:
                SET_PROTECTED(te);
                break;
            case 4:
                SET_PUBLIC(te);
                break;
            default:
                return 0xffff;
            }
            lbl_832635C0++;
            return te;
        }
        default:
            return 0xffff;
        }
        lbl_832635C0++;
        return te;
    } else if (*lbl_832635C0 >= '0' && *lbl_832635C0 <= '8') {
        int code = *lbl_832635C0++ - '0';

        te &= ~0x8000;
        switch (code) {
        case 0:
            SET_STATIC(te);
            SET_PRIVATE(te);
            return te;
        case 1:
            SET_STATIC(te);
            SET_PROTECTED(te);
            return te;
        case 2:
            SET_STATIC(te);
            SET_PUBLIC(te);
            return te;
        case 3:
            SET_FIELD(te, 0x6000, 0x4000);
            return te;
        case 5:
            SET_FIELD(te, 0x7C00, 0x6000);
            return te;
        case 4:
            SET_FIELD(te, 0x6000, 0x2000);
            return te;
        case 6:
            SET_FIELD(te, 0x7C00, 0x6800);
            return te;
        case 7:
            SET_FIELD(te, 0x7C00, 0x7000);
            return te;
        case 8:
            SET_FIELD(te, 0x7C00, 0x7800);
            return te;
        default:
            return 0xffff;
        }
    } else if (*lbl_832635C0 == '9') {
        lbl_832635C0++;
        return 0xfffd;
    } else if (*lbl_832635C0 != 0) {
        return 0xffff;
    } else {
        return 0xfffe;
    }
}
