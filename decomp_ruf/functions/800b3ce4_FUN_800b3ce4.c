// ===== 800b3ce4 FUN_800b3ce4 =====

void FUN_800b3ce4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1[0x369] == 0) {
    if (param_1[0x3b5] < 1) {
      FUN_800b31dc((int)param_1,param_1[0x3b4]);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x138))();
      if (iVar1 == 0) {
        iVar1 = FUN_800b1b00((int)param_1);
      }
      else {
        do {
          iVar1 = FUN_800b1b00((int)param_1);
          piVar2 = (int *)FUN_8016d738((int *)&DAT_805711d4,(int)param_1,iVar1);
          iVar3 = (**(code **)(*piVar2 + 0x28))();
          if (iVar3 != 0) break;
          iVar1 = -1;
        } while (0 < param_1[0x3b5]);
      }
      if (iVar1 != -1) {
        FUN_800b31dc((int)param_1,iVar1);
      }
    }
  }
  return;
}
