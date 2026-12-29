typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    s32 p8;
    s16 hC;
} Obj;

typedef struct {
    s16 id;
    s16 pad;
    s32 value;
} Pair;

typedef struct {
    u8 pad0[0xC];
    Pair *pairs;
    u8 pad10[0xD7C - 0x10];
    s8 flags[4];
} Save;

extern Save *D_800D9540;

s32 func_8020968C(Obj *obj);
void func_80208378(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

static inline s32 lookup(s16 id) {
    Pair *pairs = D_800D9540->pairs;
    s32 i;

    for (i = 0; pairs[i].id > 0; i++) {
        if (pairs[i].id == id) {
            return pairs[i].value;
        }
    }
    return -1;
}

static inline s32 getFlag(s16 level, s32 bit) {
    s32 byte = bit / 8;
    s32 mask = 1 << (bit % 8);

    return D_800D9540->flags[byte + level * 4] & mask;
}

static inline void setFlag(s16 level, s32 bit, s16 value) {
    s32 byte = bit / 8;
    s32 mask = 1 << (bit % 8);

    if (value == 1) {
        D_800D9540->flags[byte + level * 4] |= mask;
    } else {
        D_800D9540->flags[byte + level * 4] &= ~mask;
    }
}

static inline void start(Obj *obj, s32 handle, s32 key, s16 on, s32 event, s32 msg, s32 value) {
    if (on) {
        if (!getFlag(obj->h2, (s16)event)) {
            func_80208378(handle, msg, key, 1, value);
        }
    } else {
        func_80208378(handle, msg, key, 0, 0);
    }
}

static inline void finish(Obj *obj, s32 handle, s32 key, s16 on, s32 event) {
    if (on == 1) {
        if (!getFlag(obj->h2, (s16)event)) {
            func_80208378(handle, 10, key, event, 0);
        }
        func_80208378(handle, 9, key, event, 0);
    } else {
        func_80208378(handle, 11, key, event, 0);
    }
}

void func_80206720(Obj *obj) {
    s32 handle;
    s32 key;
    s16 on;
    s32 event;

    handle = func_8020968C(obj);
    key = (obj->h0 << 16) | obj->h2;
    on = obj->hC == 1;
    event = lookup(obj->h6);
    if (event == -1) {
        return;
    }
    switch (event) {
    case 4:
        start(obj, handle, key, on, event, 5, 10000);
        break;
    case 5:
        start(obj, handle, key, on, event, 6, -10000);
        break;
    case 6:
        start(obj, handle, key, on, event, 7, -10000);
        break;
    case 7:
        start(obj, handle, key, on, event, 8, 10000);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        break;
    }
    finish(obj, handle, key, on, event);
    setFlag(obj->h2, (s16)event, on);
}
