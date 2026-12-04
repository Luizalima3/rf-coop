// ===== 8011b480 FUN_8011b480 =====

void FUN_8011b480(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *param_1;
  uVar1 = -param_1[1] | param_1[1];
  if (iVar3 == 100) {
    iVar3 = 1;
    iVar6 = 2;
    do {
      uVar2 = 1 << iVar3 + -1;
      uVar4 = DAT_80571198 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar4 = DAT_80571198 | uVar2;
      }
      uVar2 = uVar4 & ~(1 << iVar3);
      if ((int)uVar1 < 0) {
        uVar2 = uVar4 | 1 << iVar3;
      }
      uVar4 = 1 << iVar3 + 1;
      uVar5 = uVar2 & ~uVar4;
      if ((int)uVar1 < 0) {
        uVar5 = uVar2 | uVar4;
      }
      uVar2 = 1 << iVar3 + 2;
      uVar4 = uVar5 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar4 = uVar5 | uVar2;
      }
      uVar2 = 1 << iVar3 + 3;
      uVar5 = uVar4 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar5 = uVar4 | uVar2;
      }
      uVar2 = 1 << iVar3 + 4;
      DAT_80571198 = uVar5 & ~uVar2;
      if ((int)uVar1 < 0) {
        DAT_80571198 = uVar5 | uVar2;
      }
      iVar3 = iVar3 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return;
  }
  if (0xc < iVar3) {
    return;
  }
  uVar2 = 1 << iVar3 + -1;
  uVar4 = DAT_80571198 & ~uVar2;
  if ((int)uVar1 < 0) {
    uVar4 = DAT_80571198 | uVar2;
  }
  DAT_80571198 = uVar4;
  return;
}
