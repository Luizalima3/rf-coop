// ===== 802550f0 FUN_802550f0 =====

int * FUN_802550f0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  
  cVar1 = *param_1;
  iVar2 = 8;
  iVar7 = 4;
  cVar8 = '\x01';
  uVar3 = 0;
  iVar9 = 0;
  iVar10 = 4;
  pcVar5 = param_1;
  if (param_2 == 3) {
    cVar1 = param_1[1];
    pcVar5 = param_1 + 1;
    iVar7 = 8;
    iVar9 = 0x20;
    iVar10 = 8;
  }
  uVar6 = (uint)cVar1;
  if (param_2 == 2) {
    iVar7 = 8;
    iVar2 = 7;
    uVar3 = (uint)((uVar6 & 1) != 0);
    cVar8 = '\x02';
  }
  if ((int)uVar6 < iVar2) {
    iVar2 = *(int *)(param_1 + 8);
    *pcVar5 = (char)(uVar6 + uVar3) + cVar8;
    piVar4 = (int *)((uVar6 + uVar3) * iVar10 + iVar2 + iVar9);
  }
  else {
    *pcVar5 = '\b';
    piVar4 = (int *)(~(iVar7 - 1U) & (iVar7 + *(int *)(param_1 + 4)) - 1U);
    *(int *)(param_1 + 4) = (int)piVar4 + iVar7;
  }
  if (param_2 == 0) {
    piVar4 = (int *)*piVar4;
  }
  return piVar4;
}
