#include <xstddef>

struct Allocator_8265CF90 {
    unsigned int state;
};

struct Vector_8265CF90 {
    void **first;
    void **last;
    void **limit;
    Allocator_8265CF90 allocator;
};

extern "C" {
unsigned int fn_8265FE68(const Vector_8265CF90 *);
unsigned int fn_8265CF70(const Vector_8265CF90 *);
unsigned int fn_8265D3F0(const Vector_8265CF90 *);
void fn_82660870(const Vector_8265CF90 *);
unsigned int fn_82666F40(Vector_8265CF90 *, unsigned int);
void **fn_8265FE98(Allocator_8265CF90 *, unsigned int, const void *);
void *const *fn_8265D5A8(void *const &);
void **fn_8265D410(Vector_8265CF90 *, void **, unsigned int, void *const *);
void **fn_8266AE20(Vector_8265CF90 *, void **, void **, void **);
void fn_82668DC0(Vector_8265CF90 *, void **, void **);
void fn_82668E40(Allocator_8265CF90 *, void **, unsigned int);
void fn_82BA02A8(Vector_8265CF90 *);
void fn_8265D468(Vector_8265CF90 *, void **, void **);
void fn_8265D478(void **, void **, void *const &);
void fn_8265D4D8(void **, void **, void **);
}

extern "C" void fn_8265CF90(Vector_8265CF90 *self, void **_Where, unsigned int _Count, void *const &_Val)
{
    if (_Count == 0) {
        ;
    } else if (fn_8265FE68(self) - fn_8265CF70(self) < _Count) {
        fn_82660870(self);
    } else if (fn_8265D3F0(self) < fn_8265CF70(self) + _Count) {
        unsigned int _Capacity = fn_82666F40(self, fn_8265CF70(self) + _Count);
        void **_Newvec = fn_8265FE98(&self->allocator, _Capacity, 0);
        unsigned int _Whereoff = _Where - self->first;
        int _Ncopied = 0;

        _TRY_BEGIN
        fn_8265D410(self, _Newvec + _Whereoff, _Count, fn_8265D5A8(_Val));
        ++_Ncopied;
        fn_8266AE20(self, self->first, _Where, _Newvec);
        ++_Ncopied;
        fn_8266AE20(self, _Where, self->last, _Newvec + (_Whereoff + _Count));
        _CATCH_ALL
        if (1 < _Ncopied)
            fn_82668DC0(self, _Newvec, _Newvec + _Whereoff);
        if (0 < _Ncopied)
            fn_82668DC0(self, _Newvec + _Whereoff, _Newvec + _Whereoff + _Count);
        fn_82668E40(&self->allocator, _Newvec, _Capacity);
        _RERAISE;
        _CATCH_END

        _Count += fn_8265CF70(self);
        if (self->first != 0) {
            fn_82668DC0(self, self->first, self->last);
            fn_82668E40(&self->allocator, self->first, self->limit - self->first);
        }
        fn_82BA02A8(self);
        self->limit = _Newvec + _Capacity;
        self->last = _Newvec + _Count;
        self->first = _Newvec;
    } else if ((unsigned int)(self->last - _Where) < _Count) {
        void *_Tmp = _Val;

        fn_8266AE20(self, _Where, self->last, _Where + _Count);
        _TRY_BEGIN
        fn_8265D410(self, self->last, _Count - (self->last - _Where), fn_8265D5A8(_Tmp));
        _CATCH_ALL
        fn_82668DC0(self, _Where + _Count, self->last + _Count);
        _RERAISE;
        _CATCH_END

        self->last += _Count;
        fn_8265D468(self, _Where, self->last);
        fn_8265D478(_Where, self->last - _Count, _Tmp);
    } else {
        void *_Tmp = _Val;
        void **_Oldend = self->last;

        self->last = fn_8266AE20(self, _Oldend - _Count, _Oldend, self->last);
        fn_8265D468(self, _Where, self->last);
        fn_8265D4D8(_Where, _Oldend - _Count, _Oldend);
        fn_8265D478(_Where, _Where + _Count, _Tmp);
    }
}
