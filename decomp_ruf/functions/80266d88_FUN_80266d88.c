// ===== 80266d88 FUN_80266d88 =====

int FUN_80266d88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0x300;
  *param_10 = 0;
  puVar1 = param_10;
  for (iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    puVar4 = (undefined4 *)0x0;
    if ((-1 < iVar2) && (iVar2 < 3)) {
      puVar1 = (undefined4 *)(iVar2 * 0x890);
      puVar4 = puVar1 + -0x1febfcb0;
    }
    FUN_802689dc();
    if (puVar4[1] == 0) {
      puVar4[2] = 0;
      iVar3 = 0;
      puVar4[3] = 0;
      puVar4[1] = 1;
      *param_10 = puVar4;
      *param_9 = iVar2;
      iVar2 = 3;
    }
    FUN_802689d4();
  }
  if (iVar3 == 0x300) {
    FUN_80267074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_ERROR___No_buffer_available_8033daa8,puVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return iVar3;
}
