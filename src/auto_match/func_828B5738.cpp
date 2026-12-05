// Key comparison. It matches only as a member function: the field of the argument is loaded
// before the field of this.

struct Key_828B5738 {
    unsigned short a; // 0x0
    unsigned short b; // 0x2
    unsigned short c; // 0x4
    unsigned char pad6;
    unsigned char kind; // 0x7

    bool operator==(const Key_828B5738 &other) const;
};

bool Key_828B5738::operator==(const Key_828B5738 &other) const
{
    bool result;
    result = kind == other.kind && a == other.a;
    result = result && b == other.b;
    return result && c == other.c;
}
