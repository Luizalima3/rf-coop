// ===== 802508fc FUN_802508fc =====

void FUN_802508fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = DAT_80576c88;
  uVar5 = *(uint *)(DAT_80576c88 + 0x5fc);
  if ((uVar5 & 1) != 0) {
    FUN_80252a04();
  }
  if ((uVar5 & 2) != 0) {
    FUN_80253308();
  }
  if ((uVar5 & 4) != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x254);
    *(undefined2 *)(DAT_80576c88 + 2) = 0;
  }
  if ((uVar5 & 8) != 0) {
    FUN_8024f4e0();
  }
  if ((uVar5 & 0x10) != 0) {
    FUN_8024fc08();
  }
  if ((uVar5 & 0x18) != 0) {
    FUN_8024f590();
  }
  if ((uVar5 & 0xffffff00) != 0) {
    if ((uVar5 & 0xf00) != 0) {
      if ((uVar5 & 0x100) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100a;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xa8);
      }
      if ((uVar5 & 0x200) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100b;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xac);
      }
      if ((uVar5 & 0x400) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100c;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xb0);
      }
      if ((uVar5 & 0x800) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100d;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xb4);
      }
    }
    if ((uVar5 & 0x100f000) != 0) {
      iVar2 = 0x100e;
      if ((uVar5 & 0x1000000) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x1009;
        DAT_cc008000 = *(uint *)(iVar1 + 0x254) >> 4 & 7;
      }
      uVar3 = (uVar5 & 0x100f000) >> 0xc & 0xf;
      iVar4 = iVar1;
      while( true ) {
        if (uVar3 == 0) break;
        if ((uVar3 & 1) != 0) {
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 0xb8);
        }
        uVar3 = uVar3 >> 1;
        iVar4 = iVar4 + 4;
        iVar2 = iVar2 + 1;
      }
    }
    if ((uVar5 & 0x2ff0000) != 0) {
      iVar2 = 0x1040;
      if ((uVar5 & 0x2000000) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x103f;
        DAT_cc008000 = *(uint *)(iVar1 + 0x254) & 0xf;
      }
      uVar3 = (uVar5 & 0x2ff0000) >> 0x10 & 0xff;
      iVar4 = iVar1;
      while( true ) {
        if (uVar3 == 0) break;
        if ((uVar3 & 1) != 0) {
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 200);
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2 + 0x10;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 0xe8);
        }
        uVar3 = uVar3 >> 1;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 4;
      }
    }
    if ((uVar5 & 0x4000000) != 0) {
      FUN_80254810(0);
      FUN_80254810(5);
    }
    if ((uVar5 & 0x10000000) != 0) {
      FUN_8025461c();
    }
    if ((uVar5 & 0x8000000) != 0) {
      FUN_8025436c();
    }
    *(undefined2 *)(iVar1 + 2) = 1;
  }
  *(undefined4 *)(iVar1 + 0x5fc) = 0;
  return;
}
