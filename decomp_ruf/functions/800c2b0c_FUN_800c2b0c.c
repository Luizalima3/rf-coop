// ===== 800c2b0c FUN_800c2b0c =====

int FUN_800c2b0c(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x5c0);
  if (iVar2 == 0x2e8) {
    return 0;
  }
  if (iVar2 == 0x286) {
    return 7;
  }
  bVar1 = false;
  if ((0x27a < iVar2) && (iVar2 < 0x280)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 2;
  }
  bVar1 = false;
  if ((0x275 < iVar2) && (iVar2 < 0x27b)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 3;
  }
  bVar1 = false;
  if ((0x270 < iVar2) && (iVar2 < 0x276)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 8;
  }
  bVar1 = false;
  if ((0x27f < iVar2) && (iVar2 < 0x285)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 4;
  }
  bVar1 = false;
  if ((-1 < iVar2) && (iVar2 < 0x25)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 5;
  }
  if ((0x1f7 < iVar2) && (iVar2 < 0x271)) {
    return 1;
  }
  if (iVar2 == 0x285) {
    return 9;
  }
  bVar1 = false;
  if ((0x160 < iVar2) && (iVar2 < 0x169)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 10;
  }
  return param_1;
}
