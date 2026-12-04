// ===== 80052d54 FUN_80052d54 =====

void FUN_80052d54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803cba90;
  uVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x73c) != 0) {
      param_1 = FUN_800d431c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar2,param_10,param_11,param_12,param_13,param_14,param_15,
                             param_16);
      param_10 = extraout_r4;
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}
