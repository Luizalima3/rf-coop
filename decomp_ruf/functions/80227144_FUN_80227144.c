// ===== 80227144 FUN_80227144 =====

int FUN_80227144(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x1fU & 0xffffffe0);
  iVar1 = 0;
  piVar2 = DAT_805714a4;
  iVar4 = DAT_805714a0;
  if (0 < DAT_805714a0) {
    do {
      if (*piVar2 < 0) {
        *piVar2 = (param_2 & 0xffffffe0) - (int)puVar3;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = *piVar2;
        piVar2[1] = (int)puVar3;
        piVar2[2] = 0;
        return iVar1;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return -1;
}
