// ===== 8022c740 FUN_8022c740 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_8022c740(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  uVar3 = DAT_cc003000;
  uVar2 = DAT_cc003004;
  if ((uVar3 & 0xfffeffff) != 0) {
    if ((uVar3 & 0xfffeffff & uVar2) != 0) goto LAB_8022c780;
  }
  FUN_80228008(param_2);
LAB_8022c780:
  uVar8 = CONCAT44(DAT_805714e0,DAT_805714e4);
  uVar2 = 0;
  if ((uVar3 & 0x80) != 0) {
    uVar1 = DAT_cc00401e;
    if ((uVar1 & 1) != 0) {
      uVar2 = 0x80000000;
    }
    if ((uVar1 & 2) != 0) {
      uVar2 = uVar2 | 0x40000000;
    }
    if ((uVar1 & 4) != 0) {
      uVar2 = uVar2 | 0x20000000;
    }
    if ((uVar1 & 8) != 0) {
      uVar2 = uVar2 | 0x10000000;
    }
    if ((uVar1 & 0x10) != 0) {
      uVar2 = uVar2 | 0x8000000;
    }
  }
  if ((uVar3 & 0x40) != 0) {
    uVar1 = DAT_cc00500a;
    if ((uVar1 & 8) != 0) {
      uVar2 = uVar2 | 0x4000000;
    }
    if ((uVar1 & 0x20) != 0) {
      uVar2 = uVar2 | 0x2000000;
    }
    if ((uVar1 & 0x80) != 0) {
      uVar2 = uVar2 | 0x1000000;
    }
  }
  if (((uVar3 & 0x20) != 0) && ((_DAT_cd006c00 & 8) != 0)) {
    uVar2 = uVar2 | 0x800000;
  }
  if ((uVar3 & 0x10) != 0) {
    if ((_DAT_cd006800 & 2) != 0) {
      uVar2 = uVar2 | 0x400000;
    }
    if ((_DAT_cd006800 & 8) != 0) {
      uVar2 = uVar2 | 0x200000;
    }
    if ((_DAT_cd006800 & 0x800) != 0) {
      uVar2 = uVar2 | 0x100000;
    }
    if ((_DAT_cd006814 & 2) != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    if ((_DAT_cd006814 & 8) != 0) {
      uVar2 = uVar2 | 0x40000;
    }
    if ((_DAT_cd006814 & 0x800) != 0) {
      uVar2 = uVar2 | 0x20000;
    }
    if ((_DAT_cd006828 & 2) != 0) {
      uVar2 = uVar2 | 0x10000;
    }
    if ((_DAT_cd006828 & 8) != 0) {
      uVar2 = uVar2 | 0x8000;
    }
  }
  if ((uVar3 & 0x2000) != 0) {
    uVar2 = uVar2 | 0x20;
  }
  if ((uVar3 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x40;
  }
  if ((uVar3 & 0x400) != 0) {
    uVar2 = uVar2 | 0x1000;
  }
  if ((uVar3 & 0x200) != 0) {
    uVar2 = uVar2 | 0x2000;
  }
  if ((uVar3 & 0x100) != 0) {
    uVar2 = uVar2 | 0x80;
  }
  if ((uVar3 & 8) != 0) {
    uVar2 = uVar2 | 0x800;
  }
  if ((uVar3 & 4) != 0) {
    uVar2 = uVar2 | 0x400;
  }
  if ((uVar3 & 2) != 0) {
    uVar2 = uVar2 | 0x200;
  }
  if ((uVar3 & 0x800) != 0) {
    uVar2 = uVar2 | 0x4000;
  }
  if ((uVar3 & 1) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  if ((uVar3 & 0x4000) != 0) {
    uVar2 = uVar2 | 0x10;
  }
  uVar2 = uVar2 & ~(DAT_800000c4 | DAT_800000c8);
  if (uVar2 != 0) {
    puVar5 = &DAT_8037a818;
    while( true ) {
      uVar3 = uVar2 & *puVar5;
      if (uVar3 != 0) break;
      puVar5 = puVar5 + 1;
    }
    uVar4 = countLeadingZeros(uVar3);
    iVar6 = (int)(short)uVar4;
    pcVar7 = *(code **)(DAT_805714e8 + iVar6 * 4);
    if (pcVar7 != (code *)0x0) {
      if (4 < iVar6) {
        DAT_805714dc = (short)uVar4;
        uVar8 = FUN_8023029c();
        DAT_805714d8 = *(undefined4 *)(param_2 + 0x198);
      }
      DAT_805714e0 = (undefined4)((ulonglong)uVar8 >> 0x20);
      DAT_805714e4 = (undefined4)uVar8;
      FUN_8022eff0();
      (*pcVar7)(iVar6,param_2);
      FUN_8022f02c();
      FUN_8022f538();
      FUN_80228008(param_2);
    }
  }
  uVar8 = FUN_80228008(param_2);
  return uVar8;
}
