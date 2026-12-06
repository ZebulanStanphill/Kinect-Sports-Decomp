/* Equality of an 8-byte key: a word, a halfword and two bytes compared in order. */
struct Key_82773C20 {
    unsigned int data1;
    unsigned short data2;
    unsigned char data3[2];

    bool operator==(const Key_82773C20 &other) const;
};

bool Key_82773C20::operator==(const Key_82773C20 &other) const
{
    return data1 == other.data1 && data2 == other.data2 && data3[0] == other.data3[0] &&
           data3[1] == other.data3[1];
}
