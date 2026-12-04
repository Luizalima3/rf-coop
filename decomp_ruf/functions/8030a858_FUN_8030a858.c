// ===== 8030a858 FUN_8030a858 =====

/* WARNING: Removing unreachable block (ram,0x8030a918) */
/* WARNING: Removing unreachable block (ram,0x8030a868) */

void FUN_8030a858(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  iVar2 = FUN_80255a0c();
  FUN_802f6b98();
  iVar4 = 0;
  iVar5 = iVar2;
  dVar6 = DOUBLE_805777b0;
  do {
    iVar3 = FUN_8030a014(iVar2 + 0x100,iVar4);
    if (iVar3 != 0) {
      if ((int)*(uint *)(iVar5 + 0xe48) < (int)*(uint *)(iVar5 + 0xe44)) {
        fVar1 = *(float *)(iVar5 + 0xe3c) +
                ((float)((double)CONCAT44(0x43300000,*(uint *)(iVar5 + 0xe48) ^ 0x80000000) - dVar6)
                * (*(float *)(iVar5 + 0xe40) - *(float *)(iVar5 + 0xe3c))) /
                (float)((double)CONCAT44(0x43300000,*(uint *)(iVar5 + 0xe44) ^ 0x80000000) - dVar6);
      }
      else {
        fVar1 = *(float *)(iVar5 + 0xe40);
      }
      FUN_80309f94((double)fVar1,iVar2 + 0x100,1 << iVar4);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x10;
  } while (iVar4 < 8);
  FUN_80255a58();
  return;
}
