// ===== 801795c0 FUN_801795c0 =====

void FUN_801795c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x160);
  if (iVar2 != -1) {
    if ((&DAT_8035616c)[iVar2] == 0) {
      piVar1 = FUN_800d783c(iVar2,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar1 != (int *)0x0) {
        piVar1[8] = *(int *)(param_1 + 0x164);
        piVar1[9] = 0;
        FUN_80157f78((double)*(float *)(param_1 + 0x168),piVar1);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 6 & 1) != 0) {
    FUN_80177c88(param_1);
  }
  return;
}
