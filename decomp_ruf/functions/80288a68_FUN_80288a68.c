// ===== 80288a68 FUN_80288a68 =====

void FUN_80288a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  
  if (param_9 == 2) {
    FUN_80004338(0x8050fcb8,param_10,6);
    FUN_80004338(0x8050fcbe,param_10 + 6,0x40);
    DAT_8050fdb8 = *(undefined4 *)(param_10 + 0x100);
    DAT_80571b4a = DAT_80571b4a + '\x01';
    FUN_80289ba4();
    return;
  }
  if (1 < param_9) {
    if (param_9 == 4) {
      uVar10 = FUN_80289ba4();
      FUN_802966cc(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4c,0x1c,
                   -0x7fc6dacc,0,param_13,param_14,param_15,param_16);
      DAT_80571b4a = 0;
      FUN_8000443c(-0x7faf0348,0,0x108);
      DAT_8050f10c = 4;
      return;
    }
    if (param_9 < 4) {
      FUN_80289ba4();
      DAT_8050f10c = 4;
      return;
    }
LAB_80288c48:
    FUN_80289ba4();
    return;
  }
  if (param_9 != 0) {
    if (-1 < param_9) {
      FUN_80289ba4();
      return;
    }
    goto LAB_80288c48;
  }
  uVar4 = (uint)*(byte *)(param_10 + 1);
  uVar5 = (uint)*(byte *)(param_10 + 2);
  uVar6 = (uint)*(byte *)(param_10 + 3);
  uVar7 = (uint)*(byte *)(param_10 + 4);
  uVar8 = (uint)*(byte *)(param_10 + 5);
  uVar9 = (uint)*(byte *)(param_10 + 6);
  uVar10 = FUN_80289ba4();
  DAT_80571b49 = *(undefined1 *)(param_10 + 9);
  uVar3 = extraout_r4;
  if (DAT_8050f7e7 == '\x01') {
LAB_80288b38:
    iVar2 = 0x1900;
  }
  else {
    if (DAT_8050f7e7 == '\0') {
      uVar11 = FUN_8022c2b0();
      bVar1 = DAT_8050f7e5;
      uVar3 = (undefined4)uVar11;
      FUN_8022c2d8();
      if (bVar1 < 3) goto LAB_80288b38;
    }
    iVar2 = 0x8000;
  }
  FUN_80296904(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3,uVar4,
               uVar5,uVar6,uVar7,uVar8,uVar9);
  return;
}
