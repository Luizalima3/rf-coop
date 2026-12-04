// ===== 800c7e94 FUN_800c7e94 =====

uint FUN_800c7e94(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_8035413c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354170;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354138;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035416c;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354130;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354164;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354134;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354168;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = (uVar1 | uVar2 | uVar3 | uVar4) & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}
