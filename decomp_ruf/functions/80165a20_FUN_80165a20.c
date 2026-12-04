// ===== 80165a20 FUN_80165a20 =====

undefined4 FUN_80165a20(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 == 0) {
    local_58[0] = DAT_8033a768;
    local_58[1] = DAT_8033a76c;
    local_58[2] = DAT_8033a770;
    local_58[3] = DAT_8033a774;
    local_48 = DAT_8033a778;
    local_44 = DAT_8033a77c;
    local_40 = DAT_8033a780;
    uVar1 = local_58[param_3];
  }
  else if (param_2 == 1) {
    local_38[0] = DAT_8033a788;
    local_38[1] = DAT_8033a78c;
    local_38[2] = DAT_8033a790;
    local_38[3] = DAT_8033a794;
    local_28 = DAT_8033a798;
    local_24 = DAT_8033a79c;
    local_20 = DAT_8033a7a0;
    local_1c = DAT_8033a7a4;
    local_18 = DAT_8033a7a8;
    local_14 = DAT_8033a7ac;
    uVar1 = local_38[param_3];
  }
  else if (param_2 == 3) {
    local_78[0] = DAT_80574b78;
    local_78[1] = DAT_80574b7c;
    uVar1 = local_78[param_3];
  }
  else if (param_2 == 2) {
    local_78[2] = DAT_8033a7b0;
    local_78[3] = DAT_8033a7b4;
    local_68 = DAT_8033a7b8;
    local_64 = DAT_8033a7bc;
    local_60 = DAT_8033a7c0;
    local_5c = DAT_8033a7c4;
    uVar1 = local_78[param_3 + 2];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
