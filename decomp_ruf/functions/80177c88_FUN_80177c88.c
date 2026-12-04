// ===== 80177c88 FUN_80177c88 =====

void FUN_80177c88(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x194);
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1a4) >> 5 & 1) == 0) {
      FUN_80157f30(piVar2);
    }
    else {
      FUN_80157e6c(piVar2);
    }
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if ((iVar1 != -1) && ((&DAT_8035616c)[iVar1] == 0)) {
    piVar2 = FUN_800d783c(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,(float *)&DAT_804890c8
                         );
    if (piVar2 != (int *)0x0) {
      piVar2[8] = *(int *)(param_1 + 0x158);
      piVar2[9] = 0;
      FUN_80157f78((double)*(float *)(param_1 + 0x15c),piVar2);
    }
  }
  FUN_8006ff00(param_1);
  return;
}
