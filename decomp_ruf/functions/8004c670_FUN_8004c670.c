// ===== 8004c670 FUN_8004c670 =====

int FUN_8004c670(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == -1) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(DAT_803c62cc + param_1 * 8);
  }
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = piVar2[1] + (param_2 - (param_2 / *piVar2) * *piVar2) * 0x48;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x40) == 0)) {
    return 0;
  }
  return iVar1;
}
