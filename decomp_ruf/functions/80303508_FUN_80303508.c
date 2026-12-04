// ===== 80303508 FUN_80303508 =====

int FUN_80303508(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_1c;
  
  uVar1 = FUN_803014bc(param_2);
  iVar4 = uVar1 * 0x5c;
  for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1) {
    bVar3 = FUN_8030150c(param_2,uVar5,&local_38);
    if (bVar3) {
      uVar6 = local_38;
      if (0 < (int)local_38) {
        do {
          if (local_34 != 0) {
            iVar4 = (iVar4 + 0x3fU & 0xffffffe0) + (local_34 + 3U & 0xfffffffc);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
  }
  iVar2 = FUN_803014c4(param_2);
  iVar4 = iVar4 + iVar2 * 8 + 4;
  bVar3 = FUN_80301514(param_2,&local_30);
  if (bVar3) {
    iVar4 = iVar4 + local_30 * 0x4c0 + local_28 * 0x10c0 + local_1c * 0x240 + local_2c * 0xf8;
  }
  return iVar4;
}
