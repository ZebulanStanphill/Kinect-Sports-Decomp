#include <sstream>

extern "C" {
void fn_8223CD08(std::ios *ios, std::streambuf *buffer, bool isStd);
std::string fn_822403C8(const std::stringbuf *buffer);
std::ostream &fn_82240158(std::ostream &os, const char *text);
std::ostream &fn_8223B728(std::ostream &os, const std::string &text);
std::ostream &fn_82237A48(std::ostream &os, double value);
std::ostream &fn_828BAE88(std::ostream &os, double value);
std::ostream &fn_828BAD68(std::ostream &os, unsigned short value);
std::ostream &fn_828BB1F0(std::ostream &os, unsigned char value);
std::ostream &fn_82520AC8(std::ostream &os, unsigned int value);
/* The number formatters take a second argument that this caller always passes as 0. */
std::string fn_828BBB68(const long *value, int flags);
std::string fn_828BBC20(const __int64 *value, int flags);
int fn_82F6ECF8(unsigned int *converted, char *dst, unsigned int dstSize, const wchar_t *src,
                unsigned int count);
void fn_82A2AAA8(const void *fileTime, void *systemTime);
extern const char lbl_82196582[];
}

template <>
__forceinline void
std::basic_ios<char, std::char_traits<char>>::init(std::basic_streambuf<char, std::char_traits<char>> *buffer,
                                                   bool isStd)
{
    fn_8223CD08(this, buffer, isStd);
}

template <>
__forceinline std::string
std::basic_stringbuf<char, std::char_traits<char>, std::allocator<char>>::str() const
{
    return fn_822403C8(this);
}

struct SystemTime_828BBFC0 {
    unsigned short year;
    unsigned short month;
    unsigned short dayOfWeek;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
    unsigned short milliseconds;
};

struct Property_828BBFC0 {
    int id; /* 0x00 */
    int pad4;
    unsigned char typeId; /* 0x08 */

    union {
        long longValue;
        __int64 longLongValue;
        double doubleValue;
        float floatValue;

        struct {
            unsigned int length;
            const wchar_t *text;
        } string;

        struct {
            unsigned int size;
            const void *data;
        } binary;

        __int64 dateTime;
    } data; /* 0x10 */

    int type; /* 0x18 */
};

extern "C" std::string fn_828BBFC0(const Property_828BBFC0 *property, bool colored)
{
    std::ostringstream os;
    std::ostringstream ss;

    switch (property->type) {
    case 1:
        fn_8223B728(fn_82240158(ss, "LONG "), fn_828BBB68(&property->data.longValue, 0));
        break;
    case 2:
        fn_8223B728(fn_82240158(ss, "LONGLONG "), fn_828BBC20(&property->data.longLongValue, 0));
        break;
    case 3:
        fn_828BAE88(fn_82240158(ss, "DOUBLE "), property->data.doubleValue);
        break;
    case 4: {
        std::string text(lbl_82196582);

        if (property->data.string.length != 0) {
            char *buffer = new char[property->data.string.length];
            unsigned int converted = 0;

            fn_82F6ECF8(&converted, buffer, property->data.string.length, property->data.string.text,
                        property->data.string.length - 1);
            text = buffer;
            delete[] buffer;
        }
        fn_82240158(fn_8223B728(fn_82240158(ss, "STRING \""), text), "\"");
        break;
    }
    case 5:
        fn_82237A48(fn_82240158(ss, "FLOAT "), property->data.floatValue);
        break;
    case 6:
        fn_82240158(fn_82520AC8(fn_82240158(ss, "BINARY "), property->data.binary.size), " bytes");
        break;
    case 7: {
        SystemTime_828BBFC0 time;
        int adjust;
        unsigned short hour12;
        const char *meridiem;

        fn_82A2AAA8(&property->data.dateTime, &time);
        if (time.hour == 0) {
            adjust = 12;
        } else {
            adjust = time.hour > 12 ? -12 : 0;
        }
        hour12 = (unsigned short)(time.hour + adjust);
        meridiem = time.hour < 12 ? "am" : "pm";
        fn_828BAD68(
            fn_82240158(
                fn_828BAD68(
                    fn_82240158(
                        fn_82240158(
                            fn_828BAD68(
                                fn_82240158(
                                    fn_828BAD68(
                                        fn_82240158(
                                            fn_828BAD68(
                                                fn_82240158(
                                                    fn_828BAD68(
                                                        fn_82240158(
                                                            fn_828BAD68(
                                                                fn_82240158(fn_82240158(ss, "DATETIME "),
                                                                            "Year: %d, "),
                                                                time.year),
                                                            "Month: %d, "),
                                                        time.month),
                                                    "Day: %d, "),
                                                time.day),
                                            "Hour24: %d, "),
                                        time.hour),
                                    "Hour12: %d %s, "),
                                hour12),
                            meridiem),
                        "Minute: %d, "),
                    time.minute),
                "Second: %d"),
            time.second);
        break;
    }
    default:
        fn_828BB1F0(fn_82240158(ss, "Undefined TypeID "), property->typeId);
        break;
    }
    if (colored) {
        fn_82240158(fn_8223B728(fn_82240158(os, "<font color=blue>PVAL</font>{"), ss.str()), "}");
    } else {
        fn_82240158(fn_8223B728(fn_82240158(os, "PVAL["), ss.str()), "]");
    }
    return os.str();
}
