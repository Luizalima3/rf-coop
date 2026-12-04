// ===== 8004bc54 FUN_8004bc54 =====

void FUN_8004bc54(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == -1) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
    iVar2 = piVar3[1];
    for (iVar1 = 0; iVar1 < *piVar3; iVar1 = iVar1 + 1) {
      FUN_8004ba94(*(int **)(iVar2 + 0x40));
      FUN_8004bb74(*(int **)(iVar2 + 0x44));
      iVar2 = iVar2 + 0x48;
    }
    FUN_8003b3a4(DAT_803c62c8,piVar3[1]);
    *piVar3 = 0;
    piVar3[1] = 0;
    DAT_803c62e0 = DAT_803c62e0 + -1;
  }
  return;
}
