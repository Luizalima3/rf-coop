// ===== 80163818 FUN_80163818 =====

void FUN_80163818(int param_1,uint param_2)

{
  bool bVar1;
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if ((param_2 == 0) || (0xd < param_2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_58[0] = DAT_8033a734;
    local_58[1] = DAT_8033a738;
    local_58[2] = DAT_8033a73c;
    local_58[3] = DAT_8033a740;
    local_48 = DAT_8033a744;
    local_44 = DAT_8033a748;
    local_40 = DAT_8033a74c;
    local_3c = DAT_8033a750;
    local_38 = DAT_8033a754;
    local_34 = DAT_8033a758;
    local_30 = DAT_8033a75c;
    local_2c = DAT_8033a760;
    local_28 = DAT_8033a764;
    FUN_80162d34(param_1,local_58[param_2 - 1],-1);
    *(uint *)(param_1 + 0x50) = param_2;
  }
  return;
}
