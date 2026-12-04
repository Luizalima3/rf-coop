// ===== 8010034c FUN_8010034c =====

uint * FUN_8010034c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9,uint param_10,char *param_11,uint param_12,undefined4 param_13,
                   undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  puVar2 = (uint *)FUN_801b39d8(puVar1,0x100);
  if (puVar2 != (uint *)0x0) {
    FUN_800ff9b8(puVar2);
  }
  if (*(int *)(param_9 + 0x1c) == 0) {
    *(uint **)(param_9 + 0x1c) = puVar2;
    *(uint **)(param_9 + 0x20) = puVar2;
    FUN_800ffac0((int)puVar2,0);
    uVar3 = FUN_800ffa94((int)puVar2,0);
  }
  else {
    uVar3 = FUN_800ffa94(*(int *)(param_9 + 0x20),(int)puVar2);
    *(uint **)(param_9 + 0x20) = puVar2;
  }
  FUN_800ffd08(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  *(int *)(param_9 + 0x18) = *(int *)(param_9 + 0x18) + 1;
  return puVar2;
}
