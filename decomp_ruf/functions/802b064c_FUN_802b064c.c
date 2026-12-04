// ===== 802b064c FUN_802b064c =====

void FUN_802b064c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,ushort *param_11,undefined4 param_12,undefined1 *param_13,
                 uint param_14,undefined1 *param_15,undefined4 param_16)

{
  undefined1 uVar1;
  ushort uVar2;
  
  if (param_11[2] < 0x10) {
    param_13 = (undefined1 *)((int)param_11 + (uint)param_11[1] + (uint)param_11[2] + 7);
    param_15 = (undefined1 *)((int)param_11 + param_11[1] + 0x17);
    for (param_14 = 0; (param_14 & 0xffff) < (uint)param_11[1]; param_14 = param_14 + 1) {
      uVar1 = *param_13;
      param_13 = param_13 + -1;
      *param_15 = uVar1;
      param_15 = param_15 + -1;
    }
    param_11[2] = 0x10;
  }
  uVar2 = param_11[2] - 2;
  param_11[2] = uVar2;
  *(byte *)((int)param_11 + uVar2 + 8) =
       (char)((byte)((uint)-param_10 >> 0x18) | (byte)((uint)param_10 >> 0x18)) >> 7 & 2U | 0x21;
  *(byte *)((int)param_11 + uVar2 + 9) = (char)param_11[1] << 1 | 1;
  uVar2 = param_11[1];
  param_11[1] = uVar2 + 2;
  FUN_802affd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
               (uint)uVar2,param_13,param_14,(uint)param_15,param_16);
  return;
}
