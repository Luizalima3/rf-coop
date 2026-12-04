// ===== 8026d950 FUN_8026d950 =====

int FUN_8026d950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  undefined4 unaff_r30;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0;
  if (DAT_80571a58 == 0) {
    DAT_80571a64 = FUN_8026ed38();
    DAT_80571a68 = (uint *)FUN_8026ed30();
  }
  DAT_80571a5c = (uint *)(DAT_80571a64 + 0x1fU & 0xffffffe0);
  if ((DAT_80571a58 == 0) && (DAT_80571a68 < DAT_80571a5c + 0x10)) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_APP_ERROR__Not_enough_IPC_arena_8038f4e0,DAT_80571a5c + 0x10,param_11,param_12,
                 param_13,param_14,param_15,param_16,unaff_r30);
    iVar2 = -0x16;
  }
  else {
    uVar3 = FUN_8025bd34(DAT_80571a5c,(uint *)&DAT_80570c30);
    DAT_80570c28 = FUN_8026f5f8((char *)DAT_80571a5c,0);
    puVar1 = DAT_80571a5c;
    if (DAT_80570c28 < 0) {
      iVar2 = DAT_80570c28;
    }
    else if ((DAT_80571a58 == 0) && (DAT_80571a68 < DAT_80571a5c + 0x550)) {
      FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_APP_ERROR__Not_enough_IPC_arena_8038f4e0,0,param_11,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
      iVar2 = -0x16;
    }
    else {
      if (DAT_80571a58 == 0) {
        FUN_8026ed40(DAT_80571a5c + 0x550);
        DAT_80571a58 = 1;
      }
      DAT_80571a6c = FUN_802705d0(puVar1,0x1540);
      if (DAT_80571a6c < 0) {
        iVar2 = -0x16;
      }
    }
  }
  return iVar2;
}
