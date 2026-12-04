// ===== 8022d56c FUN_8022d56c =====

void FUN_8022d56c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = FUN_8022efe4();
  do {
    if (param_1[2] == 0) {
      param_1[2] = iVar1;
      param_1[3] = param_1[3] + 1;
      iVar2 = *(int *)(iVar1 + 0x2f8);
      if (iVar2 == 0) {
        *(int **)(iVar1 + 0x2f4) = param_1;
      }
      else {
        *(int **)(iVar2 + 0x10) = param_1;
      }
      param_1[5] = iVar2;
      param_1[4] = 0;
      *(int **)(iVar1 + 0x2f8) = param_1;
LAB_8022d620:
      FUN_8022c2d8();
      return;
    }
    if (param_1[2] == iVar1) {
      param_1[3] = param_1[3] + 1;
      goto LAB_8022d620;
    }
    *(int **)(iVar1 + 0x2f0) = param_1;
    FUN_8022f2c0(param_1[2],*(int *)(iVar1 + 0x2d0));
    FUN_8022ffe4(param_1);
    *(undefined4 *)(iVar1 + 0x2f0) = 0;
  } while( true );
}
