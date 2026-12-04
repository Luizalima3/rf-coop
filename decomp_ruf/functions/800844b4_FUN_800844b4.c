// ===== 800844b4 FUN_800844b4 =====

int FUN_800844b4(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = 0;
  iVar5 = 0;
  if (param_2 != 0) {
    if ((8 < param_2) && (uVar6 = param_2 - 1 >> 3, param_2 != 8)) {
      do {
        pcVar2 = (char *)(param_1 + uVar3);
        iVar4 = param_1 + uVar3;
        uVar3 = uVar3 + 8;
        iVar5 = (int)*(char *)(iVar4 + 7) +
                ((int)*(char *)(iVar4 + 6) +
                 ((int)*(char *)(iVar4 + 5) +
                  ((int)*(char *)(iVar4 + 4) +
                   ((int)*(char *)(iVar4 + 3) +
                    ((int)*(char *)(iVar4 + 2) +
                     ((int)*(char *)(iVar4 + 1) + ((int)*pcVar2 + iVar5 * 10 + -0x30) * 10 + -0x30)
                     * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 +
                -0x30;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar4 = param_2 - uVar3;
    pcVar2 = (char *)(param_1 + uVar3);
    if (uVar3 < param_2) {
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        iVar5 = (int)cVar1 + iVar5 * 10 + -0x30;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return iVar5;
}
