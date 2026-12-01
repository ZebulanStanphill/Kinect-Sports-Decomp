struct Element_8266AA68;

struct ConstIter_8266AA68 {
    Element_8266AA68 *ptr;
};

struct Iter_8266AA68 : ConstIter_8266AA68 {};

struct Vector_8266AA68 {
    Iter_8266AA68 begin();
    Iter_8266AA68 end();
    Iter_8266AA68 erase(ConstIter_8266AA68 first, ConstIter_8266AA68 last);
};

extern "C" void fn_8266AA68(Vector_8266AA68 *self)
{
    self->erase(self->begin(), self->end());
}
