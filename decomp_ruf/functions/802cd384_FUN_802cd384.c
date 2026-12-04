// ===== 802cd384 FUN_802cd384 =====

undefined4 *
FUN_802cd384(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int *param_11)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_9 == 0x70696331) {
    local_18 = *param_11;
    local_14 = param_11[1];
    local_10 = param_11[2];
    local_c = param_11[3];
    puVar2 = (undefined4 *)FUN_8026d490(DAT_805474e0);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2 = FUN_802d194c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2
                          ,param_10,&local_18);
    return puVar2;
  }
  if (param_9 < 0x70696331) {
    if (param_9 == 0x70616e31) {
      puVar2 = (undefined4 *)FUN_8026d490(DAT_805474e0);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = FUN_802d09d8(puVar2,param_10);
      return puVar2;
    }
    if ((param_9 < 0x70616e31) && (param_9 == 0x626e6431)) {
      puVar2 = (undefined4 *)FUN_8026d490(DAT_805474e0);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2 = FUN_802cb598(puVar2,param_10);
      return puVar2;
    }
  }
  else {
    if (param_9 == 0x776e6431) {
      local_38 = *param_11;
      local_34 = param_11[1];
      local_30 = param_11[2];
      local_2c = param_11[3];
      iVar1 = FUN_8026d490(DAT_805474e0);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_802d3570(iVar1,param_10,&local_38);
      return puVar2;
    }
    if ((param_9 < 0x776e6431) && (param_9 == 0x74787431)) {
      local_28 = *param_11;
      local_24 = param_11[1];
      local_20 = param_11[2];
      local_1c = param_11[3];
      iVar1 = FUN_8026d490(DAT_805474e0);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_802d1f90(iVar1,param_10,&local_28);
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}
