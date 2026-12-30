#include "common.h"

/* Callback that ignores its first, second and fourth arguments and returns the third. */ unsigned int passThirdArgCallback(unsigned int unused0, unsigned int unused1, unsigned int value, unsigned int unused2) { return value + 0; }
