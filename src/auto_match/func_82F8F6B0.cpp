// _Insert_n of the vector in game/Vec_82F8EEE0.h: inserts _Count copies of a value at _Where,
// reallocating when the buffer is too small. The library is built without optimization, so every
// helper is a function of its own. The locals keep that library's own names: at /Od this compiler
// orders their stack slots by name, and only these give the original layout.
#include "game/Vec_82F8EEE0.h"

extern "C" {
unsigned int fn_82F8F648(const Vec_82F8EEE0 *self);
void fn_82F8FB10(void);
void **fn_82F8FBA8(Vec_82F8EEE0 *self, unsigned int count, const void *hint);
void **fn_82F8FF08(Vec_82F8EEE0 *self, void **first, void **last, void **dest);
void fn_82F8F670(Vec_82F8EEE0 *self, void **first, void **last);
void fn_82F92810(Vec_82F8EEE0 *self, void **ptr, unsigned int count);
void fn_82F8FF48(void **first, void **last, void *const &val);
void fn_82F8FFA8(void **first, void **last, void **dest);
}

extern "C" void fn_82F8F6B0(Vec_82F8EEE0 *self, Iter_82F8EEE0 _Where, unsigned int _Count, void *const &_Val)
{
    void *_Tmp = _Val;
    unsigned int _Capacity = self->capacity();

    if (_Count == 0)
        ;
    else if (fn_82F8F648(self) - self->size() < _Count)
        fn_82F8FB10();
    else if (_Capacity < self->size() + _Count) {
        _Capacity = fn_82F8F648(self) - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < self->size() + _Count)
            _Capacity = self->size() + _Count;
        void **_Newvec = fn_82F8FBA8(self, _Capacity, 0);
        void **_Ptr = _Newvec;

        try {
            _Ptr = fn_82F8FF08(self, self->first, _Where.ptr, _Newvec);
            _Ptr = self->_Ufill(_Ptr, _Count, _Tmp);
            fn_82F8FF08(self, _Where.ptr, self->last, _Ptr);
        } catch (...) {
            fn_82F8F670(self, _Newvec, _Ptr);
            fn_82F92810(self, _Newvec, _Capacity);
            throw;
        }

        _Count += self->size();
        if (self->first != 0) {
            fn_82F8F670(self, self->first, self->last);
            fn_82F92810(self, self->first, self->limit - self->first);
        }

        self->limit = _Newvec + _Capacity;
        self->last = _Newvec + _Count;
        self->first = _Newvec;
    } else if ((unsigned int)(self->last - _Where.ptr) < _Count) {
        fn_82F8FF08(self, _Where.ptr, self->last, _Where.ptr + _Count);

        try {
            self->_Ufill(self->last, _Count - (self->last - _Where.ptr), _Tmp);
        } catch (...) {
            fn_82F8F670(self, _Where.ptr + _Count, self->last + _Count);
            throw;
        }

        self->last += _Count;
        fn_82F8FF48(_Where.ptr, self->last - _Count, _Tmp);
    } else {
        void **_Oldend = self->last;
        self->last = fn_82F8FF08(self, _Oldend - _Count, _Oldend, self->last);
        fn_82F8FFA8(_Where.ptr, _Oldend - _Count, _Oldend);
        fn_82F8FF48(_Where.ptr, _Where.ptr + _Count, _Tmp);
    }
}
