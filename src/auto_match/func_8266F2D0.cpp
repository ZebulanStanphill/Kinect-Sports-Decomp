#include "xdk/vectorintrinsics.h"

struct GFxValue_8266F2D0 {
    void *pObjectInterface;
    int type;

    union {
        double NValue;
        const char *pString;
        const char **pStringManaged;
    } mValue;

    GFxValue_8266F2D0()
    {
        pObjectInterface = 0;
        type = 0;
    }

    ~GFxValue_8266F2D0();

    bool IsManagedValue() const
    {
        return (type & 0x40) != 0;
    }

    const char *GetString() const
    {
        if (IsManagedValue())
            return *mValue.pStringManaged;
        return mValue.pString;
    }
};

struct TargetVTable_8266F2D0 {
    void *pad0[0xf];
    void *(*getKey)(void *);
    void *pad1[7];
    void *(*getDest)(void *);
};

struct Target_8266F2D0 {
    TargetVTable_8266F2D0 *vt;
};

struct Movie_8266F2D0 {
    void SetArg(void *arg);
};

struct MovieHolder_8266F2D0 {
    Movie_8266F2D0 *movie;
    void *res;
};

struct MapEntry_8266F2D0 {
    void *key;
    const char *name;
};

extern "C" {
void fn_8266F5A0(Movie_8266F2D0 *movie, Target_8266F2D0 *target, const __vector4 *position, float time);
unsigned char fn_8266FA50(Movie_8266F2D0 *movie, GFxValue_8266F2D0 *val, const char *path);
unsigned char fn_8266F9C8(Movie_8266F2D0 *movie, const char *path, unsigned int startIndex,
                          GFxValue_8266F2D0 *vals, unsigned int count);
float fn_8266FAC8(Movie_8266F2D0 *movie);
float fn_8266FB20(Movie_8266F2D0 *movie);
unsigned int fn_8240D930(void *key);
int fn_82526B90(const char *a, const char *b);
void fn_8266F1B0(void *dest, unsigned int byteOffset, GFxValue_8266F2D0 *entry, float width, float height);
void *fn_8252DCF0(Target_8266F2D0 *target);
void fn_82671E20(Movie_8266F2D0 *movie, void *arg);
void fn_82273C88(GFxValue_8266F2D0 *val);
void fn_822315A0(void *res);
}

void *operator new[](unsigned int size);

extern "C" void fn_8266F2D0(Target_8266F2D0 *target, MovieHolder_8266F2D0 *holder, const __vector4 *position,
                            float time, const MapEntry_8266F2D0 *entries)
{
    {
        GFxValue_8266F2D0 val;

        if (position != 0 && time > 0.0f) {
            fn_8266F5A0(holder->movie, target, position, time);
        }

        if (fn_8266FA50(holder->movie, &val, "_root.numMappableMovies") && (val.type & 0x8f) == 3) {
            int count = (int)val.mValue.NValue;
            int total = count * 5;
            void *dest = target->vt->getDest(target);
            unsigned int offset = fn_8240D930(target->vt->getKey(target));
            GFxValue_8266F2D0 *arr = new GFxValue_8266F2D0[total];
            GFxValue_8266F2D0 *cur = arr;

            if (fn_8266F9C8(holder->movie, "_root.mappableMovies", 0, arr, total)) {
                float width = fn_8266FAC8(holder->movie);
                float height = fn_8266FB20(holder->movie);

                if (width > 0.0f && height > 0.0f) {
                    if (entries != 0) {
                        const MapEntry_8266F2D0 *e = entries;
                        while (e->key != 0) {
                            GFxValue_8266F2D0 *found = 0;
                            int i;
                            for (i = 0; i < count; ++i) {
                                if (found == 0)
                                    break;
                                if (fn_82526B90(e->name, arr[i * 5].GetString()) == 0)
                                    found = &arr[i * 5];
                            }
                            if (found != 0) {
                                fn_8266F1B0(dest, offset, found, width, height);
                            }
                            ++e;
                        }
                    } else {
                        int i;
                        for (i = 0; i < count; ++i) {
                            fn_8266F1B0(dest, offset, cur, width, height);
                            cur += 5;
                        }
                    }
                }
            }

            if (arr != 0) {
                delete[] arr;
            }
        }

        {
            Movie_8266F2D0 *movie = holder->movie;
            fn_82671E20(movie, fn_8252DCF0(target));
        }
    }

    if (holder->res != 0) {
        fn_822315A0(holder->res);
    }
}
