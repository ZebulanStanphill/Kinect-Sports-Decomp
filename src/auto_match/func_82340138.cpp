#include <vector>
#include <new>

struct Element_82340D68 {
    int data[7];
};

typedef Element_82340D68 Entry;
typedef std::vector<Entry> Entries;
template <> void std::vector<Entry>::push_back(const Entry &);

struct Table_82340138 {
    Entries entries;
    int key;
    int fields[3];

    Table_82340138(int id) : key(id)
    {
        fields[0] = 0;
        fields[1] = 0;
        fields[2] = 0;
    }
};

extern "C" void *fn_8265C9E0(unsigned int size);

static __forceinline void Append(Table_82340138 **self, int a, int b, int c, int d, int e, int f)
{
    Entry row;
    row.data[0] = a;
    row.data[1] = b;
    row.data[2] = c;
    row.data[3] = d;
    row.data[4] = e;
    row.data[5] = f;
    row.data[6] = 0;
    (*self)->entries.push_back(row);
}

extern "C" Table_82340138 **fn_82340138(Table_82340138 **self, int key)
{
    void *storage = fn_8265C9E0(sizeof(Table_82340138));
    Table_82340138 *table = storage ? new (storage) Table_82340138(key) : 0;
    *self = table;
    Append(self, 7, 102, 234, 135, 201, 168);
    Append(self, 8, 103, 235, 136, 202, 169);
    Append(self, 9, 104, 236, 137, 203, 170);
    Append(self, 10, 105, 237, 138, 204, 171);
    Append(self, 31, 120, 252, 153, 219, 186);
    Append(self, 32, 121, 253, 154, 220, 187);
    Append(self, 33, 122, 254, 155, 221, 188);
    Append(self, 34, 123, 255, 156, 222, 189);
    Append(self, 11, 106, 238, 139, 205, 172);
    Append(self, 12, 107, 239, 140, 206, 173);
    Append(self, 13, 108, 240, 141, 207, 174);
    Append(self, 14, 109, 241, 142, 208, 175);
    Append(self, 15, 110, 242, 143, 209, 176);
    Append(self, 16, 111, 243, 144, 210, 177);
    Append(self, 17, 113, 245, 146, 212, 179);
    Append(self, 18, 114, 246, 147, 213, 180);
    Append(self, 19, 115, 247, 148, 214, 181);
    Append(self, 20, 112, 244, 145, 211, 178);
    Append(self, 21, 116, 248, 149, 215, 182);
    Append(self, 22, 117, 249, 150, 216, 183);
    Append(self, 23, 118, 250, 151, 217, 184);
    Append(self, 24, 119, 251, 152, 218, 185);
    Append(self, 25, 272, 272, 272, 272, 272);
    Append(self, 26, 274, 274, 274, 274, 274);
    Append(self, 27, 273, 273, 273, 273, 273);
    Append(self, 28, 275, 275, 275, 275, 275);
    Append(self, 29, 276, 276, 276, 276, 276);
    Append(self, 30, 277, 277, 277, 277, 277);
    Append(self, 35, 129, 261, 162, 228, 195);
    Append(self, 36, 124, 256, 157, 223, 190);
    Append(self, 37, 125, 257, 158, 224, 191);
    Append(self, 38, 126, 258, 159, 225, 192);
    Append(self, 39, 127, 259, 160, 226, 193);
    Append(self, 40, 128, 260, 161, 227, 194);
    Append(self, 41, 130, 262, 163, 229, 196);
    Append(self, 42, 131, 263, 164, 230, 197);
    Append(self, 43, 132, 264, 165, 231, 198);
    Append(self, 44, 133, 265, 166, 232, 199);
    Append(self, 45, 134, 266, 167, 233, 200);
    return self;
}
