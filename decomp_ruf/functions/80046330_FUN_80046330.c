// ===== 80046330 FUN_80046330 =====

void FUN_80046330(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = FUN_80255a0c();
  if ((DAT_803c1de0 != 0) && (DAT_803c1de4 == '\0')) {
    if (DAT_803c1df0 == 0) {
      DAT_803c1e4c = iVar1 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e58 = DAT_803c1e4c + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e64 = DAT_803c1e58 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e70 = DAT_803c1e64 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e7c = DAT_803c1e70 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e88 = DAT_803c1e7c + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e94 = DAT_803c1e88 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1ea0 = DAT_803c1e94 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1eac = DAT_803c1ea0 + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      uVar7 = DAT_803c1eac + (DAT_803c1d84 + 0x1fU & 0xffffffe0);
      DAT_803c1e40 = iVar1;
    }
    else {
      uVar7 = iVar1 + DAT_803c1d98;
      DAT_803c1df8 = iVar1;
    }
    uVar3 = 0;
    puVar5 = &DAT_803c1d40;
    uVar6 = DAT_803c1dc0 * DAT_803c1dc4 + 0x1fU & 0xffffffe0;
    uVar2 = ((uint)(DAT_803c1dc0 * DAT_803c1dc4) >> 2) + 0x1f & 0xffffffe0;
    do {
      *(uint *)(puVar5 + 0x178) = uVar7;
      FUN_8022770c(uVar7,uVar6);
      uVar7 = uVar7 + uVar6;
      *(uint *)(puVar5 + 0x17c) = uVar7;
      FUN_8022770c(uVar7,uVar2);
      uVar7 = uVar7 + uVar2;
      *(uint *)(puVar5 + 0x180) = uVar7;
      FUN_8022770c(uVar7,uVar2);
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + uVar2;
      puVar5 = puVar5 + 0x10;
    } while (uVar3 < 3);
    if (DAT_803c1de7 != '\0') {
      iVar4 = DAT_803c1dd0 * 0x28;
      uVar2 = DAT_803c1d88 * 4 + 0x1fU & 0xffffffe0;
      DAT_803c1ef4 = uVar7 + uVar2;
      DAT_803c1f00 = DAT_803c1ef4 + uVar2;
      DAT_803c1f0c = DAT_803c1f00 + uVar2;
      DAT_803c1f18 = DAT_803c1f0c + uVar2;
      DAT_803c1f24 = DAT_803c1f18 + uVar2;
      iVar8 = DAT_803c1f24 + uVar2;
      DAT_803c1ef0 = 0;
      DAT_803c1efc = 0;
      DAT_803c1f08 = 0;
      DAT_803c1f14 = 0;
      DAT_803c1f20 = 0;
      DAT_803c1f2c = 0;
      DAT_803c1ee8 = uVar7;
      DAT_803c1eec = uVar7;
      DAT_803c1ef8 = DAT_803c1ef4;
      DAT_803c1f04 = DAT_803c1f00;
      DAT_803c1f10 = DAT_803c1f0c;
      DAT_803c1f1c = DAT_803c1f18;
      DAT_803c1f28 = DAT_803c1f24;
      DAT_8057105c = iVar8;
      iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572150) /
                                   FLOAT_8057214c));
      uVar7 = iVar8 + ((iVar1 + 0x1f) * 2 & 0xffffffc0U);
      if (DAT_803c1dcc == 2) {
        DAT_80571060 = uVar7;
        iVar1 = FUN_802558e4((double)(FLOAT_80572148 +
                                     (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572150) /
                                     FLOAT_8057214c));
        uVar7 = uVar7 + ((iVar1 + 0x1f) * 2 & 0xffffffc0U);
      }
    }
    DAT_803c1ddc = uVar7;
  }
  FUN_80255a58();
  return;
}
