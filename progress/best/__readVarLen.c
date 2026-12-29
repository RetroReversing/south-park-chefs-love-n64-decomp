/* identical to func_802AE95C in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CA64C in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E1C in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to __readVarLen in South Park (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_0028F98C in turok2-decomp (local match library) (matched), with its names changed by decompdecomp */
s32 __readVarLen(s32 arg0, s32 arg1) {
    s32 var_s0;
    var_s0 = (u8) func_80128320(arg0, arg1);
    if (var_s0 & 0x80) {
      s32 temp_v0;
        var_s0 &= 0x7F;
        do {
            temp_v0 = (u8) func_80128320(arg0, arg1);
            var_s0 = (var_s0 << 7) + (temp_v0 & 0x7F);
        } while (temp_v0 & 0x80);
    }
    return var_s0;
}
