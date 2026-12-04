// ===== 803064dc FUN_803064dc =====

/* WARNING: Removing unreachable block (ram,0x80306508) */

int FUN_803064dc(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 == 0) || (param_3 != *(int *)(iVar1 + 0x90))) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3,1,param_4);
    if (iVar1 == 0) {
      if (*param_2 != 0) {
        FUN_802f5fc0(*param_2);
      }
      FUN_802f6424(*param_2,1);
      iVar1 = 0;
    }
  }
  else {
    FUN_802f6424(iVar1,1);
    iVar1 = 0;
  }
  return iVar1;
}
