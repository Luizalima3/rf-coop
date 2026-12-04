// ===== 8010f0c4 FUN_8010f0c4 =====

undefined4 FUN_8010f0c4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    if ((param_2[1] < 0) || (iVar2 = FUN_8014d8ac(param_2[1]), iVar2 != 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
