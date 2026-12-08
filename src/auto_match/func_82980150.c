typedef struct Value_82980150 {
    unsigned int type;
    int reserved;

    union {
        unsigned int u;
        int i;
        double d;

        struct {
            unsigned int first;
            unsigned int second;
        } pair;
    } data;
} Value_82980150;

extern const double lbl_82005710;

static __forceinline double Adjust_82980150(double value)
{
    if (value < lbl_82005710) {
        value -= 0.000001;
    } else {
        value += 0.000001;
    }
    return value;
}

int fn_82980150(void *unused, Value_82980150 *dest, const Value_82980150 *src)
{
    switch (dest->type) {
    case 0:
        switch (src->type) {
        case 3:
            dest->data.u = src->data.d != lbl_82005710;
            break;
        case 0:
            dest->data.u = src->data.i != 0;
            break;
        case 1:
            dest->data.u = src->data.i != 0;
            break;
        case 2:
            dest->data.u = src->data.u != 0;
            break;
        default:
            return 0x80004005;
        }
        return 0;
    case 1:
        switch (src->type) {
        case 3:
            dest->data.i = (int)Adjust_82980150(src->data.d);
            break;
        case 1:
            dest->data.u = (unsigned int)src->data.i;
            break;
        case 2:
            dest->data.u = src->data.u;
            break;
        case 0:
            dest->data.u = src->data.u != 0;
            break;
        default:
            return 0x80004005;
        }
        return 0;
    case 2:
        switch (src->type) {
        case 3:
            dest->data.u = (unsigned int)Adjust_82980150(src->data.d);
            break;
        case 1:
            dest->data.u = (unsigned int)src->data.i;
            break;
        case 2:
            dest->data.u = src->data.u;
            break;
        case 0:
            dest->data.u = src->data.u != 0;
            break;
        default:
            return 0x80004005;
        }
        return 0;
    case 3:
        switch (src->type) {
        case 3:
            dest->data.d = src->data.d;
            break;
        case 2:
            dest->data.d = (double)src->data.u;
            break;
        case 1:
            dest->data.d = (double)src->data.i;
            break;
        case 0:
            dest->data.d = (double)(src->data.u != 0);
            break;
        default:
            return 0x80004005;
        }
        return 0;
    case 4:
        if ((int)src->type != 4) {
            return 0x80004005;
        }
        dest->data.u = src->data.u;
        return 0;
    case 5:
        if ((int)src->type == 4) {
            dest->type = 4;
            dest->data.u = src->data.u;
        } else if ((int)src->type == 5) {
            dest->data.pair.first = src->data.pair.first;
            dest->data.pair.second = src->data.pair.second;
        } else {
            return 0x80004005;
        }
        return 0;
    default:
        return 0x80004005;
    }
    return 0;
}
