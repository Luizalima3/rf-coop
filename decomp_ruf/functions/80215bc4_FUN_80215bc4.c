// ===== 80215bc4 FUN_80215bc4 =====

uint FUN_80215bc4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = 0;
  piVar5 = *(int **)(param_1 + param_2 * 4 + 0x148);
  iVar1 = *piVar5;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)((int)piVar5 + iVar4 + 4);
      uVar6 = uVar3 & 0x80000000;
      if (uVar6 == 0) {
        if ((*(uint *)((int)piVar5 + iVar4 + 8) & 0x80000000) != 0) goto LAB_80215c00;
      }
      else {
LAB_80215c00:
        if (uVar6 == 0) {
          uVar7 = *(uint *)((int)piVar5 + iVar4 + 8);
          uVar2 = 0xffffffff;
          if (uVar7 != 0xffffffff) {
            uVar2 = uVar7 ^ 0x80000000;
          }
        }
        else {
          uVar2 = 0xffffffff;
          if (uVar3 != 0xffffffff) {
            uVar2 = uVar3 ^ 0x80000000;
          }
        }
        if (uVar2 == param_3) {
          if (uVar6 == 0) {
            return uVar3;
          }
          return *(uint *)((int)piVar5 + iVar4 + 8);
        }
      }
      iVar4 = iVar4 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0xffffffff;
}
