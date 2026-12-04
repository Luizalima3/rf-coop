// ===== 8006bdb4 FUN_8006bdb4 =====

void FUN_8006bdb4(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8006e5d4(param_1);
  if (iVar1 != 0) {
    if (param_5 == 1) {
      if (param_3[0x2e] == 2) {
        uVar2 = (**(code **)(*param_3 + 0xec))(param_3);
        uVar2 = FUN_800817f4(uVar2 & 0xff);
        FUN_800818cc(uVar2 & 0xffff,1);
      }
    }
    else if (((param_5 == 0) && (param_3 != (int *)0x0)) && (param_3[0x2e] == 2)) {
      param_1[0x2a0] = (int)param_3;
    }
  }
  return;
}
