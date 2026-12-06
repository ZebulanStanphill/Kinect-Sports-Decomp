/* Lexicographic less-than of a three-halfword key: b first, then a, then c. */
struct Key_828B5650 {
    unsigned short a;
    unsigned short b;
    unsigned short c;

    bool operator<(const Key_828B5650 &other) const;
};

bool Key_828B5650::operator<(const Key_828B5650 &other) const
{
    return b < other.b || (b == other.b && a < other.a) || (b == other.b && a == other.a && c < other.c);
}
