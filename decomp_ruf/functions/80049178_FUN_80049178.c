// ===== 80049178 FUN_80049178 =====

uint FUN_80049178(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  
  uVar5 = 0;
  piVar4 = (int *)(*param_1 + 8);
  iVar3 = *param_1 + DAT_803c1dac * 4 + 8;
  puVar2 = (undefined4 *)FUN_800492b0();
  puVar7 = &DAT_803c1d40;
  for (uVar6 = 0; uVar6 < DAT_803c1dac; uVar6 = uVar6 + 1) {
    if (puVar7[0x70] == '\0') {
      DAT_803c1dec = FUN_802bb488(iVar3,*puVar2,puVar2[1],puVar2[2],DAT_803c1ddc);
      if (DAT_803c1dec != 0) {
        if (DAT_8057106c != 0) {
          FUN_80046720(0);
          DAT_8057106c = 0;
        }
        FUN_8022fe50(-0x7fc3c4b8);
      }
      puVar2[3] = param_1[1];
      FUN_8004933c(puVar2);
      uVar5 = DAT_803c1e30 + 1;
      uVar5 = uVar5 - DAT_803c1e18 &
              -((uint)(DAT_803c1e18 < uVar5) - ((int)DAT_803c1e18 >> 0x1f)) - ((int)uVar5 >> 0x1f);
      DAT_803c1e18 = DAT_803c1e18 + 1;
    }
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    puVar7 = puVar7 + 1;
    iVar3 = iVar3 + iVar1;
  }
  if (DAT_8057106c != 0) {
    FUN_80046720(1);
    DAT_8057106c = 0;
  }
  return uVar5;
}
