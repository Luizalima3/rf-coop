// ===== 8029503c FUN_8029503c =====

bool FUN_8029503c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_8053f888;
  do {
    if ((puVar2[0x76] & 0x80) != 0) {
      param_11 = 6;
      iVar1 = FUN_802592d8((int)(puVar2 + 0x1c),(int)param_9,6);
      if (iVar1 == 0) goto LAB_802950a4;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x88;
  } while (iVar3 < 0x10);
  puVar2 = (undefined *)0x0;
LAB_802950a4:
  if (puVar2 != (undefined *)0x0) {
    puVar2[0x76] = 0;
    FUN_80296b4c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
  }
  return puVar2 != (undefined *)0x0;
}
