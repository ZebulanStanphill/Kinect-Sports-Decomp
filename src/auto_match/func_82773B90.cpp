struct Id_82773B90 {
    unsigned int data1;
    unsigned short data2;
    unsigned char data3[6];

    bool operator==(const Id_82773B90 &other) const;
};

bool Id_82773B90::operator==(const Id_82773B90 &other) const
{
    return data1 == other.data1 && data2 == other.data2 && data3[0] == other.data3[0] &&
           data3[1] == other.data3[1] && data3[2] == other.data3[2] && data3[3] == other.data3[3] &&
           data3[4] == other.data3[4] && data3[5] == other.data3[5];
}
