// ===== 8009acc8 FUN_8009acc8 =====

int FUN_8009acc8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (uVar2 = ~param_1; (uVar2 & 1) != 0; uVar2 = uVar2 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
