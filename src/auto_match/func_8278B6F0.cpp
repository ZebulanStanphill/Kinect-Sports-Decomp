struct Blob_8278B6F0;

struct Entry_8278B6F0 {
    char pad0[8];
    Blob_8278B6F0 *blob; /* 0x08 */
    unsigned short key0; /* 0x0c */
    unsigned short key1; /* 0x0e */
    unsigned short key2; /* 0x10 */
    unsigned short key3; /* 0x12 */
    unsigned short key4; /* 0x14 */
    unsigned short type; /* 0x16 */

    bool operator==(const Entry_8278B6F0 &other) const;
};

extern "C" unsigned char fn_8278B2C8(const Entry_8278B6F0 *entry, Blob_8278B6F0 *blob);

bool Entry_8278B6F0::operator==(const Entry_8278B6F0 &other) const
{
    return type == other.type && key0 == other.key0 && key1 == other.key1 && key2 == other.key2 &&
           key3 == other.key3 && key4 == other.key4 && fn_8278B2C8(this, other.blob);
}
