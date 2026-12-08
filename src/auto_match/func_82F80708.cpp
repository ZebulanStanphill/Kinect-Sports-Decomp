struct ExceptionRecord_82F80708 {
  char pad0[0x18];
  char *object;
};

struct TypeDescriptor_82F80708 {
  void *vftable;
  void *spare;
  char name[1];
};

struct Handler_82F80708 {
  unsigned int flags;
  TypeDescriptor_82F80708 *type;
  int displacement;
};

struct Displacement_82F80708 {
  int member;
  int vbptr;
  int vbase;
};

struct CatchableType_82F80708 {
  unsigned int flags;
  void *type;
  Displacement_82F80708 displacement;
  int size;
  void *copy;
};

extern "C" void *memmove(void *dst, const void *src, unsigned int size);
// _ValidateRead/_ValidateWrite/_ValidateExecute are folded into one body in the
// original.
int _ValidateRead(const void *data, unsigned int size);
int _ValidateWrite(void *data, unsigned int size);
int _ValidateExecute(int (*code)());
void _inconsistency();
void terminate();

static __forceinline char *AdjustObject(char *object,
                                        const Displacement_82F80708 &offset) {
  char *adjusted = object + offset.member;
  if (offset.vbptr >= 0) {
    int entry = offset.vbase;
    const char *table = *reinterpret_cast<const char **>(object + offset.vbptr);
    int adjustment = *reinterpret_cast<const int *>(table + entry);
    adjusted += adjustment;
    adjusted += offset.vbptr;
  }
  return adjusted;
}

extern "C" int __BuildCatchObjectHelper(ExceptionRecord_82F80708 *exception,
                                        char *frame,
                                        const Handler_82F80708 *handler,
                                        const CatchableType_82F80708 *type) {
  int result = 0;
  char *target;

  if (handler->type == 0 || handler->type->name[0] == '\0') {
    return 0;
  }
  if (handler->displacement == 0 && !(handler->flags & 0x80000000)) {
    return 0;
  }
  target = handler->flags & 0x80000000 ? frame : frame + handler->displacement;

  __try {
    if (handler->flags & 0x8) {
      if (_ValidateRead(exception->object, 1) && _ValidateWrite(target, 1)) {
        *reinterpret_cast<char **>(target) = exception->object;
        *reinterpret_cast<char **>(target) = AdjustObject(
            *reinterpret_cast<char **>(target), type->displacement);
      } else {
        _inconsistency();
      }
    } else if (type->flags & 0x1) {
      if (_ValidateRead(exception->object, 1) && _ValidateWrite(target, 1)) {
        memmove(target, exception->object, type->size);
        if (type->size == sizeof(void *) &&
            *reinterpret_cast<char **>(target) != 0) {
          *reinterpret_cast<char **>(target) = AdjustObject(
              *reinterpret_cast<char **>(target), type->displacement);
        }
      } else {
        _inconsistency();
      }
    } else if (type->copy == 0) {
      if (_ValidateRead(exception->object, 1) && _ValidateWrite(target, 1)) {
        memmove(target, AdjustObject(exception->object, type->displacement),
                type->size);
      } else {
        _inconsistency();
      }
    } else {
      if (_ValidateRead(exception->object, 1) && _ValidateWrite(target, 1) &&
          _ValidateExecute(reinterpret_cast<int (*)()>(type->copy))) {
        result = (type->flags & 0x4) ? 2 : 1;
      } else {
        _inconsistency();
      }
    }
  } __except (1) {
    terminate();
  }
  return result;
}
