// ===== 80073b6c FUN_80073b6c =====

void FUN_80073b6c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar3 = 0;
  pbVar4 = &DAT_8048645c;
  do {
    if ((*pbVar4 & 1) != 0) {
      uVar1 = FUN_800eb41c(uVar3);
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
      FUN_800587cc((int *)&DAT_80469958,uVar1,1);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
      *pbVar4 = 0;
    }
    uVar3 = uVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (uVar3 < 0xab);
  return;
}
