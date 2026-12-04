// ===== 801658e0 FUN_801658e0 =====

int FUN_801658e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_78 [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58 [4];
  int local_48;
  int local_44;
  int local_40;
  int local_38 [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_2 == 0) {
    local_58[0] = param_1 + 0x1e0;
    local_58[1] = param_1 + 0x858;
    local_58[2] = param_1 + 0x1014;
    local_58[3] = param_1 + 0x1620;
    local_48 = param_1 + 0x1b30;
    local_44 = param_1 + 0x1ddc;
    local_40 = param_1 + 0x20d0;
    iVar1 = local_58[param_3];
  }
  else if (param_2 == 1) {
    local_38[0] = param_1 + 0x2160;
    local_38[1] = param_1 + 0x2478;
    local_38[2] = param_1 + 0x2790;
    local_38[3] = param_1 + 0x2aa8;
    local_28 = param_1 + 0x2e74;
    local_24 = param_1 + 0x3240;
    local_20 = param_1 + 0x33cc;
    local_1c = param_1 + 0x3558;
    local_18 = param_1 + 0x36e4;
    local_14 = param_1 + 0x3870;
    iVar1 = local_38[param_3];
  }
  else if (param_2 == 3) {
    local_78[0] = param_1 + 0x492c;
    local_78[1] = param_1 + 0x4b6c;
    iVar1 = local_78[param_3];
  }
  else if (param_2 == 2) {
    local_78[2] = param_1 + 0x39fc;
    local_78[3] = param_1 + 0x3d80;
    local_68 = param_1 + 0x3f9c;
    local_64 = param_1 + 0x42b4;
    local_60 = param_1 + 0x4710;
    local_5c = param_1 + 0x47c4;
    iVar1 = local_78[param_3 + 2];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
