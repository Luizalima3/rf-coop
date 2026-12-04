// ===== 802b1818 FUN_802b1818 =====

void FUN_802b1818(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16,undefined4 param_17)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_9 + 0x14);
  if (uVar1 == 0xc) {
    FUN_802ae638(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined1 **)(param_9 + 0x10),(undefined *)0x5,(ushort *)0x0,param_12,param_13,
                 param_14,param_15,param_16,param_17);
    return;
  }
  if (0xb < uVar1) {
    return;
  }
  if (uVar1 < 0xb) {
    return;
  }
  FUN_802ad9f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x10),(ushort *)0x5,(ushort *)0x0,param_12,(uint)param_13,
               param_14,param_15,param_16);
  return;
}
