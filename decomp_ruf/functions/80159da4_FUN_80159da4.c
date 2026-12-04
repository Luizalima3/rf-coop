// ===== 80159da4 FUN_80159da4 =====

undefined4 *
FUN_80159da4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,int param_12,int param_13,int param_14,undefined4 *param_15,
            undefined4 *param_16)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_80158ec8(param_9,param_10,param_11,param_13,param_14,param_12,param_15,param_16);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
    do {
      puVar2 = (undefined4 *)FUN_802de9f0((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        break;
      }
      uVar3 = FUN_80159d20((int)puVar2,iVar1);
    } while (uVar3 == 0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_800a7710(param_9 + 0xc,0x24,4,&LAB_80159d34);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        do {
          puVar2 = (undefined4 *)FUN_802de9f0((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
          if (puVar2 == (undefined4 *)0x0) break;
          iVar4 = FUN_80159d38(param_9,puVar2);
        } while (iVar4 != 0);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        iVar4 = thunk_FUN_800a6478((int)puVar2);
        if (iVar4 != 0) {
          return (undefined4 *)0x0;
        }
        FUN_802de984((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
        param_1 = FUN_8015a7cc(puVar2);
      }
      FUN_8015a774(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,iVar1);
      FUN_802de7f4((int *)(param_9 + 0x6a0),(int)puVar2);
    }
  }
  return puVar2;
}
