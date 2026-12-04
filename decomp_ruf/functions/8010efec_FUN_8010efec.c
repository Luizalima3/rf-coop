// ===== 8010efec FUN_8010efec =====

undefined4 FUN_8010efec(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    if (param_1[1] == 0x34) {
      iVar2 = FUN_8014d8ac(param_2[1]);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_8014d8ec(param_2[1]);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
