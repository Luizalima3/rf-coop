// ===== 801f0134 FUN_801f0134 =====

void FUN_801f0134(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1[0x48] == 3) && (iVar1 = FUN_800dad50(param_1,param_2), iVar1 == 0)) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x50]);
    if ((iVar1 != 0) && (0 < param_1[0x51])) {
      iVar2 = *(int *)(param_2 + 0x2c);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (((*(int *)(iVar2 + 0xb8) == 0) && (iVar2 != -0x54c)) &&
           (param_1[0x51] <=
            (int)(uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar2 + 0x5c0) + -0x1f8) * 0x14])) {
          iVar1 = 1;
        }
      }
    }
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      iVar1 = (**(code **)(*param_1 + 0xd4))(param_1,param_2);
      if (iVar1 != 0) {
        param_1[0x48] = 4;
      }
    }
  }
  return;
}
