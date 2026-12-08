typedef unsigned int size_t;
template<class T, int Stat>
class __declspec(novtable) GRefCountBaseNTS {
public:
    virtual ~GRefCountBaseNTS();
    int refs;
    __forceinline GRefCountBaseNTS() {refs = 1;}
};
class GImageBase {
public:
    int fields[7];
    int storage[3];
    __forceinline GImageBase() {
        storage[0] = 0;
        storage[1] = 0;
        storage[2] = 0;
    }
};
class GImage : public GRefCountBaseNTS<GImage, 2>, public GImageBase {
public:
    virtual ~GImage();
    GImage();
};
GImage::GImage() {
        fields[0] = 0;
        fields[3] = 0;
        fields[2] = 0;
        fields[1] = 0;
        fields[4] = 0;
        fields[5] = 0;
        fields[6] = 1;
    }
