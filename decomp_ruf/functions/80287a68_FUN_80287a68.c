// ===== 80287a68 FUN_80287a68 =====

void FUN_80287a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *extraout_r4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  FUN_8022c2b0();
  FUN_80289ba4();
  iVar2 = FUN_80287bc4();
  if (iVar2 != 0) {
    uVar6 = (uint)*(byte *)(iVar2 + 0x41);
    uVar7 = (uint)*(byte *)(iVar2 + 0x42);
    uVar8 = (uint)*(byte *)(iVar2 + 0x43);
    uVar9 = (uint)*(byte *)(iVar2 + 0x44);
    uVar10 = (uint)*(byte *)(iVar2 + 0x45);
    FUN_80289ba4();
    uVar11 = FUN_80289ba4();
    pcVar4 = s_Nintendo_RVL_CNT_80391814;
    uVar5 = 0x10;
    iVar3 = FUN_802592d8(iVar2,-0x7fc6e7ec,0x10);
    if (iVar3 == 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      uVar11 = FUN_802927b0((ushort)*(byte *)(iVar2 + 0x56));
      pcVar4 = extraout_r4;
    }
    FUN_8029015c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined1 *)(iVar2 + 0x40),pcVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
    FUN_80289ba4();
    cVar1 = *(char *)(iVar2 + 0x5b);
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || ((byte)(cVar1 - 4U) < 2)) {
      DAT_8050f112 = DAT_8050f112 + -1;
    }
    else {
      DAT_8050f113 = DAT_8050f113 + -1;
    }
    FUN_8000443c(iVar2,0,0x60);
  }
  FUN_8022c2d8();
  return;
}
