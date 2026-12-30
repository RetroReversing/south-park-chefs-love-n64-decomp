#include "common.h"

/* Stores value at offset 0x2C of an entry (field meaning not yet confirmed). */ void setEntryField2C(char *entry, int value) { *(int *)(entry + (44)) = value; }
