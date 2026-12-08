// Orders two names: a name that ends in a number sorts by its text before the number and then by
// the number; names without one sort as plain text.
// std::string members stay out of line under the fn_ names C units use.
#include <xstring>

extern "C" {
void fn_82230300(void *self, bool built, unsigned int newsize);
void fn_82230110(void *self, const char *s);
void fn_82230218(void *self, const std::string *right, unsigned int off, unsigned int count);
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
bool fn_82827C38(const char *name, unsigned int *prefixLength, unsigned int *number);
}

template <>
__forceinline std::basic_string<char, std::char_traits<char>, std::allocator<char>>::basic_string(
    const char *s)
{
    fn_82230110(this, s);
}

template <>
__forceinline void
std::basic_string<char, std::char_traits<char>, std::allocator<char>>::_Tidy(bool built, size_t newsize)
{
    fn_82230300(this, built, newsize);
}

template <>
__forceinline std::string &std::string::assign(const std::string &right, std::string::size_type off,
                                               std::string::size_type count)
{
    fn_82230218(this, &right, off, count);
    return *this;
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

#include <string>

extern "C" bool fn_82827DB8(void *self, const char *left, const char *right)
{
    unsigned int leftNumber = 0;
    unsigned int rightNumber = 0;
    unsigned int leftPrefix = 0;
    unsigned int rightPrefix = 0;
    bool leftNumbered = fn_82827C38(left, &leftPrefix, &leftNumber);
    bool rightNumbered = fn_82827C38(right, &rightPrefix, &rightNumber);
    std::string leftName(left);
    std::string rightName(right);
    std::string leftBase = leftName.substr(0, leftPrefix);
    std::string rightBase = rightName.substr(0, rightPrefix);

    if (!leftNumbered && !rightNumbered) {
        return leftName < rightName;
    }
    if (leftNumbered && rightNumbered) {
        if (leftBase == rightBase) {
            return leftNumber < rightNumber;
        }
        return leftBase < rightBase;
    }
    if (leftBase == rightBase) {
        return rightNumbered;
    }
    return leftBase < rightBase;
}
