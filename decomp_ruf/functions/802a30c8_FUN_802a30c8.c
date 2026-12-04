// ===== 802a30c8 FUN_802a30c8 =====

undefined4
FUN_802a30c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80540a18 == '\0') {
    return 1;
  }
  if ((0x10 < param_9) || (iVar2 = param_9 * 0x34, (&DAT_80540618)[iVar2] == '\0')) {
    return 5;
  }
  if ((&DAT_80540622)[iVar2] == '\0') {
    (&DAT_80540624)[iVar2] = 1;
    uVar1 = FUN_802a544c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &DAT_80540618 + iVar2,iVar2,param_12,param_13,param_14,param_15,param_16);
    return uVar1;
  }
  return 10;
}
