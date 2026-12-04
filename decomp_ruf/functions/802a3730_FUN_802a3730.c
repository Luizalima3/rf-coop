// ===== 802a3730 FUN_802a3730 =====

void FUN_802a3730(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  int iVar2;
  int extraout_r4;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r30;
  undefined8 uVar7;
  
  iVar1 = (param_10 + 0x7fabf9e8) / 0x34 + (param_10 + 0x7fabf9e8 >> 0x1f);
  uVar3 = iVar1 - (iVar1 >> 0x1f) & 0xff;
  if ((param_11 == 0) && (*(char *)(param_10 + 0x10) == '\x06')) {
    *(undefined2 *)(param_10 + 0x1a) = 0;
    uVar3 = (uint)*(ushort *)(param_10 + 0x14);
    uVar4 = 0;
    *(undefined1 *)(param_10 + 0x10) = 2;
    uVar6 = 0;
    uVar7 = FUN_802a59d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_10 + 1,(uint)*(byte *)(param_10 + 0x12),uVar3,0,0,param_14,param_15,
                         param_16);
    FUN_802a5b64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_10 + 0x14),(ushort *)&DAT_8054095c,uVar3,uVar4,uVar6,
                 param_14,param_15,param_16);
  }
  else if (param_11 != 0) {
    *(undefined2 *)(param_10 + 0x1a) = 0xf;
    iVar2 = uVar3 * 0x34;
    iVar1 = iVar2;
    uVar5 = uVar3;
    if (3 < DAT_80540a19) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___disconnect_8039520c,param_11,uVar3,param_13,param_14,
                             param_15,param_16,unaff_r30);
      iVar1 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar3 * 0x1a] == 0) && ((&DAT_8054062e)[uVar3 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar2] = 0;
    }
    else {
      (&DAT_80540628)[iVar2] = 5;
      if ((ushort)(&DAT_8054062e)[uVar3 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar3 * 0x1a],iVar1,param_11,uVar5,param_13,
                     param_14,param_15,param_16);
      }
      if ((ushort)(&DAT_8054062c)[uVar3 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar3 * 0x1a],iVar1,param_11,uVar5,param_13,
                     param_14,param_15,param_16);
      }
    }
  }
  return;
}
