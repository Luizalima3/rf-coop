// ===== 800d48dc FUN_800d48dc =====

int FUN_800d48dc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_800d5a0c(param_1);
  if (iVar1 == 0) {
    iVar4 = 0;
    uVar5 = 1;
    iVar1 = 1;
    uVar2 = 4;
  }
  else {
    iVar4 = 2;
    uVar5 = 8;
    iVar1 = 3;
    uVar2 = 2;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = (&DAT_80354130)[iVar4];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = (&DAT_80354164)[iVar4];
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  uVar3 = -((int)(-uVar3 | uVar3) >> 0x1f);
  if (uVar3 == 0) {
    uVar3 = -(DAT_803541c4 & uVar5) >> 0x1f;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = (&DAT_80354130)[iVar1];
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = (&DAT_80354164)[iVar1];
  }
  else {
    uVar5 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar5 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar5 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  uVar5 = -((int)(-uVar5 | uVar5) >> 0x1f);
  if (uVar5 == 0) {
    uVar5 = -(DAT_803541c4 & uVar2) >> 0x1f;
  }
  return uVar5 - uVar3;
}
